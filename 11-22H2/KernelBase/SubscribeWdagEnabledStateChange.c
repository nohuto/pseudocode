/*
 * XREFs of SubscribeWdagEnabledStateChange @ 0x1800880F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SubscribeWdagEnabledStateChange(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *CallbackContext; // rax
  _QWORD *v7; // rbx
  NTSTATUS v8; // edi
  PVOID SubscriptionHandle; // [rsp+68h] [rbp+20h] BYREF

  CallbackContext = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x18uLL);
  v7 = CallbackContext;
  if ( CallbackContext )
  {
    *CallbackContext = a1;
    CallbackContext[1] = a2;
    v8 = RtlSubscribeWnfStateChangeNotification(
           &SubscriptionHandle,
           (WNF_STATE_NAME)0x13920028A3BD8475LL,
           0,
           sub_1800FB9A0,
           CallbackContext,
           0LL,
           0,
           0);
    if ( v8 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    }
    else
    {
      v7[2] = SubscriptionHandle;
      *a3 = v7;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v8;
}
