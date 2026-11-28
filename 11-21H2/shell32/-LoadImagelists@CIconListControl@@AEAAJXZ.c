/*
 * XREFs of ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x180040D1C
 * Callers:
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x180040BE0 (-v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x18035D600 (-OnDPIChanged@CIconListControl@@UEAAJXZ.c)
 * Callees:
 *     ?_InitializeLists@CIconListControl@@AEAAJI@Z @ 0x1800172F0 (-_InitializeLists@CIconListControl@@AEAAJI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x180038468 (-_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEA.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x18003B61C (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?_GetPropertyDescriptionListFromStore@CIconListControl@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@PEAI@Z @ 0x180048FEC (-_GetPropertyDescriptionListFromStore@CIconListControl@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropert.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHGetImageList @ 0x1800932B0 (SHGetImageList.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1801F5054 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z @ 0x1801F6C0C (-_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z @ 0x18035DCD4 (-_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z.c)
 *     ?_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z @ 0x18035DE48 (-_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z.c)
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall CIconListControl::LoadImagelists(CIconListControl *this)
{
  unsigned int v2; // esi
  int (__fastcall ***v3)(_QWORD, GUID *, void **); // rdi
  HRESULT v4; // ebx
  void *v5; // rcx
  HRESULT v7; // eax
  HRESULT v8; // ebx
  CIconListControl *v9; // rcx
  int PropertyDescriptionListFromStore; // eax
  int v11; // ebx
  HRESULT v12; // eax
  HRESULT v13; // ebx
  unsigned int v14; // r15d
  struct IPropertyDescriptionList *v15; // rbx
  HRESULT (__stdcall *GetAt)(IPropertyDescriptionList *, UINT, const IID *const, void **); // rdi
  int v17; // eax
  int v18; // ebx
  int v19; // eax
  __int64 v20; // rax
  int IconResourceString; // eax
  void *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  int v26; // [rsp+28h] [rbp-89h]
  __int64 v27[3]; // [rsp+38h] [rbp-79h] BYREF
  void *v28; // [rsp+50h] [rbp-61h] BYREF
  struct ICondition *v29; // [rsp+58h] [rbp-59h] BYREF
  struct IFilterCondition *v30; // [rsp+60h] [rbp-51h] BYREF
  __int64 v31; // [rsp+68h] [rbp-49h] BYREF
  void *ppv; // [rsp+70h] [rbp-41h] BYREF
  enum tagCONDITION_OPERATION v33[2]; // [rsp+78h] [rbp-39h] BYREF
  struct IPropertyStore *v34; // [rsp+80h] [rbp-31h] BYREF
  unsigned int v35; // [rsp+88h] [rbp-29h] BYREF
  void *ppvObj; // [rsp+90h] [rbp-21h] BYREF
  PROPVARIANT pvar; // [rsp+98h] [rbp-19h] BYREF
  struct IPropertyDescriptionList *v38; // [rsp+B0h] [rbp-1h] BYREF
  int v39; // [rsp+B8h] [rbp+7h] BYREF
  struct _tagpropertykey v40; // [rsp+C0h] [rbp+Fh] BYREF
  PROPVARIANT propvarIn; // [rsp+D8h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v2 = 0;
  v34 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v34);
  v34 = 0LL;
  v3 = (int (__fastcall ***)(_QWORD, GUID *, void **))*((_QWORD *)this + 46);
  memset(&pvar, 0, sizeof(pvar));
  v4 = 1;
  if ( v3 )
  {
    if ( (**v3)(v3, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, &v28) >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v28 + 40LL))(v28, &pvar);
      v5 = v28;
LABEL_4:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
      goto LABEL_5;
    }
    if ( (**v3)(v3, &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea, (void **)&v30) >= 0 )
    {
      v4 = _PropVariantFromFilterCondition(v30, &pvar);
      v5 = v30;
      goto LABEL_4;
    }
    if ( (**v3)(v3, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v29) >= 0 )
    {
      v4 = ((__int64 (__fastcall *)(struct ICondition *, int *))v29->lpVtbl->GetConditionType)(v29, &v39);
      if ( v4 >= 0 )
      {
        v4 = -2147467259;
        if ( v39 == 3 )
          v4 = SHGetComparisonInfo(v29, &v40, v33, &pvar);
      }
      v5 = v29;
      goto LABEL_4;
    }
    v4 = (**v3)(v3, &GUID_5e82a4dd_9561_476a_8634_1bebacba4a38, (void **)&v31);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, GUID *, void **))(*(_QWORD *)v31 + 128LL))(
             v31,
             &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
             &v28);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v28 + 40LL))(v28, &pvar);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
    }
  }
LABEL_5:
  if ( v4 >= 0 )
  {
    v4 = -2147467259;
    if ( pvar.vt == 65 )
    {
      ppv = 0LL;
      v4 = PSCreateMemoryPropertyStore(&GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &ppv);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(void *, BYTE *, _QWORD))(*(_QWORD *)ppv + 32LL))(
               ppv,
               pvar.bstrblobVal.pData,
               pvar.ulVal);
        if ( v4 >= 0 )
          v4 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IPropertyStore **))ppv)(
                 ppv,
                 &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                 &v34);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&ppv);
    }
  }
  PropVariantClear(&pvar);
  if ( v4 >= 0 )
  {
    memset(&propvarIn, 0, sizeof(propvarIn));
    if ( ((int (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))v34->lpVtbl->GetValue)(
           v34,
           &PKEY_PropList_StatusIconsDisplayFlag,
           &propvarIn) < 0 )
    {
LABEL_27:
      PropVariantClear(&propvarIn);
      goto LABEL_8;
    }
    v7 = PropVariantToUInt32(&propvarIn, (ULONG *)this + 98);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC42,
        (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
        (const char *)(unsigned int)v7,
        v26);
      v2 = v8;
      goto LABEL_27;
    }
    v38 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v38);
    PropertyDescriptionListFromStore = CIconListControl::_GetPropertyDescriptionListFromStore(v9, v34, &v38, &v35);
    v11 = PropertyDescriptionListFromStore;
    if ( PropertyDescriptionListFromStore < 0 )
    {
      v23 = 3143LL;
    }
    else
    {
      PropertyDescriptionListFromStore = CIconListControl::_InitializeLists(this, v35);
      v11 = PropertyDescriptionListFromStore;
      if ( PropertyDescriptionListFromStore >= 0 )
      {
        ppvObj = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&ppvObj);
        v12 = SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppvObj);
        v13 = v12;
        if ( v12 < 0 )
        {
          v24 = 3148LL;
        }
        else
        {
          v12 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 256LL))(
                  ppvObj,
                  *((unsigned int *)this + 95),
                  *((unsigned int *)this + 96));
          v13 = v12;
          if ( v12 >= 0 )
          {
            memset(v27, 0, sizeof(v27));
            v14 = 0;
            if ( v35 )
            {
              while ( 1 )
              {
                *(_QWORD *)v33 = 0LL;
                v15 = v38;
                GetAt = v38->lpVtbl->GetAt;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v33);
                v17 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, enum tagCONDITION_OPERATION *))GetAt)(
                        v15,
                        v14,
                        &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                        v33);
                v18 = v17;
                if ( v17 < 0 )
                  break;
                (*(void (__fastcall **)(_QWORD, struct _tagpropertykey *))(**(_QWORD **)v33 + 24LL))(
                  *(_QWORD *)v33,
                  &v40);
                memset(&pvar, 0, sizeof(pvar));
                v19 = ((__int64 (__fastcall *)(struct IPropertyStore *, struct _tagpropertykey *, PROPVARIANT *))v34->lpVtbl->GetValue)(
                        v34,
                        &v40,
                        &pvar);
                v18 = v19;
                if ( v19 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0xC5A,
                    (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
                    (const char *)(unsigned int)v19,
                    v26);
                  goto LABEL_59;
                }
                if ( pvar.vt )
                  goto LABEL_32;
                v20 = *(_QWORD *)&v40.fmtid.Data1 - *(_QWORD *)&GUID_0e6b2b12_2ee4_43eb_ba9d_7cedfe743e6f.Data1;
                if ( *(_QWORD *)&v40.fmtid.Data1 == *(_QWORD *)&GUID_0e6b2b12_2ee4_43eb_ba9d_7cedfe743e6f.Data1 )
                  v20 = *(_QWORD *)v40.fmtid.Data4 - *(_QWORD *)GUID_0e6b2b12_2ee4_43eb_ba9d_7cedfe743e6f.Data4;
                if ( !v20 )
                {
LABEL_32:
                  ppv = 0LL;
                  CoTaskMemFree(0LL);
                  IconResourceString = CIconListControl::_GetIconResourceString(
                                         (__int64)this,
                                         *(__int64 *)v33,
                                         (__int64)&pvar,
                                         v27,
                                         &ppv);
                  v18 = IconResourceString;
                  if ( IconResourceString < 0 )
                  {
                    v25 = 3169LL;
LABEL_57:
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)v25,
                      (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
                      (const char *)(unsigned int)IconResourceString,
                      v26);
                    CoTaskMemFree(ppv);
LABEL_59:
                    PropVariantClear(&pvar);
                    goto LABEL_61;
                  }
                  v22 = ppv;
                  if ( ppv )
                  {
                    IconResourceString = CIconListControl::_AddIconToList(
                                           this,
                                           (struct IImageList *)ppvObj,
                                           (unsigned __int16 *)ppv);
                    v18 = IconResourceString;
                    if ( IconResourceString < 0 )
                    {
                      v25 = 3172LL;
                      goto LABEL_57;
                    }
                    CIconListControl::_AddToolTipToList(this, *(struct IPropertyDescription **)v33, v34);
                    v22 = ppv;
                  }
                  CoTaskMemFree(v22);
                }
                PropVariantClear(&pvar);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v33);
                if ( ++v14 >= v35 )
                  goto LABEL_23;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xC55,
                (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
                (const char *)(unsigned int)v17,
                v26);
LABEL_61:
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v33);
              v2 = v18;
            }
            else
            {
LABEL_23:
              CoTaskMemFree(*((LPVOID *)this + 45));
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
                v27,
                (_QWORD *)this + 45);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v27);
            goto LABEL_25;
          }
          v24 = 3150LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v24,
          (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
          (const char *)(unsigned int)v12,
          v26);
        v2 = v13;
LABEL_25:
        Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&ppvObj);
LABEL_26:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v38);
        goto LABEL_27;
      }
      v23 = 3144LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)(unsigned int)PropertyDescriptionListFromStore,
      v26);
    v2 = v11;
    goto LABEL_26;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v34);
  return v2;
}
