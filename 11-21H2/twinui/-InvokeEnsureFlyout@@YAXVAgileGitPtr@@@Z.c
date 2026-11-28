/*
 * XREFs of ?InvokeEnsureFlyout@@YAXVAgileGitPtr@@@Z @ 0x1803DCE40
 * Callers:
 *     wistd::__function::__func__lambda_597b6c7b56915340a155d8f77c73fa1a__void___cdecl(_WNF_KSCAMERA_STREAMSTATE_INFO_const___unsigned___int64)_::operator() @ 0x1803DCAE0 (wistd--__function--__func__lambda_597b6c7b56915340a155d8f77c73fa1a__void___cdecl(_W_ea_1803DCAE0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b4b73cad723e726dc1359526888c4295___ @ 0x1803DCA30 (Windows--Internal--ComTaskPool--QueueTask__lambda_b4b73cad723e726dc1359526888c4295___.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InvokeEnsureFlyout(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  v4 = v2;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  Windows::Internal::ComTaskPool::QueueTask__lambda_b4b73cad723e726dc1359526888c4295___(v2, &v4);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v4);
  return Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(a1);
}
