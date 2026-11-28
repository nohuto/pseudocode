/*
 * XREFs of ?IsItemTopViewAware@@YAHPEAUIShellItem@@@Z @ 0x180068FAC
 * Callers:
 *     ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z @ 0x180068EE0 (-IsItemCustomizable@@YAHPEAUIShellItem@@@Z.c)
 *     ?IsInLibrary@@YAHPEAUIShellItem@@@Z @ 0x18036FE5C (-IsInLibrary@@YAHPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall IsItemTopViewAware(struct IShellItem *a1, __int64 a2, __int64 a3)
{
  BOOL v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0;
  v5 = 0LL;
  if ( a1 )
    v3 = ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
           a1,
           0LL,
           &BHID_SFViewObject,
           &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
           &v5) >= 0;
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v5, a2, a3);
  return v3;
}
