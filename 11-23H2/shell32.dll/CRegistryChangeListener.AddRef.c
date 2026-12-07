/*
 * XREFs of ?AddRef@CRegistryChangeListener@@UEAAKXZ
 * Callers:
 *     ?AddRef@CExtractIcon@@WBI@EAAKXZ
 *     ?AddRef@CFDFolderNotifySourceWrapper@@W7EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryChangeListener::AddRef(CRegistryChangeListener *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 4);
}
