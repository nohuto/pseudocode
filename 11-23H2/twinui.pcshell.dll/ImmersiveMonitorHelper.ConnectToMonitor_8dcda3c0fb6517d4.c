/*
 * XREFs of ?ConnectToMonitor@ImmersiveMonitorHelper@@QEAA_NPEAUHWND__@@UtagPOINT@@@Z
 * Callers:
 *     XamlLauncher::LauncherShowRequested$_ResumeCoro$1
 * Callees:
 *     ?ConnectToMonitor@ImmersiveMonitorHelper@@QEAA_NPEAUIImmersiveMonitor@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
bool __fastcall ImmersiveMonitorHelper::ConnectToMonitor(
        ImmersiveMonitorHelper *this,
        HWND hWndFrom,
        struct tagPOINT a3)
{
  __int64 (*v4)(void); // rbx
  int v5; // eax
  bool v6; // bl
  bool result; // al
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IImmersiveMonitor *v9; // [rsp+40h] [rbp+8h] BYREF
  tagPOINT v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  MapWindowPoints(hWndFrom, 0LL, &v10, 1u);
  v9 = 0LL;
  v4 = *(__int64 (**)(void))(**((_QWORD **)this + 9) + 96LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v9);
  try
  {
    v5 = v4();
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        336LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\immersivemonitorhelper.cpp",
        (const char *)(unsigned int)v5,
        (int)&v9);
    }
    v6 = ImmersiveMonitorHelper::ConnectToMonitor(this, (struct IUnknown *)v9);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v9);
    result = v6;
  }
  catch ( ... )
  {
    return 0;
  }
  return result;
}
