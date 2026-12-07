/*
 * XREFs of ?AddRef@CBaseShellFolderViewCB@@UEAAKXZ
 * Callers:
 *     ?AddRef@CDrivesViewCallback@@WFI@EAAKXZ
 *     ?AddRef@CSendToMenu@@WBA@EAAKXZ
 *     ?AddRef@CSendToMenu@@WCA@EAAKXZ
 *     ?AddRef@CSendToMenu@@WDA@EAAKXZ
 *     ?AddRef@CSharePointViewFVCB@@W7EAAKXZ
 *     ?AddRef@CSharePointViewFVCB@@WBI@EAAKXZ
 *     ?AddRef@CSharePointViewFVCB@@WCI@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseShellFolderViewCB::AddRef(CBaseShellFolderViewCB *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 14);
}
