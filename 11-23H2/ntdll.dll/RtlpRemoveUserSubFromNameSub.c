/*
 * XREFs of RtlpRemoveUserSubFromNameSub
 * Callers:
 *     RtlpSubscribeWnfStateChangeNotificationInternal
 *     RtlUnsubscribeWnfNotificationWaitForCompletion
 *     RtlUnsubscribeWnfNotificationWithCompletionCallback
 *     RtlUnsubscribeWnfStateChangeNotification
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     NtSubscribeWnfStateChange
 *     RtlAcquireSRWLockExclusive
 *     RtlGetCurrentServiceSessionId
 *     RtlpDecRefWnfNameSubscription
 *     RtlpDecRefWnfUserSubscription
 *     RtlpWnfETWEventUnsubscribe
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpRemoveUserSubFromNameSub(char *BaseAddress, __int64 a2, _DWORD *a3)
{
  _RTL_SRWLOCK *v5; // rcx
  _BYTE *v7; // rcx
  _DWORD *v8; // r8
  unsigned int v9; // edx
  _DWORD *v10; // rcx
  int v11; // eax
  ULONG v12; // edx
  unsigned int i; // ecx
  unsigned __int32 v14; // edi
  NTSTATUS v15; // eax
  void (__fastcall *v17)(__int64); // [rsp+50h] [rbp+8h] BYREF
  __int64 v18; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 SubscriptionId; // [rsp+60h] [rbp+18h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  v5 = (_RTL_SRWLOCK *)(qword_180187E00 + 8);
  *a3 = 0;
  RtlAcquireSRWLockExclusive(v5);
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)BaseAddress + 8);
  if ( *(_DWORD *)(a2 + 96) )
  {
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)BaseAddress + 8);
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(qword_180187E00 + 8));
    return 3221225473LL;
  }
  else
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v7 = (char *)NtCurrentPeb()->SharedData + 564;
    }
    else
    {
      v7 = (_BYTE *)(&SharedUserData + 910);
    }
    if ( *v7 )
    {
      RtlpWnfETWEventUnsubscribe(
        *((_QWORD *)BaseAddress + 2),
        a2,
        (__int64)BaseAddress,
        *((_DWORD *)BaseAddress + 29),
        *(_QWORD *)(a2 + 32),
        *(_DWORD *)(a2 + 64));
    }
    v8 = BaseAddress + 96;
    v9 = 0;
    *(_DWORD *)(a2 + 96) = 1;
    *a3 = 1;
    v10 = BaseAddress + 96;
    do
    {
      v11 = *(_DWORD *)(a2 + 64);
      if ( _bittest(&v11, v9) )
      {
        --*v10;
      }
      ++v9;
      ++v10;
    }
    while ( v9 < 5 );
    v12 = 0;
    for ( i = 0; i < 5; ++i )
    {
      if ( *v8 )
      {
        v12 |= 1 << i;
      }
      ++v8;
    }
    --*((_DWORD *)BaseAddress + 22);
    if ( (*(_BYTE *)(a2 + 60) & 4) != 0 )
    {
      --*((_DWORD *)BaseAddress + 23);
    }
    v14 = 0;
    if ( *((_QWORD *)BaseAddress + 1) )
    {
      v15 = NtSubscribeWnfStateChange(
              (PCWNF_STATE_NAME)BaseAddress + 2,
              *((_DWORD *)BaseAddress + 6),
              v12,
              &SubscriptionId);
      v14 = v15;
      if ( v15 < 0 )
      {
        if ( v15 == STATUS_OBJECT_NAME_NOT_FOUND || v15 == STATUS_TOO_LATE )
        {
          v14 = 0;
        }
      }
      else
      {
        *((_QWORD *)BaseAddress + 1) = SubscriptionId;
      }
    }
    RtlpDecRefWnfUserSubscription((volatile signed __int32 *)a2, &v17, &v18);
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)BaseAddress + 8);
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(qword_180187E00 + 8));
    if ( v17 )
    {
      v17(v18);
    }
    RtlpDecRefWnfNameSubscription(BaseAddress);
    return v14;
  }
}
