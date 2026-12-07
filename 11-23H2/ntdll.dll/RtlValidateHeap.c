/*
 * XREFs of RtlValidateHeap
 * Callers:
 *     RtlValidateProcessHeapsCallback
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     RtlBackoff
 *     RtlEnterCriticalSection
 *     RtlGetCurrentServiceSessionId
 *     RtlLockHeap
 *     RtlNtStatusToDosError
 *     RtlpCheckHeapSignature
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpHeapExceptionFilter
 *     RtlpHpConvertFlagsToSegmentFlags
 *     RtlpHpSizeHeap
 *     RtlpLogHeapValidateEvent
 *     RtlpNotOwnerCriticalSection
 *     RtlpValidateHeap
 *     RtlpValidateHeapEntry
 *     RtlpWakeByAddress
 *     RtlRaiseStatus
 *     RtlUnlockHeap
 *     ZwSetEvent
 */

BOOLEAN RtlValidateHeap(HANDLE HeapHandle, ULONG Flags, PVOID BaseAddress)
{
  char v6; // r12
  char *v7; // rdx
  char v8; // al
  _RTL_CRITICAL_SECTION *v9; // r14
  volatile signed __int32 *p_LockCount; // r15
  signed __int32 v12; // r13d
  _BYTE *v13; // rcx
  BOOLEAN v15; // si
  int v16; // r10d
  int v17; // edx
  int v18; // ecx
  unsigned int v19; // r8d
  HANDLE LockSemaphore; // r10
  __int64 v21; // rdx
  int v22; // eax
  signed __int32 v23[8]; // [rsp+38h] [rbp-88h] BYREF
  BOOLEAN v24; // [rsp+58h] [rbp-68h]
  char v25; // [rsp+59h] [rbp-67h]
  char *v26; // [rsp+68h] [rbp-58h]
  HANDLE v27; // [rsp+C8h] [rbp+8h] BYREF
  ULONG v28; // [rsp+D0h] [rbp+10h]

  v28 = Flags;
  v27 = HeapHandle;
  v6 = 0;
  v25 = 0;
  if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
  {
    v15 = 1;
    if ( (Flags & 1) == 0 )
    {
      RtlLockHeap(HeapHandle);
    }
    v16 = RtlpHpConvertFlagsToSegmentFlags(Flags);
    v17 = *((_DWORD *)HeapHandle + 55);
    v18 = 0;
    if ( v17 )
    {
      LOBYTE(v18) = v17 == LODWORD(NtCurrentTeb()->ClientId.UniqueThread);
    }
    v19 = v16 | 1;
    if ( !v18 )
    {
      v19 = v16;
    }
    if ( BaseAddress )
    {
      if ( (RtlpHpAppCompatFlags & 2) != 0 )
      {
        BaseAddress = (char *)BaseAddress - *((_QWORD *)BaseAddress - 2);
      }
      v15 = RtlpHpSizeHeap((__int64)HeapHandle, (unsigned __int64)BaseAddress, v19) != -1;
    }
    if ( (Flags & 1) == 0 )
    {
      RtlUnlockHeap(HeapHandle);
    }
    return v15;
  }
  else
  {
    v24 = 0;
    if ( (*((_DWORD *)HeapHandle + 29) & 0x1000000) != 0 )
    {
      v24 = ((__int64 (*)(void))qword_1801812A8)();
    }
    else if ( RtlpCheckHeapSignature(HeapHandle, "RtlValidateHeap") )
    {
      v28 = *((_DWORD *)HeapHandle + 29) | Flags;
      if ( (v28 & 1) == 0 )
      {
        RtlEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
        v6 = 1;
        v25 = 1;
      }
      if ( BaseAddress )
      {
        v7 = (char *)BaseAddress - 16;
        _m_prefetchw((char *)BaseAddress - 16);
        if ( *((char *)BaseAddress - 1) == 5 )
        {
          v7 -= 16 * (unsigned __int8)v7[14];
        }
        v26 = v7;
        v8 = RtlpValidateHeapEntry((unsigned __int64)HeapHandle, (unsigned __int64)v7, "RtlValidateHeap");
      }
      else
      {
        v8 = RtlpValidateHeap((__int64)HeapHandle, 1);
      }
      v24 = v8;
    }
    if ( v6 )
    {
      v9 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)HeapHandle + 44);
      if ( v9->RecursionCount-- == 1 )
      {
        v9->OwningThread = 0LL;
        p_LockCount = &v9->LockCount;
        v12 = _InterlockedCompareExchange(&v9->LockCount, -1, -2);
        if ( v12 != -2 )
        {
          if ( (*(_BYTE *)p_LockCount & 1) != 0 )
          {
            RtlpNotOwnerCriticalSection(v9);
          }
          LockSemaphore = v9->LockSemaphore;
          if ( !LockSemaphore )
          {
            LockSemaphore = RtlpCreateDeferredCriticalSectionEvent((__int64)v9);
          }
          LODWORD(v27) = 0;
          while ( 1 )
          {
            v21 = v12 & 2 | 1u;
            if ( v12 == _InterlockedCompareExchange(p_LockCount, v21 + v12, v12) )
            {
              break;
            }
            RtlBackoff((unsigned int *)&v27, v21);
            _m_prefetchw((const void *)p_LockCount);
            v12 = *p_LockCount;
          }
          if ( (v12 & 2) != 0 )
          {
            if ( LockSemaphore == (HANDLE)-1LL )
            {
              _InterlockedOr(v23, 0);
              RtlpWakeByAddress((unsigned __int64)&v9->LockCount, 0);
              v22 = 0;
            }
            else
            {
              v22 = ZwSetEvent(LockSemaphore, 0LL);
            }
            if ( v22 < 0 )
            {
              RtlRaiseStatus(v22);
            }
          }
        }
      }
    }
    if ( RtlGetCurrentServiceSessionId() )
    {
      v13 = (char *)NtCurrentPeb()->SharedData + 550;
    }
    else
    {
      v13 = (_BYTE *)(&SharedUserData + 896);
    }
    if ( *v13 )
    {
      if ( (NtCurrentPeb()->TracingFlags & 1) != 0 )
      {
        RtlpLogHeapValidateEvent((__int64)HeapHandle);
      }
    }
    return v24;
  }
}
