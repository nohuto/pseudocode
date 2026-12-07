/*
 * XREFs of CrmStateMonitorWNFStart
 * Callers:
 *     CrmStateMonitorStart
 * Callees:
 *     CrmStateMonitorStateSizeGet
 *     memcpy_0
 */

__int64 __fastcall CrmStateMonitorWNFStart(_DWORD *CallbackContext, WNF_STATE_NAME StateName)
{
  unsigned int v4; // eax
  const void *v5; // r9
  void *v6; // r10
  NTSTATUS (__cdecl *v7)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG); // r9
  __int64 v8; // rcx
  NTSTATUS v9; // ebx
  PWNF_USER_SUBSCRIPTION v10; // rcx
  PWNF_USER_SUBSCRIPTION SubscriptionHandle; // [rsp+50h] [rbp+8h] BYREF

  SubscriptionHandle = 0LL;
  CallbackContext[14] = 0;
  *((_QWORD *)CallbackContext + 5) = CallbackContext + 14;
  v4 = CrmStateMonitorStateSizeGet(*CallbackContext);
  memcpy_0(v6, v5, v4);
  if ( *CallbackContext > 0x22u
    || (v7 = (NTSTATUS (__cdecl *)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG))CrmStateMonitorSebCallback,
        v8 = 0x54000E000LL,
        !_bittest64(&v8, (int)*CallbackContext)) )
  {
    v7 = (NTSTATUS (__cdecl *)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG))CrmStateMonitorWNFCallback;
  }
  v9 = RtlSubscribeWnfStateChangeNotification(&SubscriptionHandle, StateName, 0, v7, CallbackContext, 0LL, 0, 0);
  if ( v9 < 0 )
  {
    v10 = SubscriptionHandle;
  }
  else
  {
    v10 = 0LL;
    *((_QWORD *)CallbackContext + 11) = SubscriptionHandle;
    v9 = 0;
    SubscriptionHandle = 0LL;
  }
  if ( v10 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
  }
  return (unsigned int)v9;
}
