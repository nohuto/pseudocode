/*
 * XREFs of ?put_Phase@CObservableItem@@UEAAJW4BindingPhase@Storage@Internal@Windows@@@Z @ 0x1804E2AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CObservableItem::put_Phase(__int64 a1, unsigned int a2)
{
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 200) = a2;
  v5 = 0LL;
  if ( *(_QWORD *)(a1 + 120) )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
    if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 120))(
           *(_QWORD *)(a1 + 120),
           &GUID_a62e9400_989f_45bd_99b5_81aa07e40f24,
           &v5) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 56LL))(v5, a2);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
  return 0LL;
}
