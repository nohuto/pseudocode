/*
 * XREFs of IopSymlinkRemoveECP
 * Callers:
 *     IopGraftName
 *     IopParseDevice
 *     IopSymlinkUpdateECP
 * Callees:
 *     FsRtlRemoveExtraCreateParameter
 */

NTSTATUS __fastcall IopSymlinkRemoveECP(_ECP_LIST *a1, PVOID *a2)
{
  return FsRtlRemoveExtraCreateParameter(a1, &IopSymlinkECPGuid, a2, 0LL);
}
