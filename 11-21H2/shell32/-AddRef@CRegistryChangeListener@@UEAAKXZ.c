/*
 * XREFs of ?AddRef@CRegistryChangeListener@@UEAAKXZ @ 0x1800EED30
 * Callers:
 *     ?AddRef@CFDFolderNotifySourceWrapper@@W7EAAKXZ @ 0x180134970 (-AddRef@CFDFolderNotifySourceWrapper@@W7EAAKXZ.c)
 *     ?AddRef@CExtractIcon@@WBI@EAAKXZ @ 0x18013B020 (-AddRef@CExtractIcon@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryChangeListener::AddRef(CRegistryChangeListener *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 4);
}
