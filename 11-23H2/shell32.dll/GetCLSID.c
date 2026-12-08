/*
 * XREFs of ?GetCLSID@@YA?AV?$optional@U_GUID@@@std@@PEAUIShellItem2@@@Z
 * Callers:
 *     ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetCLSID(__int64 a1, struct IShellItem *a2)
{
  struct IShellItemVtbl *lpVtbl; // rax
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  __int128 v7; // [rsp+38h] [rbp-20h] BYREF

  lpVtbl = a2->lpVtbl;
  v6 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))lpVtbl->BindToHandler)(
         a2,
         0LL,
         &BHID_SFObject,
         &GUID_0000010c_0000_0000_c000_000000000046,
         &v6) >= 0
    && (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v6 + 24LL))(v6, &v7) >= 0
    || ((int (__fastcall *)(struct IShellItem *, const PROPERTYKEY *, __int128 *))a2->lpVtbl[1].GetAttributes)(
         a2,
         &PKEY_NamespaceCLSID,
         &v7) >= 0 )
  {
    *(_OWORD *)a1 = v7;
    *(_BYTE *)(a1 + 16) = 1;
  }
  else
  {
    *(_BYTE *)(a1 + 16) = 0;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v6);
  return a1;
}
