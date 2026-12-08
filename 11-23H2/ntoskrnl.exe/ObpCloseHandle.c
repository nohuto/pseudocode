/*
 * XREFs of ObpCloseHandle
 * Callers:
 *     NtClose
 *     ObCloseHandle
 *     ObDuplicateObject
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EtwpTraceHandle
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExHandleLogBadReference
 *     ExpBlockOnLockedHandleEntry
 *     ExpGetHandleExtraInfo
 *     ExpLookupHandleTableEntry
 *     ExpUpdateDebugInfo
 *     ExQueryHandleExceptionsPermanency
 *     ExReleasePushLockEx
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KeLeaveCriticalRegion
 *     KeLeaveCriticalRegionThread
 *     KeRaiseUserException
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObject
 *     ObpDeleteDirectoryEntry
 *     ObpDeleteSymbolicLinkName
 *     ObpLockDirectoryExclusive
 *     ObpLookupDirectoryEntry
 *     ObpUnlockDirectory
 *     ObReferenceProcessHandleTable
 *     PsAttachSiloToCurrentThread
 *     PsDereferenceSiloContext
 *     PsDetachSiloFromCurrentThread
 *     PsGetProcessServerSilo
 *     SeCloseObjectAuditAlarm
 */

__int64 __fastcall ObpCloseHandle(__int64 BugCheckParameter1, unsigned __int8 a2)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v4; // rsi
  _EX_RUNDOWN_REF *Process; // r15
  unsigned __int64 Count; // r14
  __int64 *v7; // rbx
  __int64 v8; // r8
  unsigned __int64 HandlePointer; // r15
  __int64 v10; // rdi
  __int64 v11; // r13
  unsigned int v12; // r12d
  ULONG_PTR v13; // rdi
  __int64 v14; // rax
  __int64 v15; // r14
  unsigned __int64 v16; // rcx
  __int64 v17; // rdi
  signed __int64 v18; // rsi
  _EX_RUNDOWN_REF *v19; // r13
  _KPROCESS *v21; // r13
  struct _KTHREAD *v22; // rax
  __int64 v23; // rdx
  int v24; // ecx
  _EJOB *ProcessServerSilo; // rax
  _EJOB *v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rbx
  struct _KTHREAD *v29; // rax
  volatile signed __int32 *v30; // r14
  int v31; // r8d
  struct _KTHREAD *v32; // rax
  ULONG_PTR v33; // rax
  _QWORD *v34; // r8
  _QWORD *v35; // rbx
  struct _KTHREAD *v36; // rax
  __int64 v37; // rdx
  _QWORD *HandleExtraInfo; // rax
  __int64 v39; // rax
  signed __int32 v40[8]; // [rsp+0h] [rbp-B9h] BYREF
  char v41; // [rsp+30h] [rbp-89h]
  char v42; // [rsp+31h] [rbp-88h] BYREF
  char v43; // [rsp+32h] [rbp-87h]
  _BYTE v44[5]; // [rsp+33h] [rbp-86h] BYREF
  ULONG_PTR BugCheckParameter1a; // [rsp+38h] [rbp-81h]
  __int128 v46; // [rsp+48h] [rbp-71h] BYREF
  __int64 v47; // [rsp+58h] [rbp-61h]
  int v48; // [rsp+60h] [rbp-59h]
  unsigned __int64 v49; // [rsp+68h] [rbp-51h]
  __int64 v50; // [rsp+70h] [rbp-49h]
  _OWORD v51[3]; // [rsp+78h] [rbp-41h] BYREF
  _OWORD v52[3]; // [rsp+A8h] [rbp-11h] BYREF

  CurrentThread = KeGetCurrentThread();
  v44[0] = 0;
  v4 = BugCheckParameter1;
  v42 = 0;
  v43 = 0;
  Process = (_EX_RUNDOWN_REF *)CurrentThread->ApcState.Process;
  if ( !a2
    && (BugCheckParameter1 & 0xFFFFFFFF80000000uLL) == 0xFFFFFFFF80000000uLL
    && BugCheckParameter1 != -2
    && BugCheckParameter1 != -1 )
  {
    v4 = BugCheckParameter1 ^ 0xFFFFFFFF80000000uLL;
    Count = ObpKernelHandleTable;
    BugCheckParameter1a = (ULONG_PTR)PsInitialSystemProcess;
    goto LABEL_4;
  }
  BugCheckParameter1a = (ULONG_PTR)CurrentThread->ApcState.Process;
  if ( KeGetCurrentThread()->ApcStateIndex == 1 )
  {
    Count = ObReferenceProcessHandleTable(Process);
    if ( Count )
    {
      v43 = 1;
      goto LABEL_4;
    }
    return (unsigned int)-1073741816;
  }
  Count = Process[174].Count;
  if ( Count == ObpKernelHandleTable )
  {
    return (unsigned int)-1073741816;
  }
LABEL_4:
  --CurrentThread->KernelApcDisable;
  if ( (v4 & 0x3FC) == 0 || (v7 = (__int64 *)ExpLookupHandleTableEntry((unsigned int *)Count, v4)) == 0LL )
  {
LABEL_84:
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    if ( v4 > 0 || v4 < -6 )
    {
      ExQueryHandleExceptionsPermanency(Count, v44, &v42);
      if ( (*(_BYTE *)(Count + 44) & 0x10) != 0 && v42 )
      {
        ExHandleLogBadReference(Count, v4, a2);
      }
      if ( a2 )
      {
        if ( (NtGlobalFlag & 0x400000) != 0 || Process[175].Count || *(_QWORD *)(Count + 96) )
        {
          if ( KeGetCurrentThread()->ApcStateIndex == 1 )
          {
            v12 = -1073741816;
          }
          else
          {
            v12 = KeRaiseUserException(0xC0000008);
          }
          goto LABEL_35;
        }
      }
      else if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 1) == 0
             && Process[170].Count
             && (_BYTE)KdDebuggerEnabled )
      {
        KeBugCheckEx(0x93u, v4, 1uLL, 0LL, 0LL);
      }
    }
    v12 = -1073741816;
    if ( (unsigned __int64)v4 >= 0xFFFFFFFFFFFFFFFAuLL )
    {
      v12 = 0;
    }
    goto LABEL_35;
  }
  do
  {
    while ( 1 )
    {
      _m_prefetchw(v7);
      v8 = *v7;
      if ( (*v7 & 1) != 0 )
      {
        break;
      }
      if ( !v8 )
      {
        goto LABEL_84;
      }
      ExpBlockOnLockedHandleEntry(Count, v7, v8);
    }
  }
  while ( v8 != _InterlockedCompareExchange64(v7, v8 - 1, v8) );
  memset(v51, 0, sizeof(v51));
  v41 = 0;
  HandlePointer = ExGetHandlePointer(v7);
  v50 = BYTE1(HandlePointer);
  v10 = ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(HandlePointer + 24) ^ (unsigned __int64)BYTE1(HandlePointer)];
  if ( *(_QWORD *)(v10 + 168) )
  {
    if ( KeGetCurrentThread()->ApcState.Process != (_KPROCESS *)BugCheckParameter1a )
    {
      KiStackAttachProcess((_KPROCESS *)BugCheckParameter1a, 0, (__int64)v51);
      v41 = 1;
    }
    v19 = (_EX_RUNDOWN_REF *)BugCheckParameter1a;
    if ( !(*(unsigned __int8 (__fastcall **)(ULONG_PTR, unsigned __int64, __int64, _QWORD))(v10 + 168))(
            BugCheckParameter1a,
            HandlePointer + 48,
            v4,
            a2) )
    {
      _InterlockedExchangeAdd64(v7, 1uLL);
      _InterlockedOr(v40, 0);
      if ( *(_QWORD *)(Count + 48) )
      {
        ExfUnblockPushLock(Count + 48, 0LL);
      }
      KeLeaveCriticalRegion();
      if ( v41 )
      {
        KiUnstackDetachProcess((__int64 *)v51, 0);
      }
      v12 = -1073741259;
      goto LABEL_36;
    }
  }
  v11 = *v7 >> 17;
  if ( (v11 & 1) == 0 )
  {
    if ( (xmmword_140D1EAD0 & 0x40) != 0 )
    {
      v37 = v4;
      if ( (PEPROCESS)BugCheckParameter1a == PsInitialSystemProcess )
      {
        v37 = v4 | 0x80000000LL;
      }
      EtwpTraceHandle(4385, v37, (char *)(HandlePointer + 48), v10);
    }
    if ( *(_QWORD *)(Count + 96) )
    {
      ExpUpdateDebugInfo(Count, (__int64)KeGetCurrentThread(), v4, 2);
    }
    v12 = 0;
    v48 = (unsigned __int16)((unsigned __int64)*(unsigned int *)v7 >> 1);
    *v7 = 0LL;
    _InterlockedOr(v40, 0);
    if ( *(_QWORD *)(Count + 48) )
    {
      ExfUnblockPushLock(Count + 48, 0LL);
    }
    v49 = v4 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( *(_DWORD *)(Count + 4) )
    {
      HandleExtraInfo = (_QWORD *)ExpGetHandleExtraInfo((unsigned int *)Count, v49);
      if ( HandleExtraInfo )
      {
        *HandleExtraInfo = 0LL;
      }
    }
    v7[1] = 0LL;
    if ( (*(_BYTE *)(Count + 44) & 1) != 0 )
    {
      v13 = Count + 64;
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(Count + 64), 0);
      v39 = *(_QWORD *)(Count + 80);
      if ( v39 )
      {
        *(_QWORD *)(v39 + 8) = v7;
      }
      else
      {
        *(_QWORD *)(Count + 72) = v7;
      }
      *(_QWORD *)(Count + 80) = v7;
    }
    else
    {
      v13 = Count + ((KeGetPcr()->Prcb.Number + 1LL) << 6);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v13, 0);
      v14 = *(_QWORD *)(v13 + 8);
      v7[1] = v14;
      if ( !v14 )
      {
        *(_QWORD *)(v13 + 16) = v7;
      }
      *(_QWORD *)(v13 + 8) = v7;
    }
    --*(_DWORD *)(v13 + 24);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v13, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((_EX_RUNDOWN_REF *)v13);
    }
    KeAbPostRelease(v13);
    KeLeaveCriticalRegion();
    if ( (v11 & 4) != 0 )
    {
      SeCloseObjectAuditAlarm(HandlePointer + 48, v4 & 0xFFFFFFFFFFFFFFFCuLL, 1);
    }
    v15 = 0LL;
    v16 = *(unsigned __int8 *)(HandlePointer + 24) ^ (unsigned __int8)ObHeaderCookie ^ (unsigned __int64)(unsigned __int8)v50;
    memset(v52, 0, sizeof(v52));
    v17 = ObTypeIndexTable[v16];
    if ( (*(_BYTE *)(v17 + 66) & 0x10) == 0 && (*(_BYTE *)(HandlePointer + 27) & 8) == 0 )
    {
      v18 = _InterlockedExchangeAdd64((volatile signed __int64 *)(HandlePointer + 8), 0xFFFFFFFFFFFFFFFFuLL);
LABEL_27:
      if ( *(_QWORD *)(v17 + 128) )
      {
        v21 = (_KPROCESS *)BugCheckParameter1a;
        if ( KeGetCurrentThread()->ApcState.Process == (_KPROCESS *)BugCheckParameter1a )
        {
          (*(void (__fastcall **)(ULONG_PTR, unsigned __int64, __int64, signed __int64))(v17 + 128))(
            BugCheckParameter1a,
            HandlePointer + 48,
            v15,
            v18);
        }
        else
        {
          ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo(BugCheckParameter1a);
          v26 = PsAttachSiloToCurrentThread(ProcessServerSilo);
          KiStackAttachProcess(v21, 0, (__int64)v52);
          (*(void (__fastcall **)(_KPROCESS *, unsigned __int64, __int64, signed __int64))(v17 + 128))(
            v21,
            HandlePointer + 48,
            v15,
            v18);
          KiUnstackDetachProcess((__int64 *)v52, 0);
          PsDetachSiloFromCurrentThread(v26);
        }
      }
      if ( v18 == 1 && (*(_BYTE *)(HandlePointer + 26) & 2) != 0 )
      {
        v27 = ObpInfoMaskToOffset[*(_BYTE *)(HandlePointer + 26) & 3];
        v28 = HandlePointer - v27;
        if ( HandlePointer != v27 )
        {
          while ( 1 )
          {
            v29 = KeGetCurrentThread();
            --v29->KernelApcDisable;
            ExAcquirePushLockExclusiveEx((PULONG_PTR)(HandlePointer + 16), 0);
            v30 = *(volatile signed __int32 **)v28;
            if ( !*(_QWORD *)v28 || (*(_BYTE *)(HandlePointer + 27) & 0x10) != 0 || *(_QWORD *)(HandlePointer + 8) )
            {
              ExReleasePushLockEx((_QWORD *)(HandlePointer + 16), 0LL);
              KeLeaveCriticalRegion();
              goto LABEL_30;
            }
            v47 = 0x10000000000LL;
            v32 = KeGetCurrentThread();
            v46 = (unsigned __int64)v30;
            --v32->KernelApcDisable;
            v33 = KeAbPreAcquire((__int64)(v30 + 74), 0LL);
            if ( !_interlockedbittestandset64(v30 + 74, 0LL) )
            {
              break;
            }
            if ( v33 )
            {
              KeAbPostReleaseEx((ULONG_PTR)(v30 + 74), v33);
            }
            KeLeaveCriticalRegion();
            *(_QWORD *)&v46 = 0LL;
            BYTE5(v47) = 0;
            ObfReferenceObject((PVOID)v30);
            ExReleasePushLockEx((_QWORD *)(HandlePointer + 16), 0LL);
            KeLeaveCriticalRegion();
            ObpLockDirectoryExclusive((__int64)&v46, (__int64)v30);
            v36 = KeGetCurrentThread();
            --v36->KernelApcDisable;
            ExAcquirePushLockExclusiveEx((PULONG_PTR)(HandlePointer + 16), 0);
            if ( *(volatile signed __int32 **)v28 == v30
              && (*(_BYTE *)(HandlePointer + 27) & 0x10) == 0
              && !*(_QWORD *)(HandlePointer + 8) )
            {
              PsDereferenceSiloContext((PVOID)v30);
              goto LABEL_73;
            }
            if ( (_QWORD)v46 )
            {
              ObpUnlockDirectory((__int64)&v46);
            }
            ExReleasePushLockEx((_QWORD *)(HandlePointer + 16), 0LL);
            KeLeaveCriticalRegion();
            PsDereferenceSiloContext((PVOID)v30);
          }
          if ( v33 )
          {
            *(_BYTE *)(v33 + 18) = 1;
          }
LABEL_73:
          if ( *(_DWORD *)(v28 + 24) )
          {
            ExReleasePushLockEx((_QWORD *)(HandlePointer + 16), 0LL);
            KeLeaveCriticalRegion();
          }
          else
          {
            if ( (POBJECT_TYPE)ObTypeIndexTable[*(unsigned __int8 *)(HandlePointer + 24) ^ (unsigned __int8)ObHeaderCookie ^ (unsigned __int64)(unsigned __int8)v50] == ObpSymbolicLinkObjectType )
            {
              ObpDeleteSymbolicLinkName(HandlePointer + 48);
            }
            ObpLookupDirectoryEntry((const UNICODE_STRING *)(v28 + 8), 0, (__int64)&v46);
            v34 = (_QWORD *)*((_QWORD *)&v46 + 1);
            v35 = (_QWORD *)**((_QWORD **)&v46 + 1);
            *(_QWORD *)(*(_QWORD *)(**((_QWORD **)&v46 + 1) + 8LL)
                      - 48LL
                      - ObpInfoMaskToOffset[*(_BYTE *)(*(_QWORD *)(**((_QWORD **)&v46 + 1) + 8LL) - 48LL + 26) & 3]) = 0LL;
            *v34 = *v35;
            *v35 = 0LL;
            ExReleasePushLockEx((_QWORD *)(HandlePointer + 16), 0LL);
            KeLeaveCriticalRegion();
            if ( v35 )
            {
              ObpDeleteDirectoryEntry(v35, (void **)&v46);
            }
          }
          if ( (_QWORD)v46 )
          {
            ObpUnlockDirectory((__int64)&v46);
          }
        }
      }
LABEL_30:
      _InterlockedDecrement((volatile signed __int32 *)(v17 + 48));
      if ( v41 )
      {
        KiUnstackDetachProcess((__int64 *)v51, 0);
      }
      if ( v48 )
      {
        _InterlockedExchangeAdd64((volatile signed __int64 *)HandlePointer, -v48);
      }
      ObfDereferenceObjectWithTag((PVOID)(HandlePointer + 48), 'nHbO');
      goto LABEL_35;
    }
    v22 = KeGetCurrentThread();
    --v22->KernelApcDisable;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(HandlePointer + 16), 0);
    v18 = *(_QWORD *)(HandlePointer + 8);
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(HandlePointer + 8), 0xFFFFFFFFFFFFFFFFuLL) == 1
      && (*(_BYTE *)(HandlePointer + 27) & 8) != 0 )
    {
      *(_QWORD *)(HandlePointer - ObpInfoMaskToOffset[*(_BYTE *)(HandlePointer + 26) & 0x1F]) = 0LL;
    }
    if ( (*(_BYTE *)(v17 + 66) & 0x10) == 0 )
    {
LABEL_57:
      ExReleasePushLockEx((_QWORD *)(HandlePointer + 16), 0LL);
      KeLeaveCriticalRegion();
      goto LABEL_27;
    }
    if ( (*(_BYTE *)(HandlePointer + 26) & 4) != 0 )
    {
      v23 = HandlePointer - ObpInfoMaskToOffset[*(_BYTE *)(HandlePointer + 26) & 7];
    }
    else
    {
      v23 = 0LL;
    }
    if ( (*(_BYTE *)(HandlePointer + 27) & 0x40) != 0 )
    {
      v24 = *(_DWORD *)(v23 + 8);
      v15 = v24 & 0xFFFFFF;
    }
    else
    {
      v31 = **(_DWORD **)v23;
      v23 = *(_QWORD *)v23 + 8LL;
      if ( !v31 )
      {
        goto LABEL_54;
      }
      while ( 1 )
      {
        v24 = *(_DWORD *)(v23 + 8);
        if ( (v24 & 0xFFFFFF) != 0 && *(_QWORD *)v23 == BugCheckParameter1a )
        {
          break;
        }
        v23 += 16LL;
        if ( !--v31 )
        {
          goto LABEL_54;
        }
      }
      v15 = *(_DWORD *)(v23 + 8) & 0xFFFFFF;
    }
    *(_DWORD *)(v23 + 8) = v24 ^ (v24 ^ (v24 - 1)) & 0xFFFFFF;
LABEL_54:
    if ( !*(_BYTE *)(v23 + 11) && (*(_DWORD *)(v23 + 8) & 0xFFFFFF) == 0 )
    {
      *(_QWORD *)v23 = 0LL;
    }
    goto LABEL_57;
  }
  if ( !a2 )
  {
    KeBugCheckEx(0x93u, v4, 0LL, 0LL, 0LL);
  }
  _InterlockedExchangeAdd64(v7, 1uLL);
  _InterlockedOr(v40, 0);
  if ( *(_QWORD *)(Count + 48) )
  {
    ExfUnblockPushLock(Count + 48, 0LL);
  }
  KeLeaveCriticalRegion();
  if ( v41 )
  {
    KiUnstackDetachProcess((__int64 *)v51, 0);
  }
  if ( KeGetCurrentThread()->ApcStateIndex != 1
    && ((NtGlobalFlag & 0x400000) != 0
     || KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[29]
     || *(_QWORD *)(Count + 96)) )
  {
    v12 = KeRaiseUserException(0xC0000235);
  }
  else
  {
    v12 = -1073741259;
  }
LABEL_35:
  v19 = (_EX_RUNDOWN_REF *)BugCheckParameter1a;
LABEL_36:
  if ( v43 )
  {
    ExReleaseRundownProtection_0(v19 + 139);
  }
  return v12;
}
