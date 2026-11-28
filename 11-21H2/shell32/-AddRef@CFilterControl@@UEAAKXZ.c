/*
 * XREFs of ?AddRef@CFilterControl@@UEAAKXZ @ 0x1800EFB70
 * Callers:
 *     ?AddRef@CFilterControl@@W7EAAKXZ @ 0x180137660 (-AddRef@CFilterControl@@W7EAAKXZ.c)
 *     ?AddRef@CTravelEntry@@WBA@EAAKXZ @ 0x180137680 (-AddRef@CTravelEntry@@WBA@EAAKXZ.c)
 *     ?AddRef@CTravelEntry@@WBI@EAAKXZ @ 0x180138D60 (-AddRef@CTravelEntry@@WBI@EAAKXZ.c)
 *     ?AddRef@CLibraryPropSheetItemContextMenu@@WDI@EAAKXZ @ 0x180138D80 (-AddRef@CLibraryPropSheetItemContextMenu@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilterControl::AddRef(CFilterControl *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 8);
}
