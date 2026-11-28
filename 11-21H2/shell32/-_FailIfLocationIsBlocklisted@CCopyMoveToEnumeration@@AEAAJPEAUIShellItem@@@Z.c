/*
 * XREFs of ?_FailIfLocationIsBlocklisted@CCopyMoveToEnumeration@@AEAAJPEAUIShellItem@@@Z @ 0x18054444C
 * Callers:
 *     ?_GetNextSubCommand@CCopyMoveToEnumeration@@AEAAJPEAPEAUIExplorerCommand@@@Z @ 0x180544868 (-_GetNextSubCommand@CCopyMoveToEnumeration@@AEAAJPEAPEAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCopyMoveToEnumeration::_FailIfLocationIsBlocklisted(
        CCopyMoveToEnumeration *this,
        struct IShellItem *a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF
  __int64 v12; // [rsp+48h] [rbp-20h]

  v9 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v9);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int64 *))(*(_QWORD *)v9 + 112LL))(
           v9,
           &PKEY_NamespaceCLSID,
           &v11);
    if ( v4 >= 0 )
    {
      v5 = v11 - *(_QWORD *)&CLSID_ControlPanel.Data1;
      if ( v11 == *(_QWORD *)&CLSID_ControlPanel.Data1 )
        v5 = v12 - *(_QWORD *)CLSID_ControlPanel.Data4;
      if ( !v5 )
        goto LABEL_14;
      v6 = v11 - *(_QWORD *)&CLSID_ControlPanelCategory.Data1;
      if ( v11 == *(_QWORD *)&CLSID_ControlPanelCategory.Data1 )
        v6 = v12 - *(_QWORD *)CLSID_ControlPanelCategory.Data4;
      if ( !v6 )
        goto LABEL_14;
      if ( !*((_BYTE *)this + 12) )
        goto LABEL_13;
      v7 = v11 - *(_QWORD *)&CLSID_RecycleBin.Data1;
      if ( v11 == *(_QWORD *)&CLSID_RecycleBin.Data1 )
        v7 = v12 - *(_QWORD *)CLSID_RecycleBin.Data4;
      if ( v7 )
      {
LABEL_13:
        v10 = 0LL;
        v4 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
               a2,
               0LL,
               &BHID_SFUIObject,
               &GUID_00000122_0000_0000_c000_000000000046,
               &v10);
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v10);
      }
      else
      {
LABEL_14:
        v4 = -2147467259;
      }
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v9);
  return (unsigned int)v4;
}
