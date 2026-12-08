/*
 * XREFs of WmipClearIrpObjectList
 * Callers:
 *     WmipCompleteGuidIrpWithError
 *     WmipNotificationIrpCancel
 *     WmipReceiveNotifications
 *     WmipWriteWnodeToObject
 * Callees:
 *     <none>
 */

void __fastcall WmipClearIrpObjectList(IRP *a1)
{
  union _IRP::$66699B8BF83DC91F51A70E4C6E3F33A6 *p_Tail; // rdx
  struct _LIST_ENTRY *Flink; // rcx
  struct _LIST_ENTRY *v3; // r8
  struct _LIST_ENTRY *v4; // rax
  struct _LIST_ENTRY *v5; // r9
  struct _LIST_ENTRY *Blink; // rax

  p_Tail = &a1->Tail;
  Flink = a1->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink;
  while ( Flink != (struct _LIST_ENTRY *)p_Tail )
  {
    v3 = Flink->Flink;
    v4 = Flink;
    v5 = Flink;
    Flink = v3;
    v4[-1].Blink = 0LL;
    if ( v3->Blink != v4 || (Blink = v4->Blink, Blink->Flink != v5) )
    {
      __fastfail(3u);
    }
    Blink->Flink = v3;
    v3->Blink = Blink;
  }
}
