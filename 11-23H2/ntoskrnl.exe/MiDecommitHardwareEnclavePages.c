/*
 * XREFs of MiDecommitHardwareEnclavePages
 * Callers:
 *     MiDecommitEnclavePages
 *     MiTerminateHardwareEnclave
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockShared
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeAbPostRelease
 *     KeBlockEnclavePage
 *     KeBugCheckEx
 *     KeCreateEnclaveMetadataPage
 *     KeOutPageEnclavePage
 *     KeRemoveEnclavePage
 *     KeShouldYieldProcessor
 *     KeTrackEnclaveTbFlush
 *     KiAbThreadRemoveBoostsSlow
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiDeleteEnclavePage
 *     MiFlushTbList
 *     MiGetExceptionInfo
 *     MiInsertTbFlushEntry
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiMakeValidPte
 *     MiPageTableLockIsContended
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetIsContended
 *     MiWriteValidPteNewProtection
 *     MmGetSessionIdEx
 *     RtlInterlockedSetClearRun
 */

int __fastcall MiDecommitHardwareEnclavePages(__int64 a1, __int64 a2, ULONG_PTR a3, ULONG_PTR a4, int a5)
{
  __int64 v7; // r12
  unsigned __int64 v8; // rdi
  unsigned int v9; // r14d
  __int64 v10; // r13
  __int64 v11; // rdx
  unsigned int i; // eax
  ULONG_PTR v13; // rax
  ULONG_PTR j; // r12
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // r12
  unsigned __int64 v18; // rax
  int v19; // eax
  int v20; // edi
  int v21; // edx
  __int64 v22; // r8
  unsigned int v23; // r9d
  unsigned int v24; // r10d
  __int64 v25; // r8
  __int64 *v26; // r14
  __int64 k; // rcx
  unsigned __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  struct _KTHREAD *v31; // r14
  __int64 v32; // rdi
  unsigned int AbEntrySummary; // eax
  unsigned int v34; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v37; // eax
  signed __int32 v38; // ett
  int SessionId; // eax
  int v40; // edi
  _QWORD *v41; // rax
  __int64 v42; // rdx
  struct _KTHREAD *v43; // rcx
  unsigned int v45; // ecx
  volatile signed __int32 *v46; // r9
  __int64 v47; // r10
  int v48; // r14d
  unsigned __int8 v50; // [rsp+30h] [rbp-1A8h]
  int v51; // [rsp+34h] [rbp-1A4h]
  __int64 v52; // [rsp+40h] [rbp-198h]
  unsigned __int64 v53; // [rsp+48h] [rbp-190h]
  unsigned int v54; // [rsp+50h] [rbp-188h]
  unsigned int v55; // [rsp+54h] [rbp-184h]
  unsigned __int64 ValidPte; // [rsp+58h] [rbp-180h] BYREF
  ULONG_PTR v57; // [rsp+60h] [rbp-178h]
  unsigned int v58; // [rsp+68h] [rbp-170h]
  int v59; // [rsp+6Ch] [rbp-16Ch]
  ULONG_PTR BugCheckParameter1; // [rsp+70h] [rbp-168h]
  __int64 v61; // [rsp+78h] [rbp-160h]
  int v62; // [rsp+80h] [rbp-158h]
  ULONG_PTR BugCheckParameter2; // [rsp+88h] [rbp-150h]
  __int64 v64; // [rsp+90h] [rbp-148h]
  __int64 v65; // [rsp+98h] [rbp-140h]
  __int64 v66; // [rsp+A0h] [rbp-138h]
  __int64 v67; // [rsp+A8h] [rbp-130h]
  ULONG_PTR v68; // [rsp+B0h] [rbp-128h]
  struct _KTHREAD *CurrentThread; // [rsp+B8h] [rbp-120h]
  __int64 v70; // [rsp+C0h] [rbp-118h]
  _QWORD v71[24]; // [rsp+D0h] [rbp-108h] BYREF

  BugCheckParameter1 = a3;
  v61 = a2;
  v67 = a2;
  v68 = a3;
  ValidPte = 0LL;
  memset(v71, 0, 0xB8uLL);
  v65 = a2;
  CurrentThread = KeGetCurrentThread();
  v7 = a1 + 1664;
  v52 = v7;
  v8 = 0LL;
  v53 = 0LL;
  v9 = 0;
  v10 = 0LL;
  v64 = 0LL;
  v66 = 0LL;
  v59 = 0;
  LODWORD(v71[0]) = 1;
  WORD2(v71[0]) = 0;
  v71[2] = 0LL;
  LODWORD(v71[1]) = 20;
  v71[3] = 0LL;
  v54 = 2;
  v50 = MiLockWorkingSetShared(v7);
  for ( i = 0; ; i = v55 + 1 )
  {
    v55 = i;
    if ( i >= v54 )
    {
      break;
    }
    if ( i == 2 )
    {
      KeTrackEnclaveTbFlush((__int64)(*(_QWORD *)(v61 + 80) << 25) >> 16);
      MiInsertTbFlushEntry((__int64)v71, (__int64)(BugCheckParameter1 << 25) >> 16, 1LL, 0);
      MiFlushTbList(v71);
      v8 = v53;
    }
    v13 = BugCheckParameter1;
    for ( j = BugCheckParameter1; ; j += 8LL )
    {
      v57 = j;
      if ( j > a4 )
      {
        break;
      }
      if ( (j & 0x78) == 0 && j != v13 )
      {
        LODWORD(ValidPte) = 0;
        if ( MiWorkingSetIsContended(v52)
          || KeShouldYieldProcessor()
          || v8 && (unsigned int)MiPageTableLockIsContended(v52, v8) )
        {
          v16 = 1;
        }
        else
        {
          v16 = ValidPte;
        }
        if ( v16 )
        {
          if ( v8 )
          {
            MiFlushTbList(v71);
            MiUnlockPageTableInternal(v52, v8);
            v8 = 0LL;
            v53 = 0LL;
          }
          LOBYTE(v15) = v50;
          MiUnlockWorkingSetShared(v52, v15);
          MiLockWorkingSetShared(v52);
        }
      }
      if ( v8 )
      {
        if ( (j & 0xFFF) != 0 )
        {
          goto LABEL_23;
        }
        MiFlushTbList(v71);
        MiUnlockPageTableInternal(v52, v8);
      }
      v53 = ((j >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiMakeSystemAddressValid(j, 0LL, (*(_DWORD *)(v65 + 48) >> 12) & 0x7F, v50, 0);
LABEL_23:
      ValidPte = MI_READ_PTE_LOCK_FREE(j);
      if ( !ValidPte )
      {
        goto LABEL_67;
      }
      v17 = (__int64)(j << 25) >> 16;
      BugCheckParameter2 = v17;
      if ( v55 )
      {
        if ( v55 == 1 )
        {
          v19 = KeRemoveEnclavePage(v17);
          v20 = v19;
          v51 = v19;
          if ( v19 < 0 )
          {
            if ( v19 != -1073741757 || a5 )
            {
              v20 = 0;
            }
            else
            {
              if ( !v10 )
              {
                while ( 1 )
                {
                  v21 = *(_DWORD *)qword_140C69958;
                  v22 = *(_QWORD *)(qword_140C69958 + 8);
                  v23 = (*(_DWORD *)(qword_140C69958 + 8) & 4) != 0LL ? 0x20 : 0;
                  v62 = 0;
                  v24 = v23 + v21 - 1;
                  v25 = v22 - ((v22 & 4) != 0 ? 4 : 0);
                  if ( !v21 )
                  {
                    goto LABEL_32;
                  }
                  v26 = (__int64 *)(v25 + 8 * ((unsigned __int64)v23 >> 6));
                  for ( k = ((1LL << v23) - 1) | *v26; k == -1; k = *v26 )
                  {
                    if ( (unsigned __int64)++v26 > v25 + 8 * ((unsigned __int64)v24 >> 6) )
                    {
                      goto LABEL_32;
                    }
                  }
                  _BitScanForward64(&v28, ~k);
                  v62 = v28;
                  v9 = v28 + ((unsigned int)(((__int64)v26 - v25) >> 3) << 6);
                  if ( v9 <= v24 )
                  {
                    if ( v9 != -1 )
                    {
                      v9 -= v23;
                    }
                  }
                  else
                  {
LABEL_32:
                    v9 = -1;
                  }
                  if ( v9 == -1 )
                  {
                    break;
                  }
                  if ( (unsigned int)RtlInterlockedSetClearRun(qword_140C69958, v9, 1u) )
                  {
                    goto LABEL_61;
                  }
                }
                MiFlushTbList(v71);
                MiUnlockPageTableInternal(v52, v53);
                LOBYTE(v29) = v50;
                MiUnlockWorkingSetShared(v52, v29);
                --CurrentThread->SpecialApcDisable;
                v58 = 0;
                v70 = 0LL;
                v31 = KeGetCurrentThread();
                v32 = 0LL;
                _disable();
                AbEntrySummary = v31->AbEntrySummary;
                if ( v31->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v30, (__int64)v31)) != 0 )
                {
                  _BitScanForward(&v34, AbEntrySummary);
                  v58 = v34;
                  v31->AbEntrySummary = AbEntrySummary & ~(1 << v34);
                  CurrentPrcb = KeGetCurrentPrcb();
                  SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
                  if ( SchedulerAssist )
                  {
                    _m_prefetchw(SchedulerAssist);
                    v37 = *SchedulerAssist;
                    do
                    {
                      v38 = v37;
                      v37 = _InterlockedCompareExchange(SchedulerAssist, v37 & 0xFFDFFFFF, v37);
                    }
                    while ( v38 != v37 );
                    if ( (v37 & 0x200000) != 0 )
                    {
                      KiRemoveSystemWorkPriorityKick(CurrentPrcb);
                    }
                  }
                  _enable();
                  v32 = (__int64)(&v31[1].Process + 12 * v58);
                  if ( (unsigned __int64)&qword_140C69960 - qword_140C65AA8 >= 0x8000000000LL )
                  {
                    SessionId = -1;
                  }
                  else
                  {
                    SessionId = MmGetSessionIdEx((__int64)v31->ApcState.Process);
                  }
                  *(_DWORD *)(v32 + 8) = SessionId;
                  *(_QWORD *)v32 = (unsigned __int64)&qword_140C69960 & 0x7FFFFFFFFFFFFFFCLL;
                }
                if ( (_DWORD)v70 )
                {
                  KiAbThreadRemoveBoostsSlow((ULONG_PTR)v31);
                }
                if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140C69960, 0LL) )
                {
                  ExfAcquirePushLockExclusiveEx(&qword_140C69960, v32, &qword_140C69960);
                }
                if ( v32 )
                {
                  *(_BYTE *)(v32 + 18) = 1;
                }
                v9 = 0;
                MiLockWorkingSetShared(v52);
                MiMakeSystemAddressValid(v57, 0LL, (*(_DWORD *)(v65 + 48) >> 12) & 0x7F, v50, 0);
LABEL_61:
                v10 = qword_140C69950 + 8 * v9;
                v64 = v10;
                ++v54;
                v20 = v51;
              }
              KeBlockEnclavePage(v17);
            }
          }
          if ( v20 < 0 )
          {
            goto LABEL_66;
          }
        }
        else
        {
          do
          {
            ExAcquireSpinLockShared(&dword_140C69968);
            v40 = KeOutPageEnclavePage(v17, *(_QWORD *)(v61 + 88), v10);
            ExReleaseSpinLockSharedFromDpcLevel(&dword_140C69968);
          }
          while ( v40 == -1073741802 );
          if ( v40 < 0 )
          {
            KeBugCheckEx(0x1Au, 0x18011713uLL, v17, v40, 0LL);
          }
        }
        MiDeleteEnclavePage(v57, 1);
      }
      else
      {
        v18 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&ValidPte);
        ValidPte = MiMakeValidPte(v57, (v18 >> 12) & 0xFFFFFFFFFFLL, -1073741820);
        MiWriteValidPteNewProtection(v57, ValidPte);
      }
LABEL_66:
      MiInsertTbFlushEntry((__int64)v71, v17, 1LL, 0);
      j = v57;
LABEL_67:
      v8 = v53;
      v13 = BugCheckParameter1;
    }
    MiFlushTbList(v71);
    v7 = v52;
    if ( v8 )
    {
      MiUnlockPageTableInternal(v52, v8);
      v8 = 0LL;
      v53 = 0LL;
    }
  }
  LOBYTE(v11) = v50;
  LODWORD(v41) = MiUnlockWorkingSetShared(v7, v11);
  if ( v10 )
  {
    if ( v9 )
    {
      v45 = 1;
      v46 = (volatile signed __int32 *)(*(_QWORD *)(qword_140C69958 + 8) + 4 * ((unsigned __int64)v9 >> 5));
      v47 = v9 & 0x1F;
      LODWORD(v41) = v47 + 1;
      if ( (unsigned __int64)(v47 + 1) > 0x20 )
      {
        v48 = v9 & 0x1F;
        if ( v48 )
        {
          LODWORD(v41) = ~(((1 << (32 - v48)) - 1) << v47);
          _InterlockedAnd(v46, (unsigned int)v41);
          v45 = 1 - (32 - v48);
          ++v46;
        }
        if ( v45 >= 0x20 )
        {
          v41 = (_QWORD *)((unsigned __int64)v45 >> 5);
          do
          {
            *v46++ = 0;
            v45 -= 32;
            v41 = (_QWORD *)((char *)v41 - 1);
          }
          while ( v41 );
        }
        if ( v45 )
        {
          _InterlockedAnd(v46, -1 << v45);
        }
      }
      else
      {
        _InterlockedAnd(v46, ~(1 << v47));
      }
    }
    else
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C69960, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C69960);
      }
      LODWORD(v41) = KeAbPostRelease((ULONG_PTR)&qword_140C69960);
      v43 = CurrentThread;
      if ( CurrentThread->SpecialApcDisable++ == -1 )
      {
        v41 = &v43->152;
        if ( (_QWORD *)*v41 != v41 )
        {
          LODWORD(v41) = KiCheckForKernelApcDelivery(v43, v42);
        }
      }
    }
  }
  return (int)v41;
}
