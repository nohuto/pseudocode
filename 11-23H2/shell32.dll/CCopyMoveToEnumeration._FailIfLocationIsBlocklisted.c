/*
 * XREFs of ?_FailIfLocationIsBlocklisted@CCopyMoveToEnumeration@@AEAAJPEAUIShellItem@@@Z
 * Callers:
 *     ?_GetNextSubCommand@CCopyMoveToEnumeration@@AEAAJPEAPEAUIExplorerCommand@@@Z
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCopyMoveToEnumeration::_FailIfLocationIsBlocklisted(
        CCopyMoveToEnumeration *this,
        struct IShellItem *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  __int64 v7; // [rsp+38h] [rbp-30h] BYREF
  _QWORD v8[2]; // [rsp+40h] [rbp-28h] BYREF

  v6 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, _QWORD *))(*(_QWORD *)v6 + 112LL))(
           v6,
           &PKEY_NamespaceCLSID,
           v8);
    if ( v4 >= 0 )
    {
      if ( IsEqualGUID(v8, &CLSID_ControlPanel)
        || IsEqualGUID(v8, &CLSID_ControlPanelCategory)
        || *((_BYTE *)this + 12) && IsEqualGUID(v8, &CLSID_RecycleBin) )
      {
        v4 = -2147467259;
      }
      else
      {
        v7 = 0LL;
        v4 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
               a2,
               0LL,
               &BHID_SFUIObject,
               &GUID_00000122_0000_0000_c000_000000000046,
               &v7);
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v7);
      }
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v6);
  return (unsigned int)v4;
}
