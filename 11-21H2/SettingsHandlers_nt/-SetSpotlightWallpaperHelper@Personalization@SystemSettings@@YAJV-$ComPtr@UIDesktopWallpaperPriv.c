/*
 * XREFs of ?SetSpotlightWallpaperHelper@Personalization@SystemSettings@@YAJV?$ComPtr@UIDesktopWallpaperPrivate2@@@WRL@Microsoft@@@Z @ 0x180145AC4
 * Callers:
 *     ?SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z @ 0x180145780 (-SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDesktopSpotlightCreative@DesktopSpotlightHelpers@CreativeFramework@@YAJPEAPEAG00@Z @ 0x1801444F8 (-GetDesktopSpotlightCreative@DesktopSpotlightHelpers@CreativeFramework@@YAJPEAPEAG00@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall SystemSettings::Personalization::SetSpotlightWallpaperHelper(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 **a4)
{
  int DesktopSpotlightCreative; // eax
  void *v6; // rbx
  void *v7; // rdi
  void *v8; // rsi
  int v9; // eax
  unsigned int v10; // ebp
  __int64 v11; // rcx
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  LPVOID v17; // [rsp+68h] [rbp+10h] BYREF
  LPVOID v18; // [rsp+70h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+20h] BYREF

  pv = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  DesktopSpotlightCreative = CreativeFramework::DesktopSpotlightHelpers::GetDesktopSpotlightCreative(
                               &v17,
                               (unsigned __int16 **)&v18,
                               (unsigned __int16 **)&pv,
                               a4);
  v6 = v17;
  v7 = v18;
  v8 = pv;
  if ( DesktopSpotlightCreative >= 0 && v17 && v18 && pv )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, LPVOID, LPVOID))(*(_QWORD *)*a1 + 200LL))(*a1, v18, pv, v17);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
        (const char *)(unsigned int)v9);
      CoTaskMemFree(v8);
      CoTaskMemFree(v7);
      CoTaskMemFree(v6);
      v11 = *a1;
      if ( *a1 )
      {
        *a1 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      return v10;
    }
  }
  else
  {
    v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, const wchar_t *))(*(_QWORD *)*a1 + 200LL))(
            *a1,
            0LL,
            0LL,
            L"1");
    v10 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA0,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
        (const char *)(unsigned int)v13);
      if ( v8 )
        CoTaskMemFree(v8);
      if ( v7 )
        CoTaskMemFree(v7);
      if ( v6 )
        CoTaskMemFree(v6);
      v14 = *a1;
      if ( *a1 )
      {
        *a1 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      return v10;
    }
  }
  if ( v8 )
    CoTaskMemFree(v8);
  if ( v7 )
    CoTaskMemFree(v7);
  if ( v6 )
    CoTaskMemFree(v6);
  v15 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return 0LL;
}
