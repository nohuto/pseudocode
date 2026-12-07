/*
 * XREFs of RtlpWnfNotificationThread
 * Callers:
 *     <none>
 * Callees:
 *     NtGetCompleteWnfStateSubscription
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlpWnfCalculateAndSetNextTimer
 *     RtlpWnfProcessCurrentDescriptor
 *     TpSetWaitEx
 */

void __fastcall RtlpWnfNotificationThread(
        PTP_CALLBACK_INSTANCE Instance,
        PVOID Context,
        PTP_WAIT Wait,
        TP_WAIT_RESULT WaitResult)
{
  _WNF_STATE_NAME *p_StateName; // rsi
  ULONG EventMask; // ebp
  ULONG v6; // edi
  _WNF_DELIVERY_DESCRIPTOR *NewDeliveryDescriptor; // rbx
  NTSTATUS CompleteWnfStateSubscription; // eax
  ULONG64 OldSubscriptionId; // [rsp+30h] [rbp-38h] BYREF
  LARGE_INTEGER Timeout; // [rsp+38h] [rbp-30h] BYREF

  p_StateName = 0LL;
  Timeout.QuadPart = -50000000LL;
  OldSubscriptionId = 0LL;
  EventMask = 0;
  v6 = 0;
  NewDeliveryDescriptor = 0LL;
  if ( !qword_180187E00 )
  {
    return;
  }
  TpSetWaitEx(Wait, Context, 0LL, 0LL);
  while ( 1 )
  {
    if ( !NewDeliveryDescriptor )
    {
      NewDeliveryDescriptor = (_WNF_DELIVERY_DESCRIPTOR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x1030uLL);
      if ( !NewDeliveryDescriptor )
      {
        break;
      }
    }
    CompleteWnfStateSubscription = NtGetCompleteWnfStateSubscription(
                                     p_StateName,
                                     &OldSubscriptionId,
                                     EventMask,
                                     v6,
                                     NewDeliveryDescriptor,
                                     0x1030u);
    if ( CompleteWnfStateSubscription < 0 )
    {
      if ( CompleteWnfStateSubscription == STATUS_NO_MORE_ENTRIES )
      {
        goto LABEL_9;
      }
      break;
    }
    v6 = RtlpWnfProcessCurrentDescriptor((_WNF_STATE_NAME *)NewDeliveryDescriptor, 0);
    if ( v6 == 259 )
    {
      p_StateName = 0LL;
      EventMask = 0;
      OldSubscriptionId = 0LL;
      v6 = 0;
LABEL_15:
      NewDeliveryDescriptor = 0LL;
    }
    else
    {
      p_StateName = &NewDeliveryDescriptor->StateName;
      OldSubscriptionId = NewDeliveryDescriptor->SubscriptionId;
      EventMask = NewDeliveryDescriptor->EventMask;
      if ( v6 == -1073741267 )
      {
        RtlpWnfCalculateAndSetNextTimer();
        goto LABEL_15;
      }
    }
  }
  TpSetWaitEx(Wait, Context, &Timeout, 0LL);
LABEL_9:
  if ( NewDeliveryDescriptor )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NewDeliveryDescriptor);
  }
}
