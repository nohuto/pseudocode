/*
 * XREFs of _lambda_f36e1629c1567a537068204bb467cfb6_::operator() @ 0x180530894
 * Callers:
 *     _lambda_f36e1629c1567a537068204bb467cfb6_::_lambda_invoker_cdecl_ @ 0x180530780 (_lambda_f36e1629c1567a537068204bb467cfb6_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_f36e1629c1567a537068204bb467cfb6_::operator()(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, GUID *, __int64 *))
{
  int (__fastcall *v3)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  v3 = **a2;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
  if ( v3(a2, &GUID_60ce96bb_b6f9_42dc_b84e_5e5d9c370a6f, &v5) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 32LL))(v5, 0LL);
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
}
