/*
 * XREFs of ?AddRef@CDesktopIconPropSheetPage@@UEAAKXZ @ 0x1800ECA60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopIconPropSheetPage::AddRef(CDesktopIconPropSheetPage *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 1344);
}
