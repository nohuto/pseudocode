/*
 * XREFs of ?PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_PTPComponentEnabled@TouchpadGestureComponent@@CA_NXZ
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?TouchpadGestureHandler_CreateInstance@@YAJPEAUITouchpadSettingsManager@@AEBU_GUID@@PEAPEAX@Z
 *     ?TouchpadGestureInputProvider_CreateInstance@@YAJPEAUITouchpadGestureHandler@@AEBU_GUID@@PEAPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall TouchpadGestureComponent::PerformDelayedInitialization(TouchpadGestureComponent *this)
{
  struct ITouchpadGestureHandler **v2; // rdi
  const struct _GUID *v3; // rdx
  int Instance; // ebx
  const struct _GUID *v5; // rdx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF

  if ( TouchpadGestureComponent::s_PTPComponentEnabled() )
  {
    v2 = (struct ITouchpadGestureHandler **)((char *)this + 80);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 10);
    Instance = TouchpadGestureHandler_CreateInstance(
                 *((struct ITouchpadSettingsManager **)this + 12),
                 v3,
                 (void **)this + 10);
    if ( Instance < 0 )
    {
      v7 = 79LL;
    }
    else
    {
      if ( SHRegGetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
             L"SwipeThresholdDelta",
             &v9) >= 0 )
      {
        (*(void (__fastcall **)(struct ITouchpadGestureHandler *, _QWORD))(*(_QWORD *)*v2 + 48LL))(*v2, v9);
      }
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 11);
      Instance = TouchpadGestureInputProvider_CreateInstance(*v2, v5, (void **)this + 11);
      if ( Instance >= 0 )
      {
        return (unsigned int)Instance;
      }
      v7 = 88LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  return 0LL;
}
