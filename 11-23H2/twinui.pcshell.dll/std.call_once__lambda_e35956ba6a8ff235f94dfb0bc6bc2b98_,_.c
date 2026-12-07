/*
 * XREFs of ??$call_once@V_lambda_e35956ba6a8ff235f94dfb0bc6bc2b98_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_e35956ba6a8ff235f94dfb0bc6bc2b98_@@@Z
 * Callers:
 *     ?GetThumbnailDevice@ThumbnailDeviceFactory@@UEAA?AV?$ComPtr@UIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@@@WRL@Microsoft@@XZ
 *     ?PreCreateThumbnailDevice@ThumbnailDeviceFactory@@UEAAXXZ
 * Callees:
 *     ??$ActivateInstance@UIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@1@@Z
 *     ??1_Init_once_completer@std@@QEAA@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
void __fastcall std::call_once<_lambda_e35956ba6a8ff235f94dfb0bc6bc2b98_,>(_RTL_RUN_ONCE *a1, __int64 *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  int v6; // eax
  BOOL fPending; // [rsp+20h] [rbp-48h] BYREF
  _RTL_RUN_ONCE *v8; // [rsp+28h] [rbp-40h] BYREF
  int v9; // [rsp+30h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-30h] BYREF
  __int64 v11; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !__std_init_once_begin_initialize(a1, 0, &fPending, 0LL) )
  {
    abort();
  }
  if ( fPending )
  {
    v8 = a1;
    v9 = 4;
    v4 = *a2;
    v11 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Shell.Multitasking.Desktop.DesktopThumbnailDevice",
      0x43u,
      0x42u);
    v5 = v11;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)(v4 + 48));
    v6 = Windows::Foundation::ActivateInstance<Windows::Internal::Shell::Multitasking::Desktop::IDesktopThumbnailDevice>(
           v5,
           (_QWORD *)(v4 + 48));
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        98LL,
        (__int64)"pcshell\\twinui\\virtualdesktopdatasource\\lib\\virtualdesktopdatasource.cpp",
        (const char *)(unsigned int)v6,
        fPending);
    }
    v9 = 0;
    std::_Init_once_completer::~_Init_once_completer((std::_Init_once_completer *)&v8);
  }
}
