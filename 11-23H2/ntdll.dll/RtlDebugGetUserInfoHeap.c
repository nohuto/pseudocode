/*
 * XREFs of RtlDebugGetUserInfoHeap
 * Callers:
 *     RtlGetUserInfoHeap
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     RtlBackoff
 *     RtlEnterCriticalSection
 *     RtlGetUserInfoHeap
 *     RtlNtStatusToDosError
 *     RtlpCheckHeapSignature
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpHeapExceptionFilter
 *     RtlpNotOwnerCriticalSection
 *     RtlpValidateHeap
 *     RtlpValidateHeapEntry
 *     RtlpWakeByAddress
 *     RtlRaiseStatus
 *     ZwSetEvent
 */

BOOLEAN __fastcall RtlDebugGetUserInfoHeap(_DWORD *HeapHandle, ULONG a2, char *a3, PVOID *a4, PULONG a5)
{
  char v9; // r14
  ULONG v11; // esi
  unsigned __int64 v12; // rdx
  _RTL_CRITICAL_SECTION *v13; // rdi
  volatile signed __int32 *p_LockCount; // rsi
  signed __int32 v16; // r14d
  HANDLE LockSemaphore; // r10
  __int64 v18; // rdx
  int v19; // eax
  signed __int32 v20[8]; // [rsp+48h] [rbp-88h] BYREF
  PULONG UserFlags; // [rsp+68h] [rbp-68h]
  BOOLEAN UserInfoHeap; // [rsp+78h] [rbp-58h]
  char v23; // [rsp+79h] [rbp-57h]
  unsigned __int64 v24; // [rsp+88h] [rbp-48h]
  _DWORD *v25; // [rsp+D8h] [rbp+8h] BYREF
  ULONG v26; // [rsp+E0h] [rbp+10h]

  v26 = a2;
  v25 = HeapHandle;
  UserInfoHeap = 0;
  v9 = 0;
  v23 = 0;
  if ( (HeapHandle[29] & 0x1000000) != 0 )
  {
    UserFlags = a5;
    return ((__int64 (__fastcall *)(_DWORD *))qword_1801812B8)(HeapHandle);
  }
  else
  {
    if ( RtlpCheckHeapSignature(HeapHandle, "RtlGetUserInfoHeap") )
    {
      v11 = HeapHandle[29] | 0x10000000 | a2;
      v26 = v11;
      if ( (v11 & 1) == 0 )
      {
        RtlEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
        v9 = 1;
        v23 = 1;
        v11 |= 1u;
        v26 = v11;
      }
      RtlpValidateHeap((__int64)HeapHandle, 0);
      v12 = (unsigned __int64)(a3 - 16);
      _m_prefetchw(a3 - 16);
      if ( *(a3 - 1) == 5 )
      {
        v12 -= 16LL * *(unsigned __int8 *)(v12 + 14);
      }
      v24 = v12;
      if ( RtlpValidateHeapEntry((unsigned __int64)HeapHandle, v12, "RtlGetUserInfoHeap") )
      {
        UserInfoHeap = RtlGetUserInfoHeap(HeapHandle, v11, a3, a4, a5);
      }
    }
    else
    {
      UserInfoHeap = 0;
    }
    if ( v9 )
    {
      v13 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)HeapHandle + 44);
      if ( v13->RecursionCount-- == 1 )
      {
        v13->OwningThread = 0LL;
        p_LockCount = &v13->LockCount;
        v16 = _InterlockedCompareExchange(&v13->LockCount, -1, -2);
        if ( v16 != -2 )
        {
          if ( (*(_BYTE *)p_LockCount & 1) != 0 )
          {
            RtlpNotOwnerCriticalSection(v13);
          }
          LockSemaphore = v13->LockSemaphore;
          if ( !LockSemaphore )
          {
            LockSemaphore = RtlpCreateDeferredCriticalSectionEvent((__int64)v13);
          }
          LODWORD(v25) = 0;
          while ( 1 )
          {
            v18 = v16 & 2 | 1u;
            if ( v16 == _InterlockedCompareExchange(p_LockCount, v18 + v16, v16) )
            {
              break;
            }
            RtlBackoff((unsigned int *)&v25, v18);
            _m_prefetchw((const void *)p_LockCount);
            v16 = *p_LockCount;
          }
          if ( (v16 & 2) != 0 )
          {
            if ( LockSemaphore == (HANDLE)-1LL )
            {
              _InterlockedOr(v20, 0);
              RtlpWakeByAddress((unsigned __int64)&v13->LockCount, 0);
              v19 = 0;
            }
            else
            {
              v19 = ZwSetEvent(LockSemaphore, 0LL);
            }
            if ( v19 < 0 )
            {
              RtlRaiseStatus(v19);
            }
          }
        }
      }
    }
    return UserInfoHeap;
  }
}
