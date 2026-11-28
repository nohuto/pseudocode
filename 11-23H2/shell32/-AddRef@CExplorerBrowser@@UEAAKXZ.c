/*
 * XREFs of ?AddRef@CExplorerBrowser@@UEAAKXZ @ 0x1800E5E00
 * Callers:
 *     ?AddRef@CExplorerBrowser@@W7EAAKXZ @ 0x18016DF00 (-AddRef@CExplorerBrowser@@W7EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WBA@EAAKXZ @ 0x18016DF20 (-AddRef@CExplorerBrowser@@WBA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WBI@EAAKXZ @ 0x18016DF40 (-AddRef@CExplorerBrowser@@WBI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WCA@EAAKXZ @ 0x18016DF60 (-AddRef@CExplorerBrowser@@WCA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WCI@EAAKXZ @ 0x18016DF80 (-AddRef@CExplorerBrowser@@WCI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WDA@EAAKXZ @ 0x18016DFA0 (-AddRef@CExplorerBrowser@@WDA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WGA@EAAKXZ @ 0x18016DFC0 (-AddRef@CExplorerBrowser@@WGA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WHA@EAAKXZ @ 0x18016DFE0 (-AddRef@CExplorerBrowser@@WHA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WHI@EAAKXZ @ 0x18016E000 (-AddRef@CExplorerBrowser@@WHI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WIA@EAAKXZ @ 0x18016E020 (-AddRef@CExplorerBrowser@@WIA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WII@EAAKXZ @ 0x18016E040 (-AddRef@CExplorerBrowser@@WII@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WJA@EAAKXZ @ 0x18016E060 (-AddRef@CExplorerBrowser@@WJA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WJI@EAAKXZ @ 0x18016E080 (-AddRef@CExplorerBrowser@@WJI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WKA@EAAKXZ @ 0x18016E0A0 (-AddRef@CExplorerBrowser@@WKA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WKI@EAAKXZ @ 0x18016E0C0 (-AddRef@CExplorerBrowser@@WKI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WLA@EAAKXZ @ 0x18016E0E0 (-AddRef@CExplorerBrowser@@WLA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WLI@EAAKXZ @ 0x18016E100 (-AddRef@CExplorerBrowser@@WLI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WMA@EAAKXZ @ 0x18016E120 (-AddRef@CExplorerBrowser@@WMA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WMI@EAAKXZ @ 0x18016E140 (-AddRef@CExplorerBrowser@@WMI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WNA@EAAKXZ @ 0x18016E160 (-AddRef@CExplorerBrowser@@WNA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WNI@EAAKXZ @ 0x18016E180 (-AddRef@CExplorerBrowser@@WNI@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WOA@EAAKXZ @ 0x18016E1A0 (-AddRef@CExplorerBrowser@@WOA@EAAKXZ.c)
 *     ?AddRef@CExplorerBrowser@@WOI@EAAKXZ @ 0x18016E1C0 (-AddRef@CExplorerBrowser@@WOI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerBrowser::AddRef(CExplorerBrowser *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 62);
}
