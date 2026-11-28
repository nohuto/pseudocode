/*
 * XREFs of ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x1801DCF8C
 * Callers:
 *     ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x1801DCD4C (-GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180013378 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800225FC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??R_lambda_edced9cbe2ddd7fada8a41ca83b24f34_@@QEBAJXZ @ 0x1801DC440 (--R_lambda_edced9cbe2ddd7fada8a41ca83b24f34_@@QEBAJXZ.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801DD120 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall IShellItem_IsFilePlaceholder(struct IShellItem *a1)
{
  char v2; // bl
  int v3; // eax
  HRESULT v4; // edi
  __int64 v6[2]; // [rsp+30h] [rbp-50h] BYREF
  PROPERTYKEY v7; // [rsp+40h] [rbp-40h] BYREF
  PROPVARIANT propvarIn; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  char v10; // [rsp+A8h] [rbp+28h] BYREF
  ULONG pulRet; // [rsp+B0h] [rbp+30h] BYREF
  bool *v12; // [rsp+B8h] [rbp+38h] BYREF

  v2 = 0;
  pulRet = 7;
  v10 = 1;
  v12 = (bool *)&v10;
  _lambda_edced9cbe2ddd7fada8a41ca83b24f34_::operator()(&v12);
  if ( !v10
    || ((unsigned int (__fastcall *)(struct IShellItem *, __int64, bool **))a1->lpVtbl->GetAttributes)(
         a1,
         0x40000000LL,
         &v12) )
  {
    return (pulRet & 2) == 0;
  }
  v6[0] = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v6);
  v3 = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(v6, a1, 8LL, &PKEY_FilePlaceholderStatus);
  if ( v3 >= 0 )
  {
    pulRet = 0;
    propvarIn.vt = 0;
    v7 = PKEY_FilePlaceholderStatus;
    v4 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v6[0] + 40LL))(
           v6[0],
           &v7,
           &propvarIn);
    if ( v4 >= 0 )
    {
      if ( propvarIn.vt )
        v4 = PropVariantToUInt32(&propvarIn, &pulRet);
      else
        v4 = -2147023728;
    }
    PropVariantClear(&propvarIn);
    if ( v4 == -2147023728 )
    {
      pulRet = 7;
    }
    else if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCB,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\itemutil.h",
        (const char *)(unsigned int)v4);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v6);
      return v2;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v6);
    return (pulRet & 2) == 0;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xCA,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\itemutil.h",
    (const char *)(unsigned int)v3);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v6);
  return v2;
}
