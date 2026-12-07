/*
 * XREFs of ?IsItemTopViewAware@@YAHPEAUIShellItem@@@Z
 * Callers:
 *     ?IsInLibrary@@YAHPEAUIShellItem@@@Z
 *     ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall IsItemTopViewAware(struct IShellItem *a1)
{
  BOOL v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  v3 = 0LL;
  if ( a1 )
  {
    v1 = ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
           a1,
           0LL,
           &BHID_SFViewObject,
           &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
           &v3) >= 0;
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v3);
  return v1;
}
