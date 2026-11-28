/*
 * XREFs of ?AddRef@CRecycleBinBase@@UEAAKXZ @ 0x1800F7240
 * Callers:
 *     ?AddRef@CRecycleBinBase@@W7EAAKXZ @ 0x180148B30 (-AddRef@CRecycleBinBase@@W7EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WBA@EAAKXZ @ 0x180148B50 (-AddRef@CDesktopBrowser@@WBA@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WBI@EAAKXZ @ 0x180149490 (-AddRef@CDesktopBrowser@@WBI@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WCA@EAAKXZ @ 0x1801494B0 (-AddRef@CDesktopBrowser@@WCA@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WCI@EAAKXZ @ 0x1801494D0 (-AddRef@CDesktopBrowser@@WCI@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WDA@EAAKXZ @ 0x1801494F0 (-AddRef@CDesktopBrowser@@WDA@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WDI@EAAKXZ @ 0x180149510 (-AddRef@CDesktopBrowser@@WDI@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WEA@EAAKXZ @ 0x180149530 (-AddRef@CDesktopBrowser@@WEA@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WEI@EAAKXZ @ 0x180149550 (-AddRef@CDesktopBrowser@@WEI@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WFA@EAAKXZ @ 0x180149570 (-AddRef@CDesktopBrowser@@WFA@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WFI@EAAKXZ @ 0x180149590 (-AddRef@CDesktopBrowser@@WFI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecycleBinBase::AddRef(CRecycleBinBase *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 35);
}
