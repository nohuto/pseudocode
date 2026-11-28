/*
 * XREFs of ?AddRef@COpenWithMenu@@GCI@EAAKXZ @ 0x1801352B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenWithMenu::AddRef(__int64 a1)
{
  return CBaseShellFolderViewCB::AddRef((CBaseShellFolderViewCB *)(a1 - 40));
}
