/*
 * XREFs of ?BindToHandlerWithExtensionAndStream@@YAJPEBGPEAUIStream@@PEAUIBindCtx@@AEBU_GUID@@3PEAPEAX@Z @ 0x180412B68
 * Callers:
 *     ?BindToHandlerOverStream@CLocalCopyHelper@@UEAAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAUIStream@@1PEAPEAX@Z @ 0x180412980 (-BindToHandlerOverStream@CLocalCopyHelper@@UEAAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAUIStream@@1PEAPEA.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180051EC8 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     BindCtx_RegisterObjectParam_4 @ 0x1801C0550 (BindCtx_RegisterObjectParam_4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BindToHandlerWithExtensionAndStream(
        const unsigned __int16 *a1,
        struct IStream *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        const struct _GUID *a5,
        void **a6)
{
  __int64 v9; // rdx
  int v10; // ebx
  LPBC v12; // [rsp+30h] [rbp-58h] BYREF
  void *v13; // [rsp+38h] [rbp-50h] BYREF

  *a6 = 0LL;
  v13 = 0LL;
  v10 = SHSimpleItemFromAttributes(a1, 0, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v13);
  if ( v10 >= 0 )
  {
    v12 = 0LL;
    v10 = BindCtx_RegisterObjectParam_4(a3, v9, (__int64)a2, &v12);
    if ( v10 >= 0 )
      v10 = (*(__int64 (__fastcall **)(void *, LPBC, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v13 + 24LL))(
              v13,
              v12,
              a4,
              a5,
              a6);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v12);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v13);
  return (unsigned int)v10;
}
