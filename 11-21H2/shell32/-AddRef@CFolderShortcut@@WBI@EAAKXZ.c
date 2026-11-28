/*
 * XREFs of ?AddRef@CFolderShortcut@@WBI@EAAKXZ @ 0x1801352F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderShortcut::AddRef(__int64 a1)
{
  return CContextMenuForwarder::AddRef((CContextMenuForwarder *)(a1 - 24));
}
