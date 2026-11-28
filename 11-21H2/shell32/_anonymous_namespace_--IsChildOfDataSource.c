/*
 * XREFs of _anonymous_namespace_::IsChildOfDataSource @ 0x180043E20
 * Callers:
 *     ?_ShouldPersistExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x180043DA8 (-_ShouldPersistExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     GetParentAndChildIDListFromItem @ 0x180043EE0 (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall anonymous_namespace_::IsChildOfDataSource(__int64 a1)
{
  char v2; // di
  __int64 v3; // rax
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v6[2]; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  v5 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
  if ( (int)GetParentAndChildIDListFromItem(a1, &GUID_0000010c_0000_0000_c000_000000000046, &v5, 0LL) >= 0
    && (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v5 + 24LL))(v5, v6) >= 0 )
  {
    v3 = v6[0] - *(_QWORD *)&CLSID_ShellDesktop.Data1;
    if ( v6[0] == *(_QWORD *)&CLSID_ShellDesktop.Data1 )
      v3 = v6[1] - *(_QWORD *)CLSID_ShellDesktop.Data4;
    if ( !v3 )
      v2 = 1;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
  return v2;
}
