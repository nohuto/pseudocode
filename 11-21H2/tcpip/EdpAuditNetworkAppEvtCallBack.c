/*
 * XREFs of EdpAuditNetworkAppEvtCallBack @ 0x1C01C1E00
 * Callers:
 *     <none>
 * Callees:
 *     EdpProcessAppWork @ 0x1C01C1D18 (EdpProcessAppWork.c)
 */

void __fastcall EdpAuditNetworkAppEvtCallBack(PVOID IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  if ( !Context )
  {
    EdpProcessAppWork();
    IoFreeWorkItem(IoWorkItem);
  }
}
