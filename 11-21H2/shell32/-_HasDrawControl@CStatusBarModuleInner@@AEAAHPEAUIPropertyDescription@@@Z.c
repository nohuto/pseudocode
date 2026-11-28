/*
 * XREFs of ?_HasDrawControl@CStatusBarModuleInner@@AEAAHPEAUIPropertyDescription@@@Z @ 0x180048284
 * Callers:
 *     ?_IsButtonProperty@CStatusBarModuleInner@@AEAAHPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x180047E24 (-_IsButtonProperty@CStatusBarModuleInner@@AEAAHPEAUIPropertyStoreCache@@PEAUIPropertyDescription.c)
 *     ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x180048138 (-_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPrope.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CStatusBarModuleInner::_HasDrawControl(CStatusBarModuleInner *this, struct IPropertyDescription *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]

  v2 = 0;
  v6 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IPropertyDescription *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_d1b46fc1_89ed_4e23_a8c5_31cb35cd5001,
         &v6) >= 0
    && (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, 0LL, &v7) >= 0 )
  {
    v3 = v7 - *(_QWORD *)&GUID_NULL.Data1;
    if ( v7 == *(_QWORD *)&GUID_NULL.Data1 )
      v3 = v8 - *(_QWORD *)GUID_NULL.Data4;
    if ( v3 )
    {
      v4 = v7 - *(_QWORD *)&CLSID_DocPropStaticControl.Data1;
      if ( v7 == *(_QWORD *)&CLSID_DocPropStaticControl.Data1 )
        v4 = v8 - *(_QWORD *)CLSID_DocPropStaticControl.Data4;
      if ( v4 )
        v2 = 1;
    }
  }
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v2;
}
