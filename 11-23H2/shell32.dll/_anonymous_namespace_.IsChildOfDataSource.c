/*
 * XREFs of _anonymous_namespace_::IsChildOfDataSource
 * Callers:
 *     ?_ShouldPersistExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetParentAndChildIDListFromItem
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=1
bool __fastcall anonymous_namespace_::IsChildOfDataSource(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *))
{
  bool v2; // di
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v5[2]; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  v4 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v4);
  if ( (int)GetParentAndChildIDListFromItem(a1, (__int64)&GUID_0000010c_0000_0000_c000_000000000046, &v4, 0LL) >= 0
    && (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v4 + 24LL))(v4, v5) >= 0 )
  {
    v2 = IsEqualGUID(v5, &CLSID_ShellDesktop);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v4);
  return v2;
}
