/*
 * XREFs of MiProcessVaContiguityInformation
 * Callers:
 *     NtSetInformationVirtualMemory
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     MiAcquireNonPagedResources
 *     MiConvertEntireLargePageToSmall
 *     MiGetLargePage
 *     MiGetVadCacheAttribute
 *     MiMakeVaRangePhysicallyContiguous
 *     MiObtainReferencedVadEx
 *     MiQueryVaPhysicalContiguity
 *     MiReturnCommit
 *     MiUnlockAndDereferenceVadShared
 *     MiVadPagesTradable
 *     MiVadSupportsPhysicalContiguityQuery
 */

__int64 __fastcall MiProcessVaContiguityInformation(unsigned __int64 a1, __int64 a2)
{
  __int64 v4; // r15
  unsigned __int64 v5; // r14
  _KPROCESS *Process; // rax
  int v7; // ebx
  unsigned __int64 v8; // r8
  __int64 v9; // r9
  bool i; // cf
  __int64 v11; // rax
  unsigned int v12; // edi
  unsigned __int64 v13; // r13
  __int64 CurrentIrql; // rcx
  _DWORD *SchedulerAssist; // r9
  __int64 v16; // rdx
  __int64 LargePage; // rax
  unsigned __int8 v18; // r10
  unsigned __int8 v19; // al
  struct _KPRCB *CurrentPrcb; // r11
  _DWORD *v21; // r9
  int v22; // eax
  bool v23; // zf
  struct _KPRCB *v24; // r8
  __int64 CachedResidentAvailable; // rdx
  signed __int32 v26; // eax
  __int64 v28; // [rsp+40h] [rbp-20h]
  volatile signed __int64 *v29; // [rsp+48h] [rbp-18h]
  __int64 v30; // [rsp+50h] [rbp-10h]
  unsigned __int64 v31; // [rsp+58h] [rbp-8h]
  unsigned __int64 v32; // [rsp+A8h] [rbp+48h]
  unsigned int VaRangePhysicallyContiguous; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v34; // [rsp+B8h] [rbp+58h]

  VaRangePhysicallyContiguous = 0;
  v4 = 0LL;
  v5 = 512LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v7 = 0;
  v28 = (__int64)&Process[1].ActiveProcessors.StaticBitmap[26];
  v29 = *(volatile signed __int64 **)(qword_140C67488 + 8LL * Process[1].IdealProcessor[25]);
  if ( (int)MiAcquireNonPagedResources((void *)v29, 0x200uLL, 1024LL, 6LL) < 0 )
  {
    return 3221225626LL;
  }
  v32 = a1 + 16 * a2;
  for ( i = a1 < v32; i; i = a1 < v32 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 0x1FFFFF) != 0
      || (v8 = *(_QWORD *)a1, (*(_QWORD *)a1 & 0xFFFFFFFFFFE00000uLL) != *(_QWORD *)a1) )
    {
      VaRangePhysicallyContiguous = -1073741811;
      goto LABEL_46;
    }
    if ( v4 )
    {
      if ( v8 >= (*(unsigned int *)(v4 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v4 + 32) << 32)) << 12
        && v8 <= (((*(unsigned int *)(v4 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v4 + 33) << 32)) << 12) | 0xFFF) )
      {
        goto LABEL_16;
      }
      MiUnlockAndDereferenceVadShared((PVOID)v4);
    }
    v11 = MiObtainReferencedVadEx(*(_QWORD *)a1, 2, (int *)&VaRangePhysicallyContiguous);
    v4 = v11;
    if ( !v11 )
    {
      goto LABEL_48;
    }
    if ( *(_QWORD *)(a1 + 8) + *(_QWORD *)a1 - 1LL > (((*(unsigned int *)(v11 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v11 + 33) << 32)) << 12) | 0xFFF) )
    {
      VaRangePhysicallyContiguous = -1073741800;
      goto LABEL_47;
    }
    if ( !MiVadSupportsPhysicalContiguityQuery(v11)
      || !(unsigned int)MiVadPagesTradable(v4)
      || (unsigned int)MiGetVadCacheAttribute(v4) != 1
      || (v7 = (*(_DWORD *)(v4 + 48) >> 12) & 0x7F) == 0 )
    {
      VaRangePhysicallyContiguous = -1073741637;
      goto LABEL_47;
    }
LABEL_16:
    if ( v7 )
    {
      v12 = v7 - 1;
    }
    else
    {
      v12 = *(_DWORD *)(KiProcessorBlock[KeGetCurrentThread()->IdealProcessor] + 33364);
    }
    v13 = *(_QWORD *)a1;
    v31 = *(_QWORD *)a1 + *(_QWORD *)(a1 + 8);
    if ( *(_QWORD *)a1 < v31 )
    {
      do
      {
        if ( !(unsigned int)MiQueryVaPhysicalContiguity(v28, v13, 1, 1) )
        {
          CurrentIrql = KeGetCurrentIrql();
          v34 = CurrentIrql;
          __writecr8(2uLL);
          if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)CurrentIrql <= 0xFu )
          {
            SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
            if ( (_BYTE)CurrentIrql == 2 )
            {
              LODWORD(v16) = 4;
            }
            else
            {
              v16 = (-1LL << ((unsigned __int8)CurrentIrql + 1)) & 4;
            }
            SchedulerAssist[5] |= v16;
          }
          LargePage = MiGetLargePage((__int64)v29, v13, 1, v12, 1, 4, 0LL);
          v30 = LargePage;
          if ( LargePage )
          {
            MiConvertEntireLargePageToSmall(LargePage, 1, 2, 1, 0LL, 0LL, 0LL);
          }
          v18 = v34;
          if ( (_DWORD)KiIrqlFlags )
          {
            v19 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v19 <= 0xFu && (unsigned __int8)v34 <= 0xFu && v19 >= 2u )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              v21 = CurrentPrcb->SchedulerAssist;
              v22 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v34 + 1));
              v23 = (v22 & v21[5]) == 0;
              v8 = (unsigned int)v22 & v21[5];
              v21[5] = v8;
              if ( v23 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
                v18 = v34;
              }
            }
          }
          __writecr8(v18);
          v9 = v30;
          if ( !v30 )
          {
            VaRangePhysicallyContiguous = -1073741801;
            goto LABEL_46;
          }
          VaRangePhysicallyContiguous = MiMakeVaRangePhysicallyContiguous(v28, v13, v8, v30);
        }
        v13 += 0x200000LL;
      }
      while ( v13 < v31 );
    }
    a1 += 16LL;
  }
  VaRangePhysicallyContiguous = 0;
LABEL_46:
  if ( !v4 )
  {
    goto LABEL_48;
  }
LABEL_47:
  MiUnlockAndDereferenceVadShared((PVOID)v4);
LABEL_48:
  MiReturnCommit((__int64)v29, 0x200uLL, v8, v9);
  if ( v29 != (volatile signed __int64 *)MiSystemPartition
    || (v24 = KeGetCurrentPrcb(),
        CachedResidentAvailable = (int)v24->CachedResidentAvailable,
        (_DWORD)CachedResidentAvailable == -1) )
  {
LABEL_58:
    _InterlockedExchangeAdd64(v29 + 2160, v5);
    return VaRangePhysicallyContiguous;
  }
  if ( (unsigned __int64)(CachedResidentAvailable + 512) > 0x100 )
  {
LABEL_54:
    if ( (int)CachedResidentAvailable > 192
      && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                              (volatile signed __int32 *)&v24->CachedResidentAvailable,
                                              192,
                                              CachedResidentAvailable) )
    {
      v5 = (int)CachedResidentAvailable - 192 + 512LL;
    }
    if ( !v5 )
    {
      return VaRangePhysicallyContiguous;
    }
    goto LABEL_58;
  }
  while ( 1 )
  {
    v26 = _InterlockedCompareExchange(
            (volatile signed __int32 *)&v24->CachedResidentAvailable,
            CachedResidentAvailable + 512,
            CachedResidentAvailable);
    v23 = (_DWORD)CachedResidentAvailable == v26;
    LODWORD(CachedResidentAvailable) = v26;
    if ( v23 )
    {
      return VaRangePhysicallyContiguous;
    }
    if ( v26 == -1 || (unsigned __int64)(v26 + 512LL) > 0x100 )
    {
      goto LABEL_54;
    }
  }
}
