/*
 * XREFs of ?Release@CDrivesViewCallback@@UEAAKXZ @ 0x1801C2E30
 * Callers:
 *     ?Release@CDrivesViewCallback@@W7EAAKXZ @ 0x180175C20 (-Release@CDrivesViewCallback@@W7EAAKXZ.c)
 *     ?Release@CCDBurnFolderViewCB@@WBA@EAAKXZ @ 0x180175C40 (-Release@CCDBurnFolderViewCB@@WBA@EAAKXZ.c)
 *     ?Release@CCDBurnFolderViewCB@@WBI@EAAKXZ @ 0x180175C60 (-Release@CCDBurnFolderViewCB@@WBI@EAAKXZ.c)
 *     ?Release@CCDBurnFolderViewCB@@WCA@EAAKXZ @ 0x180175C80 (-Release@CCDBurnFolderViewCB@@WCA@EAAKXZ.c)
 *     ?Release@CCDBurnFolderViewCB@@WCI@EAAKXZ @ 0x180175CA0 (-Release@CCDBurnFolderViewCB@@WCI@EAAKXZ.c)
 *     ?Release@CDrivesViewCallback@@WFI@EAAKXZ @ 0x18017DC90 (-Release@CDrivesViewCallback@@WFI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDrivesViewCallback::Release(CBaseShellFolderViewCB *this)
{
  return CBaseShellFolderViewCB::Release(this);
}
