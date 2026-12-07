/*
 * XREFs of ?_HasDrawControl@CStatusBarModuleInner@@AEAAHPEAUIPropertyDescription@@@Z
 * Callers:
 *     ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z
 *     ?_IsButtonProperty@CStatusBarModuleInner@@AEAAHPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CStatusBarModuleInner::_HasDrawControl(CStatusBarModuleInner *this, struct IPropertyDescription *a2)
{
  BOOL v2; // ebx
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v5[2]; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  v4 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IPropertyDescription *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_d1b46fc1_89ed_4e23_a8c5_31cb35cd5001,
         &v4) >= 0
    && (*(int (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v4 + 24LL))(v4, 0LL, v5) >= 0
    && !IsEqualGUID(v5, &GUID_NULL) )
  {
    v2 = !IsEqualGUID(v5, &CLSID_DocPropStaticControl);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v4);
  return v2;
}
