/*
 * XREFs of ?Release@CDesktopBrowser@@UEAAKXZ @ 0x180093FA0
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007AAB0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     SHCloseDesktopHandle @ 0x180093D30 (SHCloseDesktopHandle.c)
 *     SHDesktopMessageLoop @ 0x180093D40 (SHDesktopMessageLoop.c)
 *     ?Release@CDesktopBrowser@@W7EAAKXZ @ 0x18017EAB0 (-Release@CDesktopBrowser@@W7EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WBA@EAAKXZ @ 0x18017EAD0 (-Release@CDesktopBrowser@@WBA@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WBI@EAAKXZ @ 0x18017EAF0 (-Release@CDesktopBrowser@@WBI@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WCA@EAAKXZ @ 0x18017EB10 (-Release@CDesktopBrowser@@WCA@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WCI@EAAKXZ @ 0x18017EB30 (-Release@CDesktopBrowser@@WCI@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WDA@EAAKXZ @ 0x18017EB50 (-Release@CDesktopBrowser@@WDA@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WDI@EAAKXZ @ 0x18017EB70 (-Release@CDesktopBrowser@@WDI@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WEA@EAAKXZ @ 0x18017EB90 (-Release@CDesktopBrowser@@WEA@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WEI@EAAKXZ @ 0x18017EBB0 (-Release@CDesktopBrowser@@WEI@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WFA@EAAKXZ @ 0x18017EBD0 (-Release@CDesktopBrowser@@WFA@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WFI@EAAKXZ @ 0x18017EBF0 (-Release@CDesktopBrowser@@WFI@EAAKXZ.c)
 * Callees:
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x18006EA14 (--1CDesktopBrowser@@IEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CDesktopBrowser::Release(CDesktopBrowser *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 35);
  if ( !v2 && this )
  {
    CDesktopBrowser::~CDesktopBrowser(this);
    operator delete(this, 0x398uLL);
  }
  return v2;
}
