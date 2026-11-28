/*
 * XREFs of ?AddRef@CBaseShellFolderViewCB@@UEAAKXZ @ 0x1800E6860
 * Callers:
 *     ?AddRef@CSharePointViewFVCB@@W7EAAKXZ @ 0x1801711F0 (-AddRef@CSharePointViewFVCB@@W7EAAKXZ.c)
 *     ?AddRef@CSendToMenu@@WBA@EAAKXZ @ 0x180171210 (-AddRef@CSendToMenu@@WBA@EAAKXZ.c)
 *     ?AddRef@CSharePointViewFVCB@@WBI@EAAKXZ @ 0x180171230 (-AddRef@CSharePointViewFVCB@@WBI@EAAKXZ.c)
 *     ?AddRef@CSendToMenu@@WCA@EAAKXZ @ 0x180171250 (-AddRef@CSendToMenu@@WCA@EAAKXZ.c)
 *     ?AddRef@CSharePointViewFVCB@@WCI@EAAKXZ @ 0x180171270 (-AddRef@CSharePointViewFVCB@@WCI@EAAKXZ.c)
 *     ?AddRef@CSendToMenu@@WDA@EAAKXZ @ 0x1801739F0 (-AddRef@CSendToMenu@@WDA@EAAKXZ.c)
 *     ?AddRef@CDrivesViewCallback@@WFI@EAAKXZ @ 0x18017D660 (-AddRef@CDrivesViewCallback@@WFI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseShellFolderViewCB::AddRef(CBaseShellFolderViewCB *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 14);
}
