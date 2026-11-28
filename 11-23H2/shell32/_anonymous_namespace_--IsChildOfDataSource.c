/*
 * XREFs of _anonymous_namespace_::IsChildOfDataSource @ 0x180125B38
 * Callers:
 *     ?_ShouldPersistExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x18000F4A4 (-_ShouldPersistExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     GetParentAndChildIDListFromItem @ 0x1800DBBA0 (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall anonymous_namespace_::IsChildOfDataSource(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *))
{
  bool v2; // di
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  GUID rguid1; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  v4 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v4);
  if ( (int)GetParentAndChildIDListFromItem(a1, (__int64)&GUID_0000010c_0000_0000_c000_000000000046, &v4, 0LL) >= 0
    && (*(int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v4 + 24LL))(v4, &rguid1) >= 0 )
  {
    v2 = IsEqualGUID(&rguid1, &CLSID_ShellDesktop) != 0;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v4);
  return v2;
}
