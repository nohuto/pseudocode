/*
 * XREFs of ?_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18049D038
 * Callers:
 *     ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800476C0 (-GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18003BB18 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180049424 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180358138 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CStatusBarPropertyStore::_GetSelectedItemsAvailability(
        CStatusBarPropertyStore *this,
        struct tagPROPVARIANT *a2)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, _QWORD, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  int StorageProviderInfoFromItem; // eax
  unsigned int v9; // edi
  int v10; // eax
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, __int64, GUID *, __int64 *); // rbx
  int inited; // eax
  __int64 v14; // rdx
  LONG v16[4]; // [rsp+30h] [rbp-D0h] BYREF
  PROPERTYKEY v17; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+68h] [rbp-98h] BYREF
  __int64 v20; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v21[8]; // [rsp+78h] [rbp-88h] BYREF
  PROPVARIANT propvar; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pwszText[264]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  v4 = *((_QWORD *)this + 6);
  if ( v4 && *((_DWORD *)this + 14) )
  {
    v20 = 0LL;
    v5 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 64LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
    v6 = v5(v4, 0LL, &v20);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5AA,
        (int)"shell\\shell32\\statusbarmodule.cpp",
        (const char *)(unsigned int)v6);
LABEL_24:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
      return v7;
    }
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v19);
    StorageProviderInfoFromItem = FECommon_GetStorageProviderInfoFromItem(v20, &v19, 0LL, 0LL);
    v9 = StorageProviderInfoFromItem;
    if ( StorageProviderInfoFromItem < 0 )
    {
      v7 = -2147023728;
      if ( StorageProviderInfoFromItem != -2147023728 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5AD,
          (int)"shell\\shell32\\statusbarmodule.cpp",
          (const char *)(unsigned int)StorageProviderInfoFromItem);
        v7 = v9;
      }
      goto LABEL_23;
    }
    v10 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v19 + 168LL))(v19, v21);
    v7 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5B0,
        (int)"shell\\shell32\\statusbarmodule.cpp",
        (const char *)(unsigned int)v10);
LABEL_23:
      Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v19);
      goto LABEL_24;
    }
    if ( (v21[0] & 2) == 0 )
    {
      v7 = -2147024846;
      goto LABEL_23;
    }
    v18 = 0LL;
    v11 = *((_QWORD *)this + 6);
    v12 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v11 + 32LL);
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v18);
    inited = v12(v11, 64LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v18);
    v7 = inited;
    if ( inited >= 0 )
    {
      v17 = PKEY_StorageProviderState;
      inited = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v18, (__int128 *)&v17, v16);
      v7 = inited;
      if ( inited >= 0 )
      {
        propvar.vt = 19;
        propvar.lVal = v16[0];
        inited = PSFormatForDisplay(&PKEY_StorageProviderState, &propvar, PDFF_DEFAULT, pwszText, 0x104u);
        v7 = inited;
        if ( inited >= 0 )
        {
          inited = InitPropVariantFromString(pwszText, a2);
          v7 = inited;
          if ( inited >= 0 )
          {
            v7 = 0;
            goto LABEL_22;
          }
          v14 = 1473LL;
        }
        else
        {
          v14 = 1471LL;
        }
      }
      else
      {
        v14 = 1465LL;
      }
    }
    else
    {
      v14 = 1462LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"shell\\shell32\\statusbarmodule.cpp",
      (const char *)(unsigned int)inited);
LABEL_22:
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v18);
    goto LABEL_23;
  }
  return 2147500037LL;
}
