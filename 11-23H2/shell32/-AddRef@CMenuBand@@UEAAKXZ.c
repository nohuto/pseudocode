/*
 * XREFs of ?AddRef@CMenuBand@@UEAAKXZ @ 0x1800ED7D0
 * Callers:
 *     ?AddRef@CMenuBand@@WBA@EAAKXZ @ 0x180182180 (-AddRef@CMenuBand@@WBA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WBAI@EAAKXZ @ 0x1801821A0 (-AddRef@CQuickLinks@@WBAI@EAAKXZ.c)
 *     ?AddRef@CISFBand@@WBBA@EAAKXZ @ 0x1801821C0 (-AddRef@CISFBand@@WBBA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WBBI@EAAKXZ @ 0x1801821E0 (-AddRef@CQuickLinks@@WBBI@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WBI@EAAKXZ @ 0x180182200 (-AddRef@CQuickLinks@@WBI@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WBOA@EAAKXZ @ 0x180182220 (-AddRef@CQuickLinks@@WBOA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WBOI@EAAKXZ @ 0x180182240 (-AddRef@CQuickLinks@@WBOI@EAAKXZ.c)
 *     ?AddRef@CMenuBand@@WCA@EAAKXZ @ 0x180182260 (-AddRef@CMenuBand@@WCA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WCI@EAAKXZ @ 0x180182280 (-AddRef@CQuickLinks@@WCI@EAAKXZ.c)
 *     ?AddRef@CMenuBand@@WDA@EAAKXZ @ 0x1801822A0 (-AddRef@CMenuBand@@WDA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WDI@EAAKXZ @ 0x1801822C0 (-AddRef@CQuickLinks@@WDI@EAAKXZ.c)
 *     ?AddRef@CMenuBand@@WGA@EAAKXZ @ 0x1801822E0 (-AddRef@CMenuBand@@WGA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WGI@EAAKXZ @ 0x180182300 (-AddRef@CQuickLinks@@WGI@EAAKXZ.c)
 *     ?AddRef@CISFBand@@WHA@EAAKXZ @ 0x180182320 (-AddRef@CISFBand@@WHA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WHI@EAAKXZ @ 0x180182340 (-AddRef@CQuickLinks@@WHI@EAAKXZ.c)
 *     ?AddRef@CISFBand@@WIA@EAAKXZ @ 0x180182360 (-AddRef@CISFBand@@WIA@EAAKXZ.c)
 *     ?AddRef@CTrackShellMenu@@W7EAAKXZ @ 0x180182F20 (-AddRef@CTrackShellMenu@@W7EAAKXZ.c)
 *     ?AddRef@CMenuBand@@WII@EAAKXZ @ 0x1801833A0 (-AddRef@CMenuBand@@WII@EAAKXZ.c)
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
