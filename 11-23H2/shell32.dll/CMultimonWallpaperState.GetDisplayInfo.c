/*
 * XREFs of ?GetDisplayInfo@CMultimonWallpaperState@@QEAAPEAUIDisplayInformationStaticsInterop@@XZ
 * Callers:
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z
 * Callees:
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
struct IDisplayInformationStaticsInterop *__fastcall CMultimonWallpaperState::GetDisplayInfo(
        CMultimonWallpaperState *this)
{
  char *v1; // rbx
  int v2; // eax
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h]
  __int64 (__fastcall ***v6)(_QWORD, GUID *, char *); // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = (char *)this + 48;
  if ( !*((_QWORD *)this + 6) )
  {
    v6 = 0LL;
    v5 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Graphics.Display.DisplayInformation",
      0x2Cu,
      0x2Bu);
    if ( (int)RoGetActivationFactory(v5, (__int64)&GUID_c6a02a6c_d452_44dc_ba07_96f3c6adf9d1, (__int64)&v6) >= 0 )
    {
      v2 = (**v6)(v6, &GUID_7449121c_382b_4705_8da7_a795ba482013, v1);
      if ( v2 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2839LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v2);
      }
    }
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v6);
  }
  return *(struct IDisplayInformationStaticsInterop **)v1;
}
