/*
 * XREFs of ?TakeWindowScreenshot@ScreenShooter@@UEAAJPEAUHWND__@@PEBGH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_IsCapturable@ScreenShooter@@AEAA_NPEAUHWND__@@PEAUIUnknown@@@Z
 *     ?_PutOnClipboard@ScreenShooter@@AEAAJPEAUHBITMAP__@@@Z
 *     ?_ShowProtectedContentMessage@ScreenShooter@@AEAAJXZ
 *     ?_TakeScreenshot@ScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_dc30067046315353dd0c17a4018dc571___
 */

__int64 __fastcall ScreenShooter::TakeWindowScreenshot(
        ScreenShooter *this,
        HWND a2,
        const unsigned __int16 *a3,
        int a4)
{
  int v6; // edi
  char *v9; // r12
  __int64 *v10; // rax
  ScreenShooter *v11; // rcx
  char IsCapturable; // bl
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
    v10 = CWRLObjectWithGITSite::SiteUnk((__int64)v9, (__int64 *)&ho);
    IsCapturable = ScreenShooter::_IsCapturable(v11, a2, (struct IUnknown *)*v10);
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
        {
          ScreenShooter::_PutOnClipboard(v15, (HBITMAP)ho);
        }
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        v23 = 0;
        v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)&v20,
               (__int64)a3,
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
          {
            v16 = 0LL;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
      }
      if ( v16 )
      {
        DeleteObject(v16);
      }
    }
    else
    {
      return (unsigned int)ScreenShooter::_ShowProtectedContentMessage(v13);
    }
  }
  return (unsigned int)v6;
}
