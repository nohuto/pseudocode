/*
 * XREFs of ?AddRef@CSendToMenu@@WDA@EAAKXZ @ 0x1801739F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSendToMenu::AddRef(__int64 a1)
{
  return CBaseShellFolderViewCB::AddRef((CBaseShellFolderViewCB *)(a1 - 48));
}
