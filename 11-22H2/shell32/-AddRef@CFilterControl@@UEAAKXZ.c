/*
 * XREFs of ?AddRef@CFilterControl@@UEAAKXZ @ 0x1800E4330
 * Callers:
 *     ?AddRef@CFilterControl@@W7EAAKXZ @ 0x18016AB10 (-AddRef@CFilterControl@@W7EAAKXZ.c)
 *     ?AddRef@CTravelEntry@@WBA@EAAKXZ @ 0x18016AB30 (-AddRef@CTravelEntry@@WBA@EAAKXZ.c)
 *     ?AddRef@CTravelEntry@@WBI@EAAKXZ @ 0x18016C670 (-AddRef@CTravelEntry@@WBI@EAAKXZ.c)
 *     ?AddRef@CLibraryPropSheetItemContextMenu@@WDI@EAAKXZ @ 0x18016C690 (-AddRef@CLibraryPropSheetItemContextMenu@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilterControl::AddRef(CFilterControl *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 8);
}
