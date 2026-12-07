/*
 * XREFs of ?RuntimeClassInitialize@TouchKeyboardExperienceManager@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VTouchKeyboardExperienceManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVTouchKeyboardExperienceManager@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall TouchKeyboardExperienceManager::RuntimeClassInitialize(TouchKeyboardExperienceManager *this)
{
  int v2; // ebx
  __int64 v3; // rsi
  __int64 (__fastcall *v4)(__int64, __int64 (__fastcall *)(TouchKeyboardExperienceManager *), TouchKeyboardExperienceManager *, char *); // rdi
  __int64 v6; // rdx
  GUID v7; // [rsp+30h] [rbp-38h] BYREF
  __int128 v8; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v7 = IID_ITouchKeyboardExperienceManager;
  v8 = 0LL;
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (TouchKeyboardExperienceManager *)((char *)this + 48),
         (__int64)&v7,
         1uLL);
  if ( v2 < 0 )
  {
    v6 = 640LL;
  }
  else
  {
    v7 = GUID_c9969d8d_c814_50fd_9f55_84a54e9453fc;
    v8 = 0LL;
    v2 = CImmersiveShellComponent::RegisterServiceInformation(
           (TouchKeyboardExperienceManager *)((char *)this + 48),
           (__int64)&v7,
           1uLL);
    if ( v2 < 0 )
    {
      v6 = 641LL;
    }
    else
    {
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 100);
      v2 = CoreUICreate((__int64)this + 800);
      if ( v2 < 0 )
      {
        v6 = 642LL;
      }
      else
      {
        v3 = *((_QWORD *)this + 100);
        v4 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(TouchKeyboardExperienceManager *), TouchKeyboardExperienceManager *, char *))(*(_QWORD *)v3 + 144LL);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 101);
        v2 = v4(v3, TouchKeyboardExperienceManager::AnimationGapTimerCallback, this, (char *)this + 808);
        if ( v2 >= 0 )
        {
          return 0LL;
        }
        v6 = 646LL;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)(unsigned int)v2);
  return (unsigned int)v2;
}
