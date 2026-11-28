/*
 * XREFs of ?Release@CDesktopBrowser@@UEAAKXZ @ 0x1800CDBA0
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A63D8 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     SHCloseDesktopHandle @ 0x1800CD930 (SHCloseDesktopHandle.c)
 *     SHDesktopMessageLoop @ 0x1800CD940 (SHDesktopMessageLoop.c)
 *     ?Release@CDesktopBrowser@@W7EAAKXZ @ 0x180149710 (-Release@CDesktopBrowser@@W7EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WBA@EAAKXZ @ 0x180149730 (-Release@CDesktopBrowser@@WBA@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WBI@EAAKXZ @ 0x180149750 (-Release@CDesktopBrowser@@WBI@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WCA@EAAKXZ @ 0x180149770 (-Release@CDesktopBrowser@@WCA@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WCI@EAAKXZ @ 0x180149790 (-Release@CDesktopBrowser@@WCI@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WDA@EAAKXZ @ 0x1801497B0 (-Release@CDesktopBrowser@@WDA@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WDI@EAAKXZ @ 0x1801497D0 (-Release@CDesktopBrowser@@WDI@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WEA@EAAKXZ @ 0x1801497F0 (-Release@CDesktopBrowser@@WEA@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WEI@EAAKXZ @ 0x180149810 (-Release@CDesktopBrowser@@WEI@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WFA@EAAKXZ @ 0x180149830 (-Release@CDesktopBrowser@@WFA@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WFI@EAAKXZ @ 0x180149850 (-Release@CDesktopBrowser@@WFI@EAAKXZ.c)
 * Callees:
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1800580A4 (--1CDesktopBrowser@@IEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CDesktopBrowser::Release(CDesktopBrowser *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 35);
  if ( !v2 && this )
  {
    CDesktopBrowser::~CDesktopBrowser(this);
    operator delete(this, 0x2D8uLL);
  }
  return v2;
}
