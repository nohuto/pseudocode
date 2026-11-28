/*
 * XREFs of EdpAuditNetworkAppEvtCallBack @ 0x1C01CA2E0
 * Callers:
 *     <none>
 * Callees:
 *     EdpProcessAppWork @ 0x1C01CA1FC (EdpProcessAppWork.c)
 */

void __fastcall EdpAuditNetworkAppEvtCallBack(PVOID IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  if ( !Context )
  {
    EdpProcessAppWork();
    IoFreeWorkItem(IoWorkItem);
  }
}
