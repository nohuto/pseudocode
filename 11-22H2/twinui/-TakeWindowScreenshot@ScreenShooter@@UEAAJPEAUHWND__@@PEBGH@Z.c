/*
 * XREFs of ?TakeWindowScreenshot@ScreenShooter@@UEAAJPEAUHWND__@@PEBGH@Z @ 0x18015F740
 * Callers:
 *     <none>
 * Callees:
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18001AC00 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_dc30067046315353dd0c17a4018dc571___ @ 0x180159CE0 (Windows--Internal--ComTaskPool--QueueTask__lambda_dc30067046315353dd0c17a4018dc571___.c)
 *     ?_IsCapturable@ScreenShooter@@AEAA_NPEAUHWND__@@PEAUIUnknown@@@Z @ 0x18015FD88 (-_IsCapturable@ScreenShooter@@AEAA_NPEAUHWND__@@PEAUIUnknown@@@Z.c)
 *     ?_PutOnClipboard@ScreenShooter@@AEAAJPEAUHBITMAP__@@@Z @ 0x180160008 (-_PutOnClipboard@ScreenShooter@@AEAAJPEAUHBITMAP__@@@Z.c)
 *     ?_ShowProtectedContentMessage@ScreenShooter@@AEAAJXZ @ 0x180160548 (-_ShowProtectedContentMessage@ScreenShooter@@AEAAJXZ.c)
 *     ?_TakeScreenshot@ScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x1801608D4 (-_TakeScreenshot@ScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z.c)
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
  __int64 v16; // r9
  HGDIOBJ v17; // rbx
  __int64 v18; // rcx
  HGDIOBJ ho; // [rsp+20h] [rbp-60h] BYREF
  __int64 v21; // [rsp+28h] [rbp-58h] BYREF
  __int64 v22; // [rsp+30h] [rbp-50h]
  __int64 v23; // [rsp+38h] [rbp-48h]
  char v24; // [rsp+40h] [rbp-40h]
  HGDIOBJ v25; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v26[3]; // [rsp+50h] [rbp-30h] BYREF
  char v27; // [rsp+68h] [rbp-18h]
  char *v28; // [rsp+70h] [rbp-10h]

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
      v17 = ho;
      v6 = v14;
      if ( v14 >= 0 )
      {
        if ( a4 )
          ScreenShooter::_PutOnClipboard(v15, (HBITMAP)ho);
        v21 = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        v24 = 0;
        v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)&v21,
               (__int64)a3,
               0xFFFFFFFFFFFFFFFFuLL,
               v16);
        if ( v6 >= 0 )
        {
          v26[1] = v22;
          v26[2] = v23;
          v26[0] = v21;
          v25 = v17;
          v21 = 0LL;
          v23 = 0LL;
          v22 = 0LL;
          v27 = 0;
          v24 = 1;
          v28 = v9;
          v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_dc30067046315353dd0c17a4018dc571___(v18, (__int64)&v25);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
          if ( v6 >= 0 )
            v17 = 0LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      }
      if ( v17 )
        DeleteObject(v17);
    }
    else
    {
      return (unsigned int)ScreenShooter::_ShowProtectedContentMessage(v13);
    }
  }
  return (unsigned int)v6;
}
