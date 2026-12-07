/*
 * XREFs of ?LoadImagelists@CIconListControl@@AEAAJXZ
 * Callers:
 *     ?OnDPIChanged@CIconListControl@@UEAAJXZ
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z
 *     ?_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z
 *     ?_GetPropertyDescriptionListFromStore@CIconListControl@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@PEAI@Z
 *     ?_InitializeLists@CIconListControl@@AEAAJI@Z
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 *     SHGetImageList
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CIconListControl::LoadImagelists(CIconListControl *this)
{
  unsigned int v2; // esi
  int PropVariant; // ebx
  HRESULT v5; // eax
  int PropertyDescriptionListFromStore; // ebx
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
  __int64 v18[3]; // [rsp+38h] [rbp-59h] BYREF
  struct IPropertyDescriptionList *v19; // [rsp+50h] [rbp-41h] BYREF
  void *ppvObj; // [rsp+58h] [rbp-39h] BYREF
  struct IPropertyDescription *v21; // [rsp+60h] [rbp-31h] BYREF
  void *ppv; // [rsp+68h] [rbp-29h] BYREF
  struct IPropertyStore *v23; // [rsp+70h] [rbp-21h] BYREF
  unsigned int v24; // [rsp+78h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp-11h] BYREF
  PROPVARIANT propvarIn; // [rsp+98h] [rbp+7h] BYREF
  _QWORD v27[3]; // [rsp+B0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v2 = 0;
  v23 = 0LL;
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v23);
  v23 = 0LL;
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
        {
          PropVariant = (**(__int64 (__fastcall ***)(void *, GUID *, struct IPropertyStore **))ppv)(
                          ppv,
                          &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                          &v23);
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
    }
  }
  PropVariantClear(&pvar);
  if ( PropVariant < 0 )
  {
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v23);
    return 0LL;
  }
  memset(&propvarIn, 0, sizeof(propvarIn));
  if ( ((int (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))v23->lpVtbl->GetValue)(
         v23,
         &PKEY_PropList_StatusIconsDisplayFlag,
         &propvarIn) >= 0 )
  {
    v5 = PropVariantToUInt32(&propvarIn, (ULONG *)this + 98);
    PropertyDescriptionListFromStore = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3138LL,
        (__int64)"shell\\shell32\\docpropcontrols.cpp",
        (const char *)(unsigned int)v5);
LABEL_15:
      v2 = PropertyDescriptionListFromStore;
      goto LABEL_38;
    }
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
    PropertyDescriptionListFromStore = CIconListControl::_GetPropertyDescriptionListFromStore(v8, v23, &v19, &v24);
    if ( PropertyDescriptionListFromStore < 0 )
    {
      v7 = 3143LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"shell\\shell32\\docpropcontrols.cpp",
        (const char *)(unsigned int)PropertyDescriptionListFromStore);
LABEL_14:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
      goto LABEL_15;
    }
    PropertyDescriptionListFromStore = CIconListControl::_InitializeLists(this, v24);
    if ( PropertyDescriptionListFromStore < 0 )
    {
      v7 = 3144LL;
      goto LABEL_13;
    }
    ppvObj = 0LL;
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&ppvObj);
    PropertyDescriptionListFromStore = SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppvObj);
    if ( PropertyDescriptionListFromStore >= 0 )
    {
      PropertyDescriptionListFromStore = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 256LL))(
                                           ppvObj,
                                           *((unsigned int *)this + 95),
                                           *((unsigned int *)this + 96));
      if ( PropertyDescriptionListFromStore >= 0 )
      {
        memset(v18, 0, sizeof(v18));
        v10 = 0;
        if ( !v24 )
        {
LABEL_37:
          CoTaskMemFree(*((LPVOID *)this + 45));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
            v18,
            (_QWORD *)this + 45);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
          Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&ppvObj);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
          goto LABEL_38;
        }
        while ( 1 )
        {
          v21 = 0LL;
          v11 = v19;
          GetAt = v19->lpVtbl->GetAt;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
          v13 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, struct IPropertyDescription **))GetAt)(
                  v11,
                  v10,
                  &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                  &v21);
          PropertyDescriptionListFromStore = v13;
          if ( v13 < 0 )
          {
            break;
          }
          ((void (__fastcall *)(struct IPropertyDescription *, _QWORD *))v21->lpVtbl->GetPropertyKey)(v21, v27);
          memset(&pvar, 0, sizeof(pvar));
          v14 = ((__int64 (__fastcall *)(struct IPropertyStore *, _QWORD *, PROPVARIANT *))v23->lpVtbl->GetValue)(
                  v23,
                  v27,
                  &pvar);
          PropertyDescriptionListFromStore = v14;
          if ( v14 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              3162LL,
              (__int64)"shell\\shell32\\docpropcontrols.cpp",
              (const char *)(unsigned int)v14);
            PropVariantClear(&pvar);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
            goto LABEL_24;
          }
          if ( pvar.vt || IsEqualGUID(v27, &GUID_0e6b2b12_2ee4_43eb_ba9d_7cedfe743e6f) )
          {
            ppv = 0LL;
            CoTaskMemFree(0LL);
            IconResourceString = CIconListControl::_GetIconResourceString(
                                   (__int64)this,
                                   (__int64)v21,
                                   (__int64)&pvar,
                                   v18,
                                   &ppv);
            PropertyDescriptionListFromStore = IconResourceString;
            if ( IconResourceString < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                3169LL,
                (__int64)"shell\\shell32\\docpropcontrols.cpp",
                (const char *)(unsigned int)IconResourceString);
              CoTaskMemFree(ppv);
              PropVariantClear(&pvar);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
              goto LABEL_24;
            }
            v16 = ppv;
            if ( ppv )
            {
              v17 = CIconListControl::_AddIconToList(
                      (HIMAGELIST *)this,
                      (struct IImageList *)ppvObj,
                      (unsigned __int16 *)ppv);
              PropertyDescriptionListFromStore = v17;
              if ( v17 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  3172LL,
                  (__int64)"shell\\shell32\\docpropcontrols.cpp",
                  (const char *)(unsigned int)v17);
                CoTaskMemFree(ppv);
                PropVariantClear(&pvar);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
                goto LABEL_24;
              }
              CIconListControl::_AddToolTipToList((HDPA *)this, (struct IUnknown *)v21, v23);
              v16 = ppv;
            }
            CoTaskMemFree(v16);
          }
          PropVariantClear(&pvar);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
          if ( ++v10 >= v24 )
          {
            goto LABEL_37;
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3157LL,
          (__int64)"shell\\shell32\\docpropcontrols.cpp",
          (const char *)(unsigned int)v13);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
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
      v9,
      (__int64)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)(unsigned int)PropertyDescriptionListFromStore);
LABEL_24:
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&ppvObj);
    goto LABEL_14;
  }
LABEL_38:
  PropVariantClear(&propvarIn);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v23);
  return v2;
}
