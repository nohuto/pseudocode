/*
 * XREFs of EdpAuditNetworkAppEvtCallBack @ 0x1C01CB190
 * Callers:
 *     <none>
 * Callees:
 *     EdpProcessAppWork @ 0x1C01CB0AC (EdpProcessAppWork.c)
 */

void __fastcall EdpAuditNetworkAppEvtCallBack(PVOID IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  if ( !Context )
  {
    EdpProcessAppWork();
    IoFreeWorkItem(IoWorkItem);
  }
}
