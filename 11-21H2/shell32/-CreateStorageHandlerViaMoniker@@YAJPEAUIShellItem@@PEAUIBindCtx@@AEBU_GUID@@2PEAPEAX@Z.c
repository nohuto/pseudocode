/*
 * XREFs of ?CreateStorageHandlerViaMoniker@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z @ 0x180503E88
 * Callers:
 *     ?_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME@@@Z @ 0x18039439C (-_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateUrlmonBindCtx@@YAJPEAUIBindCtx@@HPEAPEAU1@PEAPEAUIBindStatusCallback@@@Z @ 0x180504274 (-_CreateUrlmonBindCtx@@YAJPEAUIBindCtx@@HPEAPEAU1@PEAPEAUIBindStatusCallback@@@Z.c)
 *     ?_IsWebfolders@@YAHPEAUIShellItem@@@Z @ 0x1805043DC (-_IsWebfolders@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CreateStorageHandlerViaMoniker(
        struct IShellItem *a1,
        struct IBindCtx *a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v7; // edi
  int IsWebfolders; // eax
  IBindCtx *v9; // rsi
  IBindStatusCallback *v10; // rbx
  LPBC pBC; // [rsp+30h] [rbp-38h] BYREF
  IBindStatusCallback *pBSCb; // [rsp+38h] [rbp-30h] BYREF
  __int64 v14; // [rsp+40h] [rbp-28h] BYREF

  *a5 = 0LL;
  v7 = ((__int64 (__fastcall *)(struct IShellItem *, struct IBindCtx *, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         a2,
         &BHID_SFObject,
         &GUID_0000000f_0000_0000_c000_000000000046,
         &v14);
  if ( v7 >= 0 )
  {
    IsWebfolders = _IsWebfolders(a1);
    v7 = _CreateUrlmonBindCtx(a2, IsWebfolders, &pBC, &pBSCb);
    if ( v7 >= 0 )
    {
      v9 = pBC;
      v7 = (*(__int64 (__fastcall **)(__int64, LPBC, _QWORD, GUID *, void **))(*(_QWORD *)v14 + 72LL))(
             v14,
             pBC,
             0LL,
             &GUID_0000000c_0000_0000_c000_000000000046,
             a5);
      if ( v7 >= 0 && !*a5 )
        v7 = -2147467259;
      v10 = pBSCb;
      RevokeBindStatusCallback(v9, pBSCb);
      ((void (__fastcall *)(IBindCtx *))v9->lpVtbl->Release)(v9);
      ((void (__fastcall *)(IBindStatusCallback *))v10->lpVtbl->Release)(v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v7;
}
