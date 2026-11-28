/*
 * XREFs of ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x1800158E0
 * Callers:
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x1800156A0 (-v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x1803E4500 (-OnDPIChanged@CIconListControl@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x180015EE4 (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     SHGetImageList @ 0x18008AE50 (SHGetImageList.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z @ 0x1801B627A (-_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z.c)
 *     ?_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z @ 0x1801B63F8 (-_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z.c)
 *     ?_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x1801B6846 (-_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEA.c)
 *     ?_GetPropertyDescriptionListFromStore@CIconListControl@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@PEAI@Z @ 0x1801B69D6 (-_GetPropertyDescriptionListFromStore@CIconListControl@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropert.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x180252938 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?_InitializeLists@CIconListControl@@AEAAJI@Z @ 0x1803E5510 (-_InitializeLists@CIconListControl@@AEAAJI@Z.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CIconListControl::LoadImagelists(CIconListControl *this)
{
  unsigned int v2; // esi
  HRESULT PropVariant; // ebx
  HRESULT v5; // eax
  HRESULT PropertyDescriptionListFromStore; // ebx
  __int64 v7; // rdx
  CIconListControl *v8; // rcx
  __int64 v9; // rdx
  unsigned int v10; // r15d
  struct IPropertyDescriptionList *v11; // rbx
  HRESULT (__stdcall *GetAt)(IPropertyDescriptionList *, UINT, const IID *const, void **); // rdi
  int v13; // eax
  int v14; // eax
  int IconResourceString; // eax
  void *v16; // rcx
  int v17; // eax
  int v18; // [rsp+28h] [rbp-69h]
  struct IPropertyDescriptionList *v19[3]; // [rsp+38h] [rbp-59h] BYREF
  struct IPropertyDescriptionList *v20; // [rsp+50h] [rbp-41h] BYREF
  void *ppvObj; // [rsp+58h] [rbp-39h] BYREF
  struct IPropertyDescription *v22; // [rsp+60h] [rbp-31h] BYREF
  void *ppv; // [rsp+68h] [rbp-29h] BYREF
  struct IPropertyStore *v24; // [rsp+70h] [rbp-21h] BYREF
  unsigned int v25; // [rsp+78h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp-11h] BYREF
  PROPVARIANT propvarIn; // [rsp+98h] [rbp+7h] BYREF
  GUID rguid1; // [rsp+B0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v2 = 0;
  v24 = 0LL;
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v24);
  v24 = 0LL;
  memset(&pvar, 0, sizeof(pvar));
  PropVariant = IUnknown_GetPropVariant(*((struct IUnknown **)this + 46), &pvar);
  if ( PropVariant >= 0 )
  {
    PropVariant = -2147467259;
    if ( pvar.vt == 65 )
    {
      ppv = 0LL;
      PropVariant = PSCreateMemoryPropertyStore(&GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &ppv);
      if ( PropVariant >= 0 )
      {
        PropVariant = (*(__int64 (__fastcall **)(void *, BYTE *, _QWORD))(*(_QWORD *)ppv + 32LL))(
                        ppv,
                        pvar.bstrblobVal.pData,
                        pvar.ulVal);
        if ( PropVariant >= 0 )
          PropVariant = (**(__int64 (__fastcall ***)(void *, GUID *, struct IPropertyStore **))ppv)(
                          ppv,
                          &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                          &v24);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
    }
  }
  PropVariantClear(&pvar);
  if ( PropVariant < 0 )
  {
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v24);
    return 0LL;
  }
  memset(&propvarIn, 0, sizeof(propvarIn));
  if ( ((int (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))v24->lpVtbl->GetValue)(
         v24,
         &PKEY_PropList_StatusIconsDisplayFlag,
         &propvarIn) >= 0 )
  {
    v5 = PropVariantToUInt32(&propvarIn, (ULONG *)this + 98);
    PropertyDescriptionListFromStore = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC42,
        (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
        (const char *)(unsigned int)v5,
        v18);
LABEL_15:
      v2 = PropertyDescriptionListFromStore;
      goto LABEL_38;
    }
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
    PropertyDescriptionListFromStore = CIconListControl::_GetPropertyDescriptionListFromStore(v8, v24, &v20, &v25);
    if ( PropertyDescriptionListFromStore < 0 )
    {
      v7 = 3143LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
        (const char *)(unsigned int)PropertyDescriptionListFromStore,
        v18);
LABEL_14:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
      goto LABEL_15;
    }
    PropertyDescriptionListFromStore = CIconListControl::_InitializeLists(this, v25);
    if ( PropertyDescriptionListFromStore < 0 )
    {
      v7 = 3144LL;
      goto LABEL_13;
    }
    ppvObj = 0LL;
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&ppvObj);
    PropertyDescriptionListFromStore = SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppvObj);
    if ( PropertyDescriptionListFromStore >= 0 )
    {
      PropertyDescriptionListFromStore = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 256LL))(
                                           ppvObj,
                                           *((unsigned int *)this + 95),
                                           *((unsigned int *)this + 96));
      if ( PropertyDescriptionListFromStore >= 0 )
      {
        memset(v19, 0, sizeof(v19));
        v10 = 0;
        if ( !v25 )
        {
LABEL_37:
          CoTaskMemFree(*((LPVOID *)this + 45));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
            v19,
            (char *)this + 360);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v19);
          Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&ppvObj);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
          goto LABEL_38;
        }
        while ( 1 )
        {
          v22 = 0LL;
          v11 = v20;
          GetAt = v20->lpVtbl->GetAt;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
          v13 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, struct IPropertyDescription **))GetAt)(
                  v11,
                  v10,
                  &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                  &v22);
          PropertyDescriptionListFromStore = v13;
          if ( v13 < 0 )
            break;
          ((void (__fastcall *)(struct IPropertyDescription *, GUID *))v22->lpVtbl->GetPropertyKey)(v22, &rguid1);
          memset(&pvar, 0, sizeof(pvar));
          v14 = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, PROPVARIANT *))v24->lpVtbl->GetValue)(
                  v24,
                  &rguid1,
                  &pvar);
          PropertyDescriptionListFromStore = v14;
          if ( v14 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xC5A,
              (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
              (const char *)(unsigned int)v14,
              v18);
            PropVariantClear(&pvar);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v19);
            goto LABEL_24;
          }
          if ( pvar.vt || IsEqualGUID(&rguid1, &GUID_0e6b2b12_2ee4_43eb_ba9d_7cedfe743e6f) )
          {
            ppv = 0LL;
            CoTaskMemFree(0LL);
            IconResourceString = CIconListControl::_GetIconResourceString(
                                   (_DWORD)this,
                                   (_DWORD)v22,
                                   (unsigned int)&pvar,
                                   (unsigned int)v19,
                                   (__int64)&ppv);
            PropertyDescriptionListFromStore = IconResourceString;
            if ( IconResourceString < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xC61,
                (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
                (const char *)(unsigned int)IconResourceString,
                v18);
              CoTaskMemFree(ppv);
              PropVariantClear(&pvar);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v19);
              goto LABEL_24;
            }
            v16 = ppv;
            if ( ppv )
            {
              v17 = CIconListControl::_AddIconToList(this, (struct IImageList *)ppvObj, (unsigned __int16 *)ppv);
              PropertyDescriptionListFromStore = v17;
              if ( v17 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xC64,
                  (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
                  (const char *)(unsigned int)v17,
                  v18);
                CoTaskMemFree(ppv);
                PropVariantClear(&pvar);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v19);
                goto LABEL_24;
              }
              CIconListControl::_AddToolTipToList(this, v22, v24);
              v16 = ppv;
            }
            CoTaskMemFree(v16);
          }
          PropVariantClear(&pvar);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
          if ( ++v10 >= v25 )
            goto LABEL_37;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC55,
          (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
          (const char *)(unsigned int)v13,
          v18);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v19);
        goto LABEL_24;
      }
      v9 = 3150LL;
    }
    else
    {
      v9 = 3148LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)(unsigned int)PropertyDescriptionListFromStore,
      v18);
LABEL_24:
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&ppvObj);
    goto LABEL_14;
  }
LABEL_38:
  PropVariantClear(&propvarIn);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v24);
  return v2;
}
