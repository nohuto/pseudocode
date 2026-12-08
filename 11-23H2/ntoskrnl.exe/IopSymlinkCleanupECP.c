/*
 * XREFs of IopSymlinkCleanupECP
 * Callers:
 *     <none>
 * Callees:
 *     IopSymlinkFreeRelatedMountPointChain
 */

void __fastcall IopSymlinkCleanupECP(__int64 EcpContext, LPCGUID EcpType)
{
  IopSymlinkFreeRelatedMountPointChain((UNICODE_STRING *)EcpContext);
}
