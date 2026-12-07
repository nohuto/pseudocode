/*
 * XREFs of ?IShellItem_GetZone@@YAJPEAUIShellItem@@PEAUIInternetSecurityManager@@PEAK@Z
 * Callers:
 *     ?RuntimeClassInitialize@CSimpleItemResources@@QEAAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSecurityManager@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IShellItem_GetZone(struct IShellItem *a1, struct IInternetSecurityManager *a2, unsigned int *a3)
{
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h]
  __int64 v11; // [rsp+40h] [rbp-28h]

  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  GetDisplayName = a1->lpVtbl->GetDisplayName;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  v10 = -1LL;
  v11 = -1LL;
  v7 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64 *))GetDisplayName)(a1, 2147909632LL, &v9);
  if ( v7 >= 0 )
  {
    v7 = ((__int64 (__fastcall *)(struct IInternetSecurityManager *, __int64, unsigned int *, _QWORD))a2->lpVtbl->MapUrlToZone)(
           a2,
           v9,
           a3,
           0LL);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  return (unsigned int)v7;
}
