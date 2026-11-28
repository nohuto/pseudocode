/*
 * XREFs of ?TakeWindowScreenshot@ScreenShooter@@UEAAJPEAUHWND__@@PEBGH@Z @ 0x180131600
 * Callers:
 *     <none>
 * Callees:
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180032A2C (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_dc30067046315353dd0c17a4018dc571___ @ 0x18012B8A4 (Windows--Internal--ComTaskPool--QueueTask__lambda_dc30067046315353dd0c17a4018dc571___.c)
 *     ?_IsCapturable@ScreenShooter@@AEAA_NPEAUHWND__@@PEAUIUnknown@@@Z @ 0x180131C48 (-_IsCapturable@ScreenShooter@@AEAA_NPEAUHWND__@@PEAUIUnknown@@@Z.c)
 *     ?_PutOnClipboard@ScreenShooter@@AEAAJPEAUHBITMAP__@@@Z @ 0x180131EC8 (-_PutOnClipboard@ScreenShooter@@AEAAJPEAUHBITMAP__@@@Z.c)
 *     ?_ShowProtectedContentMessage@ScreenShooter@@AEAAJXZ @ 0x180132408 (-_ShowProtectedContentMessage@ScreenShooter@@AEAAJXZ.c)
 *     ?_TakeScreenshot@ScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x180132794 (-_TakeScreenshot@ScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall ScreenShooter::TakeWindowScreenshot(
        ScreenShooter *this,
        HWND a2,
        const unsigned __int16 *a3,
        int a4)
{
  int v6; // edi
  char *v9; // r12
  struct IUnknown **v10; // rax
  ScreenShooter *v11; // rcx
  bool IsCapturable; // bl
  ScreenShooter *v13; // rcx
  int v14; // eax
  ScreenShooter *v15; // rcx
  HGDIOBJ v16; // rbx
  __int64 v17; // rcx
  HGDIOBJ ho; // [rsp+20h] [rbp-60h] BYREF
  __int64 v20; // [rsp+28h] [rbp-58h] BYREF
  __int64 v21; // [rsp+30h] [rbp-50h]
  __int64 v22; // [rsp+38h] [rbp-48h]
  char v23; // [rsp+40h] [rbp-40h]
  HGDIOBJ v24; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v25[3]; // [rsp+50h] [rbp-30h] BYREF
  char v26; // [rsp+68h] [rbp-18h]
  char *v27; // [rsp+70h] [rbp-10h]

  v6 = 0;
  if ( !FindWindowW(L"Shell_ScreenshotOverlay", 0LL) )
  {
    v9 = (char *)this - 104;
    v10 = (struct IUnknown **)CWRLObjectWithGITSite::SiteUnk((__int64)v9, &ho);
    IsCapturable = ScreenShooter::_IsCapturable(v11, a2, *v10);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ho);
    if ( IsCapturable )
    {
      ho = 0LL;
      v14 = ScreenShooter::_TakeScreenshot(a2, (HBITMAP *)&ho);
      v16 = ho;
      v6 = v14;
      if ( v14 >= 0 )
      {
        if ( a4 )
          ScreenShooter::_PutOnClipboard(v15, (HBITMAP)ho);
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        v23 = 0;
        v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)&v20,
               a3,
               0xFFFFFFFFFFFFFFFFuLL);
        if ( v6 >= 0 )
        {
          v25[1] = v21;
          v25[2] = v22;
          v25[0] = v20;
          v24 = v16;
          v20 = 0LL;
          v22 = 0LL;
          v21 = 0LL;
          v26 = 0;
          v23 = 1;
          v27 = v9;
          v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_dc30067046315353dd0c17a4018dc571___(v17, (__int64)&v24);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
          if ( v6 >= 0 )
            v16 = 0LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
      }
      if ( v16 )
        DeleteObject(v16);
    }
    else
    {
      return (unsigned int)ScreenShooter::_ShowProtectedContentMessage(v13);
    }
  }
  return (unsigned int)v6;
}
