/*
 * XREFs of WmiQueryDataBlock
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall WmiQueryDataBlock(_DEVICE_OBJECT *a1, _IRP *a2)
{
  return WmiCompleteRequest(a1, a2, STATUS_WMI_GUID_NOT_FOUND, 0, 0);
}
