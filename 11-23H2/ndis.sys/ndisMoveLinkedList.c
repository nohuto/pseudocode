/*
 * XREFs of ?ndisMoveLinkedList@@YAXPEAU_LIST_ENTRY@@0@Z
 * Callers:
 *     ?ndisAoAcCompleteQueuedIrps@@YAXPEAU_NDIS_MINIPORT_BLOCK@@J@Z
 *     ?ndisRequestPowerResume@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSelectiveSuspendResumeOperations@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisWdfSelectiveSuspendResumeOperations@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 * Callees:
 *     <none>
 */

void __fastcall ndisMoveLinkedList(struct _LIST_ENTRY *a1, struct _LIST_ENTRY *a2)
{
  if ( a2->Flink == a2 )
  {
    a1->Blink = a1;
    a1->Flink = a1;
  }
  else
  {
    *a1 = *a2;
    a2->Blink = a2;
    a2->Flink = a2;
    a1->Flink->Blink = a1;
    a1->Blink->Flink = a1;
  }
}
