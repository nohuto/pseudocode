/*
 * XREFs of ?IsItemTopViewAware@@YAHPEAUIShellItem@@@Z @ 0x18006830C
 * Callers:
 *     ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z @ 0x180068240 (-IsItemCustomizable@@YAHPEAUIShellItem@@@Z.c)
 *     ?IsInLibrary@@YAHPEAUIShellItem@@@Z @ 0x18037066C (-IsInLibrary@@YAHPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall IsItemTopViewAware(struct IShellItem *a1)
{
  BOOL v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  v3 = 0LL;
  if ( a1 )
    v1 = ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
           a1,
           0LL,
           &BHID_SFViewObject,
           &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
           &v3) >= 0;
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v3);
  return v1;
}
