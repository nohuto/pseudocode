/*
 * XREFs of ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z @ 0x18020DF58
 * Callers:
 *     ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x18020DCC4 (-GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0PropertyStoreHelper@wil@@QEAA@PEAUIPropertyStore@@@Z @ 0x180105A94 (--0PropertyStoreHelper@wil@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x18020D294 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QE.c)
 *     ??0_lambda_ea9c6a719f4a9bb818bf1c421ccbcdfc_@@QEAA@AEA_N@Z @ 0x18020D334 (--0_lambda_ea9c6a719f4a9bb818bf1c421ccbcdfc_@@QEAA@AEA_N@Z.c)
 *     ??R_lambda_ea9c6a719f4a9bb818bf1c421ccbcdfc_@@QEBA@XZ @ 0x18020D3D4 (--R_lambda_ea9c6a719f4a9bb818bf1c421ccbcdfc_@@QEBA@XZ.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18020E088 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IShellItem_GetFilePlaceholderStatus(struct IShellItem *a1, unsigned int *a2)
{
  bool **v4; // rax
  const unsigned __int16 **v5; // rdx
  struct IPropertyStore *v6; // rdx
  int v7; // eax
  __int64 v8; // r8
  unsigned int v9; // ebx
  int AsUInt32With; // eax
  PROPERTYKEY v12; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  __int64 v14; // [rsp+68h] [rbp+18h] BYREF
  char v15; // [rsp+70h] [rbp+20h] BYREF

  *a2 = 7;
  LOBYTE(v14) = 1;
  v4 = (bool **)_lambda_ea9c6a719f4a9bb818bf1c421ccbcdfc_::_lambda_ea9c6a719f4a9bb818bf1c421ccbcdfc_(
                  (_lambda_ea9c6a719f4a9bb818bf1c421ccbcdfc_ *)&v15,
                  (bool *)&v14);
  _lambda_ea9c6a719f4a9bb818bf1c421ccbcdfc_::operator()(v4, v5);
  if ( (_BYTE)v14
    && !((unsigned int (__fastcall *)(struct IShellItem *, __int64, __int64 *))a1->lpVtbl->GetAttributes)(
          a1,
          0x40000000LL,
          &v14) )
  {
    wil::PropertyStoreHelper::PropertyStoreHelper((wil::PropertyStoreHelper *)&v14, v6);
    v7 = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v14, a1, 8LL, &PKEY_FilePlaceholderStatus);
    v9 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCA,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\itemutil.h",
        (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      return v9;
    }
    v12 = PKEY_FilePlaceholderStatus;
    AsUInt32With = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                     &v14,
                     (__int128 *)&v12,
                     v8,
                     a2);
    v9 = AsUInt32With;
    if ( AsUInt32With < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCB,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\itemutil.h",
        (const char *)(unsigned int)AsUInt32With);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      return v9;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  return 0LL;
}
