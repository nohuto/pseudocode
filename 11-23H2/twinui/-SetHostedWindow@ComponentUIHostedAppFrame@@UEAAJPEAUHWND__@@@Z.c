/*
 * XREFs of ?SetHostedWindow@ComponentUIHostedAppFrame@@UEAAJPEAUHWND__@@@Z @ 0x18031CE30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180149268 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     CCrashDetector::StartMonitoringThreadOfWindow__lambda_d3c2e6dbebc67ef3beed4b3742f59b92___ @ 0x18031A778 (CCrashDetector--StartMonitoringThreadOfWindow__lambda_d3c2e6dbebc67ef3beed4b3742f59b92___.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x18031A870 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ?EnsureRegisteredPLMExemption@ComponentUIHostedAppFrame@@AEAAJPEAUHWND__@@@Z @ 0x18031B6B0 (-EnsureRegisteredPLMExemption@ComponentUIHostedAppFrame@@AEAAJPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIHostedAppFrame::SetHostedWindow(ComponentUIHostedAppFrame *this, HWND a2)
{
  const char *v3; // r9
  __int64 v4; // rdx
  int v6; // eax
  unsigned int v7; // edi
  int started; // eax
  int v9; // eax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  *((_QWORD *)this + 23) = a2;
  if ( !SetPropW(*((HWND *)this + 14), L"CrossProcessChildHWND", a2) )
  {
    v4 = 410LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v4,
             (unsigned int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v3);
  }
  if ( !SetPropW(*((HWND *)this + 23), L"CrossProcessParentHWND", *((HANDLE *)this + 14)) )
  {
    v4 = 411LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v4,
             (unsigned int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v3);
  }
  if ( !SetPropW(*((HWND *)this + 23), L"UIA_WindowVisibilityOverridden", HANDLE_FLAG_INHERIT) )
  {
    v4 = 416LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v4,
             (unsigned int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v3);
  }
  if ( !SetPropW(*((HWND *)this + 23), L"UIA_HWNDXOffset", HANDLE_FLAG_INHERIT) )
  {
    v4 = 417LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v4,
             (unsigned int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v3);
  }
  if ( *((_QWORD *)this + 22) )
  {
    v12 = 0LL;
    v6 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationEventSink>>>(
           (ComponentUIHostedAppFrame *)((char *)this + 176),
           &v12);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A6,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)(unsigned int)v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      return v7;
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 24LL))(v12, *((_QWORD *)this + 23));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  v12 = *((_QWORD *)this + 14);
  started = CCrashDetector::StartMonitoringThreadOfWindow__lambda_d3c2e6dbebc67ef3beed4b3742f59b92___(
              (char *)this + 216,
              *((HWND *)this + 23),
              &v12);
  v7 = started;
  if ( started < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AB,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      (const char *)(unsigned int)started);
    return v7;
  }
  v9 = ComponentUIHostedAppFrame::EnsureRegisteredPLMExemption(
         (ComponentUIHostedAppFrame *)((char *)this - 8),
         *((HWND *)this + 23));
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1AD,
    (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
