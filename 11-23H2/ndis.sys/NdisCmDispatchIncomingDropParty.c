/*
 * XREFs of NdisCmDispatchIncomingDropParty
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __stdcall NdisCmDispatchIncomingDropParty(
        NDIS_STATUS DropStatus,
        NDIS_HANDLE NdisPartyHandle,
        PVOID Buffer,
        UINT Size)
{
  (*((void (__fastcall **)(NDIS_STATUS, _QWORD, PVOID, UINT))NdisPartyHandle + 3))(
    DropStatus,
    *((_QWORD *)NdisPartyHandle + 2),
    Buffer,
    Size);
}
