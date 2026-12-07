/*
 * XREFs of NdisCmDropPartyComplete
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisDereferenceVcPtr@@YAXPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     _guard_dispatch_icall_nop
 */

void __stdcall NdisCmDropPartyComplete(NDIS_STATUS Status, NDIS_HANDLE NdisPartyHandle)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9

  (*((void (__fastcall **)(NDIS_STATUS, _QWORD))NdisPartyHandle + 4))(Status, *((_QWORD *)NdisPartyHandle + 2));
  if ( !Status )
  {
    ndisDereferenceVcPtr(*(struct _NDIS_CO_VC_PTR_BLOCK **)NdisPartyHandle, v4, v5, v6);
    ExFreePoolWithTag(NdisPartyHandle, 0);
  }
}
