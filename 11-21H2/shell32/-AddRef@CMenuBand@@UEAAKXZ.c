/*
 * XREFs of ?AddRef@CMenuBand@@UEAAKXZ @ 0x1800F6760
 * Callers:
 *     ?AddRef@CTrackShellMenu@@W7EAAKXZ @ 0x180147990 (-AddRef@CTrackShellMenu@@W7EAAKXZ.c)
 *     ?AddRef@CMenuBand@@WBA@EAAKXZ @ 0x1801479B0 (-AddRef@CMenuBand@@WBA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WBI@EAAKXZ @ 0x1801479D0 (-AddRef@CQuickLinks@@WBI@EAAKXZ.c)
 *     ?AddRef@CMenuBand@@WCA@EAAKXZ @ 0x1801479F0 (-AddRef@CMenuBand@@WCA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WCI@EAAKXZ @ 0x180147A10 (-AddRef@CQuickLinks@@WCI@EAAKXZ.c)
 *     ?AddRef@CMenuBand@@WDA@EAAKXZ @ 0x180147A30 (-AddRef@CMenuBand@@WDA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WDI@EAAKXZ @ 0x180147A50 (-AddRef@CQuickLinks@@WDI@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WBAI@EAAKXZ @ 0x18014C690 (-AddRef@CQuickLinks@@WBAI@EAAKXZ.c)
 *     ?AddRef@CISFBand@@WBBA@EAAKXZ @ 0x18014C6B0 (-AddRef@CISFBand@@WBBA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WBBI@EAAKXZ @ 0x18014C6D0 (-AddRef@CQuickLinks@@WBBI@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WBOA@EAAKXZ @ 0x18014C6F0 (-AddRef@CQuickLinks@@WBOA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WBOI@EAAKXZ @ 0x18014C710 (-AddRef@CQuickLinks@@WBOI@EAAKXZ.c)
 *     ?AddRef@CMenuBand@@WGA@EAAKXZ @ 0x18014C730 (-AddRef@CMenuBand@@WGA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WGI@EAAKXZ @ 0x18014C750 (-AddRef@CQuickLinks@@WGI@EAAKXZ.c)
 *     ?AddRef@CISFBand@@WHA@EAAKXZ @ 0x18014C770 (-AddRef@CISFBand@@WHA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WHI@EAAKXZ @ 0x18014C790 (-AddRef@CQuickLinks@@WHI@EAAKXZ.c)
 *     ?AddRef@CISFBand@@WIA@EAAKXZ @ 0x18014C7B0 (-AddRef@CISFBand@@WIA@EAAKXZ.c)
 *     ?AddRef@CMenuBand@@WII@EAAKXZ @ 0x18014D7D0 (-AddRef@CMenuBand@@WII@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuBand::AddRef(CMenuBand *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 16) + 1);
  *((_DWORD *)this + 16) = result;
  return result;
}
