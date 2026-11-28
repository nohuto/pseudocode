/*
 * XREFs of _lambda_5274f49cdf527cac793b35a8ff6749f9_::operator() @ 0x18015B198
 * Callers:
 *     ?GetDesktopWallpaperHelper@PersonalizePreview@Personalization@SystemSettings@@AEAAAEAVDesktopWallpaperHelper@23@XZ @ 0x18015B604 (-GetDesktopWallpaperHelper@PersonalizePreview@Personalization@SystemSettings@@AEAAAEAVDesktopWal.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?get@?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA?AVDesktopWallpaperHelper@Personalization@SystemSettings@@XZ @ 0x18015DA8C (-get@-$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA-AVDesktopWallpa.c)
 *     ?valid@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ @ 0x18015E130 (-valid@-$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_5274f49cdf527cac793b35a8ff6749f9_::operator()(__int64 *a1)
{
  __int64 result; // rax
  _QWORD *v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rdi
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  result = std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::valid(*a1 + 280);
  if ( (_BYTE)result )
  {
    try
    {
      v3 = (_QWORD *)std::future<SystemSettings::Personalization::DesktopWallpaperHelper>::get();
      v4 = *a1;
      v5 = *v3;
      if ( *(_QWORD *)(v4 + 296) != *v3 )
      {
        if ( v5 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(*v3);
        v8 = *(_QWORD *)(v4 + 296);
        *(_QWORD *)(v4 + 296) = v5;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      }
      result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    }
    catch ( ... )
    {
      return wil::details::in1diag3::Log_CaughtException(
               retaddr,
               (void *)0x28C,
               (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
               v6);
    }
  }
  return result;
}
