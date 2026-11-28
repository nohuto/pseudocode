/*
 * XREFs of ?_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1801CFFB0
 * Callers:
 *     ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18000C1C0 (-GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18000A72C (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18006C564 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1803DED98 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CStatusBarPropertyStore::_GetSelectedItemsAvailability(
        CStatusBarPropertyStore *this,
        struct tagPROPVARIANT *a2)
{
  __int64 v4; // r14
  __int64 (__fastcall *v5)(__int64, _QWORD, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  int StorageProviderInfoFromItem; // eax
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, __int64, GUID *, __int64 *); // rbx
  int v12; // eax
  int v13; // eax
  HRESULT v14; // eax
  int inited; // eax
  LONG v17[4]; // [rsp+30h] [rbp-D0h] BYREF
  PROPERTYKEY v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+68h] [rbp-98h] BYREF
  __int64 v21; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v22[8]; // [rsp+78h] [rbp-88h] BYREF
  PROPVARIANT propvar; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pwszText[264]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  v4 = *((_QWORD *)this + 6);
  if ( v4 && *((_DWORD *)this + 14) )
  {
    v21 = 0LL;
    v5 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 64LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
    v6 = v5(v4, 0LL, &v21);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x64A,
        (int)"shell\\shell32\\statusbarmodule.cpp",
        (const char *)(unsigned int)v6);
LABEL_24:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
      return v7;
    }
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
    StorageProviderInfoFromItem = FECommon_GetStorageProviderInfoFromItem(v21, &v19, 0LL, 0LL);
    v7 = StorageProviderInfoFromItem;
    if ( StorageProviderInfoFromItem >= 0 )
    {
      StorageProviderInfoFromItem = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v19 + 168LL))(v19, v22);
      v7 = StorageProviderInfoFromItem;
      if ( StorageProviderInfoFromItem >= 0 )
      {
        if ( (v22[0] & 2) == 0 )
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
          v7 = -2147024846;
          goto LABEL_24;
        }
        v20 = 0LL;
        v10 = *((_QWORD *)this + 6);
        v11 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v10 + 32LL);
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v20);
        v12 = v11(v10, 64LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v20);
        v7 = v12;
        if ( v12 >= 0 )
        {
          v18 = PKEY_StorageProviderState;
          v13 = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v20, &v18, v17);
          v7 = v13;
          if ( v13 >= 0 )
          {
            propvar.vt = 19;
            propvar.lVal = v17[0];
            v14 = PSFormatForDisplay(&PKEY_StorageProviderState, &propvar, PDFF_DEFAULT, pwszText, 0x104u);
            v7 = v14;
            if ( v14 >= 0 )
            {
              inited = InitPropVariantFromString(pwszText, a2);
              v7 = inited;
              if ( inited >= 0 )
              {
                CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v20);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
                v7 = 0;
                goto LABEL_24;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x661,
                (int)"shell\\shell32\\statusbarmodule.cpp",
                (const char *)(unsigned int)inited);
              CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v20);
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x65F,
                (int)"shell\\shell32\\statusbarmodule.cpp",
                (const char *)(unsigned int)v14);
              CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v20);
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x659,
              (int)"shell\\shell32\\statusbarmodule.cpp",
              (const char *)(unsigned int)v13);
            CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v20);
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x656,
            (int)"shell\\shell32\\statusbarmodule.cpp",
            (const char *)(unsigned int)v12);
          CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v20);
        }
        goto LABEL_10;
      }
      v9 = 1616LL;
    }
    else
    {
      if ( StorageProviderInfoFromItem == -2147023728 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
        v7 = -2147023728;
        goto LABEL_24;
      }
      v9 = 1613LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\shell32\\statusbarmodule.cpp",
      (const char *)(unsigned int)StorageProviderInfoFromItem);
LABEL_10:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
    goto LABEL_24;
  }
  return 2147500037LL;
}
