/*
 * XREFs of ?AddRef@CLibraryPropSheetItemContextMenu@@WDI@EAAKXZ @ 0x18016C690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLibraryPropSheetItemContextMenu::AddRef(__int64 a1)
{
  return CFilterControl::AddRef((CFilterControl *)(a1 - 56));
}
