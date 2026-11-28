/*
 * XREFs of ?AddRef@CFolderShortcut@@WDA@EAAKXZ @ 0x180169D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderShortcut::AddRef(__int64 a1)
{
  return CContextMenuForwarder::AddRef((CContextMenuForwarder *)(a1 - 48));
}
