/*
 * XREFs of ?OnTitleBarColorUpdated@CApplicationManager@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ
 *     ?_GetFrameByHwnd@CApplicationManager@@AEAAJPEAUHWND__@@PEAPEAUIApplicationFrameProxy@@@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6fee417e2be08ceb392cfd1fd48038f4___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::OnTitleBarColorUpdated(CApplicationManager *this, __int64 a2)
{
  CApplicationManager *v3; // rbx
  __int64 v4; // rcx
  int FrameByHwnd; // ebx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IApplicationFrameProxy *v9; // [rsp+30h] [rbp+8h] BYREF
  struct IApplicationFrameProxy *v10; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  v3 = (CApplicationManager *)((char *)this - 344);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v9);
  FrameByHwnd = CApplicationManager::_GetFrameByHwnd(v3, a2, &v9);
  if ( FrameByHwnd >= 0 )
  {
    v10 = v9;
    v9 = 0LL;
    v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_6fee417e2be08ceb392cfd1fd48038f4___(
           v4,
           (volatile signed __int32 *)&v10);
    FrameByHwnd = v6;
    if ( v6 >= 0 )
    {
      FrameByHwnd = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        8279LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
        (const char *)(unsigned int)v6);
    }
    Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((__int64 *)&v10);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v9);
  return (unsigned int)FrameByHwnd;
}
