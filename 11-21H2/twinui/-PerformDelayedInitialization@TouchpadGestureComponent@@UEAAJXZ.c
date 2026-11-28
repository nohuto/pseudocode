/*
 * XREFs of ?PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ @ 0x18002F020
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_PTPComponentEnabled@TouchpadGestureComponent@@CA_NXZ @ 0x18002F0C0 (-s_PTPComponentEnabled@TouchpadGestureComponent@@CA_NXZ.c)
 *     ?TouchpadGestureInputProvider_CreateInstance@@YAJPEAUITouchpadGestureHandler@@AEBU_GUID@@PEAPEAX@Z @ 0x18002F160 (-TouchpadGestureInputProvider_CreateInstance@@YAJPEAUITouchpadGestureHandler@@AEBU_GUID@@PEAPEAX.c)
 *     ?TouchpadGestureHandler_CreateInstance@@YAJPEAUITouchpadSettingsManager@@AEBU_GUID@@PEAPEAX@Z @ 0x18002F76C (-TouchpadGestureHandler_CreateInstance@@YAJPEAUITouchpadSettingsManager@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006279C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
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
      if ( (int)SHRegGetDWORD(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
                  L"SwipeThresholdDelta",
                  &v9) >= 0 )
        (*(void (__fastcall **)(struct ITouchpadGestureHandler *, _QWORD))(*(_QWORD *)*v2 + 48LL))(*v2, v9);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 11);
      Instance = TouchpadGestureInputProvider_CreateInstance(*v2, v5, (void **)this + 11);
      if ( Instance >= 0 )
        return (unsigned int)Instance;
      v7 = 88LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  return 0LL;
}
