/*
 * XREFs of _lambda_d62d06b842043f1a59a233d09cef324a_::operator()
 * Callers:
 *     ?GetDesktopWallpaperHelper@PersonalizePreview@Personalization@SystemSettings@@AEAAAEAVDesktopWallpaperHelper@23@XZ
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?get@?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA?AVDesktopWallpaperHelper@Personalization@SystemSettings@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?valid@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_d62d06b842043f1a59a233d09cef324a_::operator()(__int64 *a1)
{
  char result; // al
  __int64 *v3; // rcx
  __int64 *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rdi
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  result = std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::valid((_BYTE *)(*a1 + 280));
  if ( result )
  {
    try
    {
      v4 = std::future<SystemSettings::Personalization::DesktopWallpaperHelper>::get(v3, &v10);
      v5 = *a1;
      v6 = *v4;
      if ( *(_QWORD *)(v5 + 296) != *v4 )
      {
        if ( v6 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(*v4);
        }
        v9 = *(_QWORD *)(v5 + 296);
        *(_QWORD *)(v5 + 296) = v6;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      }
      result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
    catch ( ... )
    {
      return wil::details::in1diag3::Log_CaughtException(
               retaddr,
               (void *)0x3B7,
               (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
               v7);
    }
  }
  return result;
}
