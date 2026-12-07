/*
 * XREFs of ?AddRef@CFilterControl@@UEAAKXZ
 * Callers:
 *     ?AddRef@CFilterControl@@W7EAAKXZ
 *     ?AddRef@CLibraryPropSheetItemContextMenu@@WDI@EAAKXZ
 *     ?AddRef@CTravelEntry@@WBA@EAAKXZ
 *     ?AddRef@CTravelEntry@@WBI@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilterControl::AddRef(CFilterControl *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 8);
}
