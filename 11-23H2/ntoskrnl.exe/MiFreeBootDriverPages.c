/*
 * XREFs of MiFreeBootDriverPages
 * Callers:
 *     MiFreeInitializationCode
 *     MiHandleBootImage
 * Callees:
 *     __security_check_cookie
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MI_IS_PHYSICAL_ADDRESS
 *     MI_READ_PTE_LOCK_FREE
 *     MiFlushTbList
 *     MiFreeLargePageMemory
 *     MiInsertLargeTbFlushEntry
 *     MiInsertTbFlushEntry
 *     MiLockAndDecrementShareCount
 *     MiLockPageInline
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReturnCommit
 *     MiWritePteShadow
 */

_QWORD *__fastcall MiFreeBootDriverPages(void *a1, unsigned __int64 a2, __int64 a3, char a4, _QWORD *a5)
{
  _QWORD *v5; // r14
  PVOID v8; // r15
  char v9; // r12
  unsigned __int64 v10; // rbp
  __int64 v11; // rsi
  unsigned __int64 v12; // rbx
  int v13; // r15d
  unsigned __int64 v14; // r13
  __int64 v15; // rbx
  __int64 v16; // r8
  __int64 v17; // r9
  struct _KPRCB *v18; // r9
  unsigned __int64 v19; // r8
  __int64 CachedResidentAvailable; // rdx
  bool v21; // zf
  signed __int32 v22; // eax
  _QWORD *result; // rax
  __int64 v24; // r12
  unsigned __int64 v25; // r15
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v29; // eax
  int v30; // [rsp+20h] [rbp-148h]
  int v31; // [rsp+24h] [rbp-144h]
  unsigned __int64 v33; // [rsp+30h] [rbp-138h]
  _QWORD *v34; // [rsp+38h] [rbp-130h]
  __int64 v35; // [rsp+48h] [rbp-120h] BYREF
  ULONG_PTR v36; // [rsp+50h] [rbp-118h]
  void *v37; // [rsp+58h] [rbp-110h]
  _QWORD v38[24]; // [rsp+60h] [rbp-108h] BYREF

  v5 = a5;
  v37 = a1;
  v8 = a1;
  v34 = a5;
  v9 = a4;
  memset(v38, 0, 0xB8uLL);
  v31 = v9 & 2;
  if ( !a5 )
  {
    v38[3] = 0LL;
    v5 = v38;
    v34 = v38;
    LODWORD(v38[1]) = 20;
  }
  v10 = a2 + 8 * (a3 - 1);
  v33 = v10;
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS((__int64)(a2 << 25) >> 16) )
  {
    v30 = 1;
    a2 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v10 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v33 = v10;
  }
  else
  {
    v30 = 0;
    MiInsertTbFlushEntry((__int64)v5, (__int64)(a2 << 25) >> 16, (8 * (a3 - 1) + 8) >> 3, 0);
  }
  v11 = 0LL;
  if ( a2 <= v10 )
  {
    while ( 1 )
    {
      v12 = ZeroPte;
      v35 = MI_READ_PTE_LOCK_FREE(a2);
      v13 = 0;
      if ( !MiPteInShadowRange(a2) )
      {
        goto LABEL_7;
      }
      if ( MiPteHasShadow() )
      {
        v13 = 1;
        if ( HIBYTE(word_140C66DBC) )
        {
          goto LABEL_7;
        }
      }
      else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_7;
      }
      if ( (ZeroPte & 1) != 0 )
      {
        v12 = ZeroPte | 0x8000000000000000uLL;
      }
LABEL_7:
      *(_QWORD *)a2 = v12;
      if ( v13 )
      {
        MiWritePteShadow(a2, v12);
      }
      v14 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v35) >> 12) & 0xFFFFFFFFFFLL;
      v15 = 48 * v14 - 0x220000000000LL;
      v36 = 48 * (*(_QWORD *)(v15 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      if ( v30 )
      {
        MiInsertLargeTbFlushEntry((__int64)v5, 1, a2);
        v24 = 512LL;
        do
        {
          v25 = (unsigned __int8)MiLockPageInline(v15);
          if ( !v31 )
          {
            ++*(_WORD *)(v15 + 32);
          }
          *(_BYTE *)(v15 + 35) &= ~8u;
          _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (_DWORD)KiIrqlFlags )
          {
            CurrentIrql = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
              && CurrentIrql <= 0xFu
              && (unsigned __int8)v25 <= 0xFu
              && CurrentIrql >= 2u )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              SchedulerAssist = CurrentPrcb->SchedulerAssist;
              v29 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v25 + 1));
              v21 = (v29 & SchedulerAssist[5]) == 0;
              SchedulerAssist[5] &= v29;
              if ( v21 )
              {
                KiRemoveSystemWorkPriorityKick(CurrentPrcb);
              }
            }
          }
          __writecr8(v25);
          v15 += 48LL;
          --v24;
        }
        while ( v24 );
        MiFreeLargePageMemory(v14, 1u, v31 != 0 ? 4 : 6);
        v10 = v33;
        v5 = v34;
        v11 += 512LL;
      }
      else
      {
        *(_BYTE *)(v15 + 35) &= ~8u;
        MiLockAndDecrementShareCount(v15, 1);
        ++v11;
        MiReturnCommit((__int64)&MiSystemPartition, 1uLL, v16, v17);
        v18 = KeGetCurrentPrcb();
        v19 = 1LL;
        CachedResidentAvailable = (int)v18->CachedResidentAvailable;
        if ( (_DWORD)CachedResidentAvailable == -1 )
        {
          goto LABEL_49;
        }
        if ( (unsigned __int64)(CachedResidentAvailable + 1) <= 0x100 )
        {
          do
          {
            v22 = _InterlockedCompareExchange(
                    (volatile signed __int32 *)&v18->CachedResidentAvailable,
                    CachedResidentAvailable + 1,
                    CachedResidentAvailable);
            v21 = (_DWORD)CachedResidentAvailable == v22;
            LODWORD(CachedResidentAvailable) = v22;
            if ( v21 )
            {
              goto LABEL_13;
            }
          }
          while ( v22 != -1 && (unsigned __int64)(v22 + 1LL) <= 0x100 );
        }
        if ( (int)CachedResidentAvailable > 192
          && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                  (volatile signed __int32 *)&v18->CachedResidentAvailable,
                                                  192,
                                                  CachedResidentAvailable) )
        {
          v19 = (int)CachedResidentAvailable - 192 + 1LL;
        }
        if ( v19 )
        {
LABEL_49:
          _InterlockedExchangeAdd64(&qword_140C6F880, v19);
        }
      }
LABEL_13:
      MiLockAndDecrementShareCount(v36, 0);
      a2 += 8LL;
      if ( a2 > v10 )
      {
        v8 = v37;
        v9 = a4;
        break;
      }
    }
  }
  result = v38;
  if ( v5 == v38 )
  {
    result = (_QWORD *)MiFlushTbList(v5);
  }
  if ( v8 == PsNtosImageBase || v8 == PsHalImageBase )
  {
    result = (_QWORD *)(qword_140C69A68 - v11);
    qword_140C69A68 -= v11;
  }
  else if ( (v9 & 1) != 0 )
  {
    _InterlockedExchangeAdd(&dword_140C69A90, -(int)v11);
  }
  return result;
}
