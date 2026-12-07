/*
 * XREFs of ?AddRef@CContextMenuForwarder@@UEAAKXZ
 * Callers:
 *     ?AddRef@CFolderShortcut@@W7EAAKXZ
 *     ?AddRef@CFolderShortcut@@WBA@EAAKXZ
 *     ?AddRef@CFolderShortcut@@WBI@EAAKXZ
 *     ?AddRef@CFolderShortcut@@WCA@EAAKXZ
 *     ?AddRef@CFolderShortcut@@WCI@EAAKXZ
 *     ?AddRef@CFolderShortcut@@WDA@EAAKXZ
 *     ?AddRef@CFolderShortcut@@WDI@EAAKXZ
 *     ?AddRef@CFolderShortcut@@WEA@EAAKXZ
 *     ?AddRef@CFolderShortcut@@WEI@EAAKXZ
 *     ?AddRef@CFolderShortcut@@WFA@EAAKXZ
 *     ?AddRef@CFolderShortcut@@WFI@EAAKXZ
 *     ?AddRef@CFolderShortcut@@WGA@EAAKXZ
 *     ?AddRef@CFolderShortcut@@WGI@EAAKXZ
 *     ?AddRef@CFolderShortcut@@WHA@EAAKXZ
 *     ?AddRef@CFolderShortcut@@WHI@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CContextMenuForwarder::AddRef(CContextMenuForwarder *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 32);
}
