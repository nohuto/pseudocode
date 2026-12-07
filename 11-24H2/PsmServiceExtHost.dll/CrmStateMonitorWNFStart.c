/*
 * XREFs of CrmStateMonitorWNFStart
 * Callers:
 *     CrmStateMonitorStart
 * Callees:
 *     CrmStateMonitorStateSizeGet
 *     memcpy_0
 */

__int64 __fastcall CrmStateMonitorWNFStart(_DWORD *CallbackContext, WNF_STATE_NAME StateName, void *a3)
{
  char *v3; // rdi
  unsigned int v7; // eax
  NTSTATUS (__cdecl *v8)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG); // r9
  __int64 v9; // rcx
  NTSTATUS v10; // ebx
  PWNF_USER_SUBSCRIPTION v11; // rcx
  PWNF_USER_SUBSCRIPTION SubscriptionHandle; // [rsp+50h] [rbp+8h] BYREF

  SubscriptionHandle = 0LL;
  v3 = (char *)(CallbackContext + 14);
  CallbackContext[14] = 0;
  *((_QWORD *)CallbackContext + 5) = CallbackContext + 14;
  v7 = CrmStateMonitorStateSizeGet(*CallbackContext);
  memcpy_0(a3, v3, v7);
  if ( *CallbackContext > 0x22u
    || (v8 = (NTSTATUS (__cdecl *)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG))CrmStateMonitorSebCallback,
        v9 = 0x54000E000LL,
        !_bittest64(&v9, (int)*CallbackContext)) )
  {
    v8 = CrmStateMonitorWNFCallback;
  }
  v10 = RtlSubscribeWnfStateChangeNotification(&SubscriptionHandle, StateName, 0, v8, CallbackContext, 0LL, 0, 0);
  if ( v10 < 0 )
  {
    v11 = SubscriptionHandle;
  }
  else
  {
    v11 = 0LL;
    *((_QWORD *)CallbackContext + 11) = SubscriptionHandle;
    v10 = 0;
    SubscriptionHandle = 0LL;
  }
  if ( v11 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
  }
  return (unsigned int)v10;
}
