/*
 * XREFs of ?DelayInitialize@TouchpadActionsGestureHandler@@UEAAJPEAUITouchpadActionsManager@@@Z @ 0x1800918C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadActionsGestureHandler::DelayInitialize(
        TouchpadActionsGestureHandler *this,
        struct ITouchpadActionsManager *a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *((struct ITouchpadActionsManager **)this + 3) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct ITouchpadActionsManager *))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = a2;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v5);
  }
  return 0LL;
}
