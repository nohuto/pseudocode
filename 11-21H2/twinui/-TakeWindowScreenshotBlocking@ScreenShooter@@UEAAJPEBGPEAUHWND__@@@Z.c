/*
 * XREFs of ?TakeWindowScreenshotBlocking@ScreenShooter@@UEAAJPEBGPEAUHWND__@@@Z @ 0x180131780
 * Callers:
 *     <none>
 * Callees:
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180032A2C (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_IsCapturable@ScreenShooter@@AEAA_NPEAUHWND__@@PEAUIUnknown@@@Z @ 0x180131C48 (-_IsCapturable@ScreenShooter@@AEAA_NPEAUHWND__@@PEAUIUnknown@@@Z.c)
 *     ?_SaveToFile@ScreenShooter@@AEAAJPEAUHBITMAP__@@PEBG@Z @ 0x1801321E0 (-_SaveToFile@ScreenShooter@@AEAAJPEAUHBITMAP__@@PEBG@Z.c)
 *     ?_ShowProtectedContentMessage@ScreenShooter@@AEAAJXZ @ 0x180132408 (-_ShowProtectedContentMessage@ScreenShooter@@AEAAJXZ.c)
 *     ?_TakeScreenshot@ScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x180132794 (-_TakeScreenshot@ScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall ScreenShooter::TakeWindowScreenshotBlocking(
        ScreenShooter *this,
        const unsigned __int16 *a2,
        HWND a3)
{
  unsigned int v3; // edi
  HWND DesktopWindow; // rsi
  struct IUnknown **v7; // rax
  ScreenShooter *v8; // rcx
  bool IsCapturable; // bl
  ScreenShooter *v10; // rcx
  int v11; // eax
  ScreenShooter *v12; // rcx
  HGDIOBJ v13; // rbx
  HGDIOBJ ho; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  DesktopWindow = a3;
  if ( !a3 )
    DesktopWindow = GetDesktopWindow();
  if ( !FindWindowW(L"Shell_ScreenshotOverlay", 0LL) )
  {
    v7 = (struct IUnknown **)CWRLObjectWithGITSite::SiteUnk((__int64)this - 104, &ho);
    IsCapturable = ScreenShooter::_IsCapturable(v8, DesktopWindow, *v7);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ho);
    if ( IsCapturable )
    {
      ho = 0LL;
      v11 = ScreenShooter::_TakeScreenshot(DesktopWindow, (HBITMAP *)&ho);
      v13 = ho;
      v3 = v11;
      if ( v11 >= 0 )
        v3 = ScreenShooter::_SaveToFile(v12, (HBITMAP)ho, a2);
      if ( v13 )
        DeleteObject(v13);
    }
    else
    {
      return (unsigned int)ScreenShooter::_ShowProtectedContentMessage(v10);
    }
  }
  return v3;
}
