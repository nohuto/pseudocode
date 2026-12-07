/*
 * XREFs of TppCleanupGroupMemberDestroy
 * Callers:
 *     TpAllocIoCompletion
 *     TpAllocJobNotification
 *     TppAllocAlpcCompletion
 *     TppAlpcpFree
 *     TppDestroyTimer
 *     TppIopFree
 *     TppJobpFree
 *     TppSimplepFree
 *     TppWorkInitialize
 *     TppWorkpFree
 *     TpSimpleTryPost
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset$thunk$772440563353939046
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap
 *     RtlReleaseActivationContext
 *     RtlReleaseSRWLockExclusive
 *     TppCallbackCheckThreadBeforeCallback
 *     TppCallbackEpilog
 *     TppCleanupGroupRemoveMember
 *     TppPoolpDereferenceGlobalPool
 *     TppPoolpFree
 */

void __fastcall TppCleanupGroupMemberDestroy(_QWORD *a1)
{
  _ACTIVATION_CONTEXT *v2; // rcx
  _RTL_SRWLOCK *v3; // rcx
  _QWORD *v4; // rax
  __int64 v5; // rdx
  _QWORD *v6; // rcx
  char *v7; // rcx
  void (__fastcall *v8)(_QWORD, _QWORD); // rdi
  _RTL_SRWLOCK *v9; // rdx
  const void **v10; // rcx
  __int64 v11; // r11
  void *v12; // r8
  _QWORD *v13; // rax
  __int64 v14; // r8
  _QWORD *v15; // rdx
  unsigned int v16[22]; // [rsp+30h] [rbp-118h] BYREF
  void (__fastcall *v17)(_QWORD, _QWORD); // [rsp+88h] [rbp-C0h]
  __int64 v18; // [rsp+90h] [rbp-B8h]

  if ( a1[2] )
  {
    TppCleanupGroupRemoveMember((__int64)a1);
    v12 = (void *)a1[2];
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12, 0xFFFFFFFF) == 1 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, TppHeapTag, v12);
    }
  }
  v2 = (_ACTIVATION_CONTEXT *)a1[12];
  if ( v2 != (_ACTIVATION_CONTEXT *)-1LL )
  {
    RtlReleaseActivationContext(v2);
  }
  v3 = (_RTL_SRWLOCK *)a1[18];
  if ( v3 )
  {
    RtlAcquireSRWLockExclusive(v3 + 9);
    v4 = a1 + 19;
    v5 = a1[19];
    v6 = (_QWORD *)a1[20];
    if ( *(_QWORD **)(v5 + 8) != a1 + 19 || (_QWORD *)*v6 != v4 )
    {
      __fastfail(3u);
    }
    *v6 = v5;
    *(_QWORD *)(v5 + 8) = v6;
    a1[20] = a1 + 19;
    *v4 = v4;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1[18] + 72LL));
    v7 = (char *)a1[18];
    if ( v7 == TppPoolpGlobalPool )
    {
      v9 = &TppPoolpGlobalPoolLock;
      v10 = (const void **)&TppPoolpGlobalPool;
    }
    else
    {
      if ( v7 != (char *)TppPoolpSerializedPool )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7, 0xFFFFFFFF) == 1 )
        {
          TppPoolpFree(v7);
        }
        goto LABEL_13;
      }
      v9 = (_RTL_SRWLOCK *)&TppPoolpSerializedPoolLock;
      v10 = (const void **)&TppPoolpSerializedPool;
    }
    TppPoolpDereferenceGlobalPool(v10, v9);
    goto LABEL_13;
  }
  RtlAcquireSRWLockExclusive(&TppCleanupGroupMemberpNoPoolListLock);
  v13 = a1 + 19;
  v14 = a1[19];
  v15 = (_QWORD *)a1[20];
  if ( *(_QWORD **)(v14 + 8) != a1 + 19 || (_QWORD *)*v15 != v13 )
  {
    __fastfail(3u);
  }
  *v15 = v14;
  *(_QWORD *)(v14 + 8) = v15;
  a1[20] = a1 + 19;
  *v13 = v13;
  RtlReleaseSRWLockExclusive(&TppCleanupGroupMemberpNoPoolListLock);
LABEL_13:
  v8 = (void (__fastcall *)(_QWORD, _QWORD))a1[4];
  if ( v8 )
  {
    memset_thunk_772440563353939046(v16, 0, 0x100uLL);
    v17 = v8;
    v18 = a1[11];
    TppCallbackCheckThreadBeforeCallback((__int64)v16);
    v8(v16, v11);
    TppCallbackEpilog(v16);
  }
}
