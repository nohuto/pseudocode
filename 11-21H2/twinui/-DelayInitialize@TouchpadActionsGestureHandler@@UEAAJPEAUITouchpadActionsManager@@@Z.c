/*
 * XREFs of ?DelayInitialize@TouchpadActionsGestureHandler@@UEAAJPEAUITouchpadActionsManager@@@Z @ 0x18009B5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadActionsGestureHandler::DelayInitialize(
        TouchpadActionsGestureHandler *this,
        struct ITouchpadActionsManager *a2)
{
  struct ITouchpadActionsManager *v4; // rax
  struct ITouchpadActionsManager *v6; // [rsp+30h] [rbp+8h] BYREF

  v4 = (struct ITouchpadActionsManager *)*((_QWORD *)this + 3);
  if ( v4 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct ITouchpadActionsManager *))(*(_QWORD *)a2 + 8LL))(a2);
      v4 = (struct ITouchpadActionsManager *)*((_QWORD *)this + 3);
    }
    v6 = v4;
    *((_QWORD *)this + 3) = a2;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v6);
  }
  return 0LL;
}
