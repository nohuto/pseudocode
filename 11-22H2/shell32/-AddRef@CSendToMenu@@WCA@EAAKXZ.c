/*
 * XREFs of ?AddRef@CSendToMenu@@WCA@EAAKXZ @ 0x180171250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSendToMenu::AddRef(__int64 a1)
{
  return CBaseShellFolderViewCB::AddRef((CBaseShellFolderViewCB *)(a1 - 32));
}
