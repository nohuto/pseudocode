/*
 * XREFs of ?Release@CDrivesViewCallback@@UEAAKXZ @ 0x1801C29C0
 * Callers:
 *     ?Release@CDrivesViewCallback@@W7EAAKXZ @ 0x1801756D0 (-Release@CDrivesViewCallback@@W7EAAKXZ.c)
 *     ?Release@CCDBurnFolderViewCB@@WBA@EAAKXZ @ 0x1801756F0 (-Release@CCDBurnFolderViewCB@@WBA@EAAKXZ.c)
 *     ?Release@CCDBurnFolderViewCB@@WBI@EAAKXZ @ 0x180175710 (-Release@CCDBurnFolderViewCB@@WBI@EAAKXZ.c)
 *     ?Release@CCDBurnFolderViewCB@@WCA@EAAKXZ @ 0x180175730 (-Release@CCDBurnFolderViewCB@@WCA@EAAKXZ.c)
 *     ?Release@CCDBurnFolderViewCB@@WCI@EAAKXZ @ 0x180175750 (-Release@CCDBurnFolderViewCB@@WCI@EAAKXZ.c)
 *     ?Release@CDrivesViewCallback@@WFI@EAAKXZ @ 0x18017D740 (-Release@CDrivesViewCallback@@WFI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDrivesViewCallback::Release(CBaseShellFolderViewCB *this)
{
  return CBaseShellFolderViewCB::Release(this);
}
