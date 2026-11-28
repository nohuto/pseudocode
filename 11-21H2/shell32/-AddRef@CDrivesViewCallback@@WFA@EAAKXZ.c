/*
 * XREFs of ?AddRef@CDrivesViewCallback@@WFA@EAAKXZ @ 0x1801480B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDrivesViewCallback::AddRef(__int64 a1)
{
  return CBaseShellFolderViewCB::AddRef((CBaseShellFolderViewCB *)(a1 - 80));
}
