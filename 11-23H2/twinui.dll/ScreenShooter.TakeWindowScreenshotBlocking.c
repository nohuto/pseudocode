/*
 * XREFs of ?TakeWindowScreenshotBlocking@ScreenShooter@@UEAAJPEBGPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsCapturable@ScreenShooter@@AEAA_NPEAUHWND__@@PEAUIUnknown@@@Z
 *     ?_SaveToFile@ScreenShooter@@AEAAJPEAUHBITMAP__@@PEBG@Z
 *     ?_ShowProtectedContentMessage@ScreenShooter@@AEAAJXZ
 *     ?_TakeScreenshot@ScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 */

__int64 __fastcall ScreenShooter::TakeWindowScreenshotBlocking(ScreenShooter *this, char *a2, HWND a3)
{
  unsigned int v3; // edi
  HWND DesktopWindow; // rsi
  __int64 *v7; // rax
  ScreenShooter *v8; // rcx
  char IsCapturable; // bl
  ScreenShooter *v10; // rcx
  int v11; // eax
  ScreenShooter *v12; // rcx
  HGDIOBJ v13; // rbx
  HGDIOBJ ho; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  DesktopWindow = a3;
  if ( !a3 )
  {
    DesktopWindow = GetDesktopWindow();
  }
  if ( !FindWindowW(L"Shell_ScreenshotOverlay", 0LL) )
  {
    v7 = CWRLObjectWithGITSite::SiteUnk((__int64)this - 104, (__int64 *)&ho);
    IsCapturable = ScreenShooter::_IsCapturable(v8, DesktopWindow, (struct IUnknown *)*v7);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ho);
    if ( IsCapturable )
    {
      ho = 0LL;
      v11 = ScreenShooter::_TakeScreenshot(DesktopWindow, (HBITMAP *)&ho);
      v13 = ho;
      v3 = v11;
      if ( v11 >= 0 )
      {
        v3 = ScreenShooter::_SaveToFile(v12, (HBITMAP)ho, a2);
      }
      if ( v13 )
      {
        DeleteObject(v13);
      }
    }
    else
    {
      return (unsigned int)ScreenShooter::_ShowProtectedContentMessage(v10);
    }
  }
  return v3;
}
