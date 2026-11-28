/*
 * XREFs of ?Release@CExplorerBrowser@@UEAAKXZ @ 0x1801AC940
 * Callers:
 *     ?Release@CExplorerBrowser@@W7EAAKXZ @ 0x18016E190 (-Release@CExplorerBrowser@@W7EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WBA@EAAKXZ @ 0x18016E1B0 (-Release@CExplorerBrowser@@WBA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WBI@EAAKXZ @ 0x18016E1D0 (-Release@CExplorerBrowser@@WBI@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WCA@EAAKXZ @ 0x18016E1F0 (-Release@CExplorerBrowser@@WCA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WCI@EAAKXZ @ 0x18016E210 (-Release@CExplorerBrowser@@WCI@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WDA@EAAKXZ @ 0x18016E230 (-Release@CExplorerBrowser@@WDA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WGA@EAAKXZ @ 0x18016E250 (-Release@CExplorerBrowser@@WGA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WHA@EAAKXZ @ 0x18016E270 (-Release@CExplorerBrowser@@WHA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WHI@EAAKXZ @ 0x18016E290 (-Release@CExplorerBrowser@@WHI@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WIA@EAAKXZ @ 0x18016E2B0 (-Release@CExplorerBrowser@@WIA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WII@EAAKXZ @ 0x18016E2D0 (-Release@CExplorerBrowser@@WII@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WJA@EAAKXZ @ 0x18016E2F0 (-Release@CExplorerBrowser@@WJA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WJI@EAAKXZ @ 0x18016E310 (-Release@CExplorerBrowser@@WJI@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WKA@EAAKXZ @ 0x18016E330 (-Release@CExplorerBrowser@@WKA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WKI@EAAKXZ @ 0x18016E350 (-Release@CExplorerBrowser@@WKI@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WLA@EAAKXZ @ 0x18016E370 (-Release@CExplorerBrowser@@WLA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WLI@EAAKXZ @ 0x18016E390 (-Release@CExplorerBrowser@@WLI@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WMA@EAAKXZ @ 0x18016E3B0 (-Release@CExplorerBrowser@@WMA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WMI@EAAKXZ @ 0x18016E3D0 (-Release@CExplorerBrowser@@WMI@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WNA@EAAKXZ @ 0x18016E3F0 (-Release@CExplorerBrowser@@WNA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WNI@EAAKXZ @ 0x18016E410 (-Release@CExplorerBrowser@@WNI@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WOA@EAAKXZ @ 0x18016E430 (-Release@CExplorerBrowser@@WOA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WOI@EAAKXZ @ 0x18016E450 (-Release@CExplorerBrowser@@WOI@EAAKXZ.c)
 *     CExplorerBrowser_CreateInstance @ 0x1801AD5B0 (CExplorerBrowser_CreateInstance.c)
 *     ?s_NavigationWndProc@CExplorerBrowser@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180335440 (-s_NavigationWndProc@CExplorerBrowser@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?v_WndProc@CExplorerBrowser@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180335630 (-v_WndProc@CExplorerBrowser@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??_ECExplorerBrowser@@EEAAPEAXI@Z @ 0x18032B8B0 (--_ECExplorerBrowser@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CExplorerBrowser::Release(CExplorerBrowser *this)
{
  unsigned __int32 v1; // ebx
  CExplorerBrowser *v2; // rcx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 62);
  if ( !v1 )
  {
    v2 = (CExplorerBrowser *)((char *)this - 16);
    if ( v2 )
      CExplorerBrowser::`vector deleting destructor'(v2, 1u);
  }
  return v1;
}
