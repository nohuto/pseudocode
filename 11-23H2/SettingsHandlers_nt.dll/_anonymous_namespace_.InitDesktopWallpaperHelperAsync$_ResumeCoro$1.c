/*
 * XREFs of _anonymous_namespace_::InitDesktopWallpaperHelperAsync$_ResumeCoro$1
 * Callers:
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync$_InitCoro$2
 * Callees:
 *     ??$return_value@VDesktopWallpaperHelper@Personalization@SystemSettings@@@promise_type@?$coroutine_traits@V?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@$$V@experimental@std@@QEAAX$$QEAVDesktopWallpaperHelper@Personalization@SystemSettings@@@Z
 *     ??1?$promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
void __fastcall anonymous_namespace_::InitDesktopWallpaperHelperAsync__ResumeCoro_1(__int64 a1)
{
  HRESULT v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 3:
    case 5:
      goto LABEL_6;
    case 2:
      *(_WORD *)(a1 + 8) = 4;
      `winrt::resume_background'::`2'::awaitable::await_suspend(a1, (void *)a1);
      break;
    case 4:
      *(_QWORD *)(a1 + 16) = 0LL;
      v2 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize((LPVOID *)(a1 + 16));
      if ( v2 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          174LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v2);
      }
      std::experimental::coroutine_traits<std::future<SystemSettings::Personalization::DesktopWallpaperHelper>,>::promise_type::return_value<SystemSettings::Personalization::DesktopWallpaperHelper>(
        (_BYTE *)(a1 - 32),
        (_QWORD *)(a1 + 16));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 16));
LABEL_6:
      std::promise<SystemSettings::Personalization::DesktopWallpaperHelper>::~promise<SystemSettings::Personalization::DesktopWallpaperHelper>((__int64 *)(a1 - 32));
      if ( *(_WORD *)(a1 + 10) )
      {
        operator delete((void *)(a1 - 32));
      }
      break;
    default:
      __debugbreak();
      break;
  }
}
