/*
 * XREFs of MiPruneStandbyPages
 * Callers:
 *     MiRebalanceZeroFreeLists
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     MiFreeZeroPagesNeeded
 *     MiGetPage
 *     MiGetPfnChannel
 *     MiInitializePageColorBase
 *     MiInsertPageInFreeOrZeroedList
 *     MiIsFreeZeroPfnCold
 *     MiLockPageInline
 *     MiNodeFreeZeroPages
 *     MiRemoveLowestPriorityStandbyPage
 *     MiSearchNumaNodeTable
 *     MiSwapNumaStandbyPage
 */

void __fastcall MiPruneStandbyPages(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  __int64 v6; // r14
  __int64 v7; // rdx
  unsigned int v8; // r9d
  unsigned __int16 v9; // cx
  unsigned int v10; // r12d
  int v11; // r15d
  __int64 v12; // rbx
  _QWORD *v13; // rcx
  __int64 v14; // rbp
  unsigned __int64 v15; // rsi
  unsigned __int64 i; // rsi
  signed __int32 v17; // ecx
  ULONG_PTR Page; // rax
  unsigned __int64 v19; // rbp
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v23; // eax
  bool v24; // zf
  __int64 v25; // rbp
  BOOL IsFreeZeroPfnCold; // eax
  __int64 v27; // r8
  unsigned int v28; // edx
  __int64 v29; // rbx
  unsigned int PfnChannel; // eax
  ULONG_PTR v31; // rax
  ULONG_PTR v32; // rsi
  unsigned __int64 v33; // rbx
  unsigned __int8 v34; // al
  struct _KPRCB *v35; // r10
  _DWORD *v36; // r9
  int v37; // eax
  __int64 v38; // rax
  ULONG_PTR v39; // [rsp+20h] [rbp-68h]
  ULONG_PTR v40; // [rsp+28h] [rbp-60h]
  __int64 v41; // [rsp+28h] [rbp-60h]
  __int128 v42; // [rsp+30h] [rbp-58h] BYREF
  int v43; // [rsp+90h] [rbp+8h]
  int v44; // [rsp+98h] [rbp+10h]

  v42 = 0LL;
  v6 = 0LL;
  v7 = *(_QWORD *)(a1 + 16) + 25408LL * a2;
  v8 = a3;
  v9 = KeNumberNodes;
  v10 = 1;
  v43 = *(_DWORD *)(v7 + 23000) & 1;
  v11 = 2;
  if ( (unsigned __int16)KeNumberNodes <= 1u )
  {
    goto LABEL_44;
  }
  do
  {
    v12 = *(unsigned int *)(qword_140C65B58 + 4LL * (v10 + a2 * v9));
    v13 = (_QWORD *)(*(_QWORD *)(a1 + 16) + 25408 * v12);
    if ( v13[2854] || !(_DWORD)InitializationPhase )
    {
      v14 = (unsigned int)MmNumberOfChannels;
      if ( MmNumberOfChannels )
      {
        v15 = v14 * MiNodeFreeZeroPages(v13, v8, 4096);
        if ( v15 > 0x10000 )
        {
          MiInitializePageColorBase(0LL, v12 + 1, (__int64)&v42);
          for ( i = v15 - 0x10000; i; --i )
          {
            v17 = _InterlockedExchangeAdd((volatile signed __int32 *)v42, 1u);
            Page = MiGetPage(a1, DWORD2(v42) & (unsigned int)v17 | HIDWORD(v42), 64);
            v40 = Page;
            if ( Page != -1LL )
            {
              v39 = MiSwapNumaStandbyPage(Page, a2, a3, 16);
              v19 = (unsigned __int8)MiLockPageInline(48 * v39 - 0x220000000000LL);
              MiInsertPageInFreeOrZeroedList(v39, 2);
              _InterlockedAnd64((volatile signed __int64 *)(48 * v39 - 0x220000000000LL + 24), 0x7FFFFFFFFFFFFFFFuLL);
              if ( (_DWORD)KiIrqlFlags )
              {
                CurrentIrql = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
                  && CurrentIrql <= 0xFu
                  && (unsigned __int8)v19 <= 0xFu
                  && CurrentIrql >= 2u )
                {
                  CurrentPrcb = KeGetCurrentPrcb();
                  SchedulerAssist = CurrentPrcb->SchedulerAssist;
                  v23 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v19 + 1));
                  v24 = (v23 & SchedulerAssist[5]) == 0;
                  SchedulerAssist[5] &= v23;
                  if ( v24 )
                  {
                    KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
                  }
                }
              }
              __writecr8(v19);
              if ( v39 == v40 )
              {
                return;
              }
              if ( ++v6 == a4 )
              {
                a4 = MiFreeZeroPagesNeeded(a1, a2, a3);
                if ( !a4 )
                {
                  return;
                }
                v6 = 0LL;
              }
            }
          }
        }
        v8 = a3;
      }
    }
    v9 = KeNumberNodes;
    ++v10;
  }
  while ( v10 < (unsigned __int16)KeNumberNodes );
LABEL_44:
  while ( 1 )
  {
    v38 = MiRemoveLowestPriorityStandbyPage(a1, 8u, 0);
    v32 = v38;
    if ( v38 == -1 )
    {
      break;
    }
    v41 = v6;
    v44 = 0;
    v25 = 48 * v38 - 0x220000000000LL;
    ++v6;
    IsFreeZeroPfnCold = MiIsFreeZeroPfnCold(v25);
    v28 = v11 & 0xFFFFFBFF;
    v11 |= 0x400u;
    if ( !IsFreeZeroPfnCold )
    {
      v11 = v28;
    }
    v29 = *((unsigned int *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * (v27 >> 4)) + 2);
    PfnChannel = MiGetPfnChannel(48 * v32 - 0x220000000000LL);
    if ( (_DWORD)v29 != a2 || PfnChannel != a3 && v43 )
    {
      if ( (unsigned __int64)MiNodeFreeZeroPages((_QWORD *)(*(_QWORD *)(a1 + 16) + 25408 * v29), PfnChannel, 4096) >= 0x200 )
      {
        v31 = MiSwapNumaStandbyPage(v32, a2, a3, 48);
        if ( v31 == v32 )
        {
          v44 = 1;
        }
        else
        {
          v32 = v31;
          v25 = 48 * v31 - 0x220000000000LL;
          v11 &= ~0x400u;
        }
      }
      else
      {
        v6 = v41;
      }
    }
    v33 = (unsigned __int8)MiLockPageInline(v25);
    MiInsertPageInFreeOrZeroedList(v32, v11);
    _InterlockedAnd64((volatile signed __int64 *)(v25 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      v34 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v34 <= 0xFu && (unsigned __int8)v33 <= 0xFu && v34 >= 2u )
      {
        v35 = KeGetCurrentPrcb();
        v36 = v35->SchedulerAssist;
        v37 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v33 + 1));
        v24 = (v37 & v36[5]) == 0;
        v36[5] &= v37;
        if ( v24 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v35);
        }
      }
    }
    __writecr8(v33);
    if ( v44 )
    {
      break;
    }
    if ( v6 == a4 )
    {
      a4 = MiFreeZeroPagesNeeded(a1, a2, a3);
      if ( !a4 )
      {
        return;
      }
      v6 = 0LL;
    }
  }
}
