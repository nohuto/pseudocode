/*
 * XREFs of ?BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F1A10
 * Callers:
 *     ?BindToStorage@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F1E00 (-BindToStorage@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     InlineIsEqualGUID @ 0x180028F60 (InlineIsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180148C80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFa.c)
 *     ??$Make@VCAppItemPropertyStoreFactory@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppItemPropertyStoreFactory@@@12@$$QEAPEAUIShellItem@@@Z @ 0x1802F0C44 (--$Make@VCAppItemPropertyStoreFactory@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCA.c)
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x1802F1914 (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     ?CAppInstanceFolder_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1802F1E10 (-CAppInstanceFolder_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1802F4000 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1802F47EC (-_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEA.c)
 *     ?_GetAppItemType@CAppInstanceFolder@@AEAA?AW4APPITEMTYPE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802F4A60 (-_GetAppItemType@CAppInstanceFolder@@AEAA-AW4APPITEMTYPE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F4A90 (-_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F4C00 (-_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAppInstanceFolder::BindToObject(
        unsigned __int64 this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **ppv)
{
  void **v9; // r14
  int v10; // eax
  CAppInstanceFolder *v11; // rcx
  struct IBindCtx *v12; // r8
  IID *v13; // r9
  int v14; // eax
  HRESULT Instance; // ebx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v19; // rax
  volatile int *v20; // rdx
  __int64 v21; // rsi
  const GUID *v22; // rcx
  void **v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  HRESULT v28; // eax
  LPVOID pv; // [rsp+60h] [rbp+30h] BYREF
  __int64 v31; // [rsp+68h] [rbp+38h] BYREF

  v9 = ppv;
  *ppv = 0LL;
  v10 = CAppInstanceFolder::_GetAppItemType() - 1;
  if ( v10 )
  {
    v14 = v10 - 1;
    if ( v14 )
    {
      if ( v14 != 1 )
        return (unsigned int)-2147024809;
      v16 = *(_QWORD *)&v13->Data1 - *(_QWORD *)&IID_IShellFolder.Data1;
      if ( *(_QWORD *)&v13->Data1 == *(_QWORD *)&IID_IShellFolder.Data1 )
        v16 = *(_QWORD *)v13->Data4 - *(_QWORD *)IID_IShellFolder.Data4;
      if ( !v16 )
      {
        pv = 0LL;
        Instance = SHILCombine(
                     *(const struct _ITEMIDLIST_ABSOLUTE **)(this + 32),
                     a2,
                     (struct _ITEMIDLIST_ABSOLUTE **)&pv);
        if ( Instance >= 0 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          Instance = CAppInstanceFolder_CreateInstance(&GUID_000214ea_0000_0000_c000_000000000046, (void **)&ppv);
          if ( Instance >= 0 )
          {
            Instance = (*((__int64 (__fastcall **)(void **, LPVOID))*ppv + 4))(ppv, pv);
            if ( Instance >= 0 )
              Instance = (*(__int64 (__fastcall **)(void **, const struct _GUID *, void **))*ppv)(ppv, a4, v9);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        }
        CoTaskMemFree(pv);
        return (unsigned int)Instance;
      }
      v17 = *(_QWORD *)&v13->Data1 - *(_QWORD *)&IID_IPropertyStore.Data1;
      if ( *(_QWORD *)&v13->Data1 == *(_QWORD *)&IID_IPropertyStore.Data1 )
        v17 = *(_QWORD *)v13->Data4 - *(_QWORD *)IID_IPropertyStore.Data4;
      if ( !v17 )
        return (unsigned int)CAppInstanceFolder::_GetPropertyStore((CAppInstanceFolder *)(this - 32), a2, v12, v13, v9);
      return (unsigned int)-2147467259;
    }
    v19 = *(_QWORD *)&v13->Data1 - *(_QWORD *)&IID_IPropertyStoreFactory.Data1;
    if ( *(_QWORD *)&v13->Data1 == *(_QWORD *)&IID_IPropertyStoreFactory.Data1 )
      v19 = *(_QWORD *)v13->Data4 - *(_QWORD *)IID_IPropertyStoreFactory.Data4;
    if ( v19 )
    {
      v24 = *(_QWORD *)&v13->Data1 - *(_QWORD *)&IID_IPropertyStore.Data1;
      if ( *(_QWORD *)&v13->Data1 == *(_QWORD *)&IID_IPropertyStore.Data1 )
        v24 = *(_QWORD *)v13->Data4 - *(_QWORD *)IID_IPropertyStore.Data4;
      if ( !v24 )
        return (unsigned int)CAppInstanceFolder::_GetPropertyStore((CAppInstanceFolder *)(this - 32), a2, v12, v13, v9);
      v25 = *(_QWORD *)&v13->Data1 - *(_QWORD *)&IID_IStream.Data1;
      if ( *(_QWORD *)&v13->Data1 == *(_QWORD *)&IID_IStream.Data1 )
        v25 = *(_QWORD *)v13->Data4 - *(_QWORD *)IID_IStream.Data4;
      if ( !v25 && (unsigned int)BindCtx_ContainsObject(a3, L"BindToLocalStream") )
        return (unsigned int)CAppInstanceFolder::_BindToLocalCopy((CAppInstanceFolder *)(this - 32), a2, a3, 1, a4, v9);
      return (unsigned int)-2147467259;
    }
    ppv = 0LL;
    Instance = SHCreateItemWithParent(
                 0LL,
                 (IShellFolder *)(this & ((unsigned __int128)-(__int128)(this - 32) >> 64)),
                 (LPCITEMIDLIST)a2,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 (void **)&ppv);
    if ( Instance >= 0 )
    {
      pv = ppv;
      Microsoft::WRL::Details::Make<CAppItemPropertyStoreFactory,IShellItem *>(&v31, (struct IShellItem **)&pv);
      v21 = v31;
      if ( v31 )
      {
        *v9 = 0LL;
        if ( InlineIsEqualGUID(a4, &GUID_00000000_0000_0000_c000_000000000046) )
        {
          *v9 = (void *)v21;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
          Instance = 0;
        }
        else if ( InlineIsEqualGUID(v22, &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5) )
        {
          *v9 = (void *)v21;
          Instance = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
        }
        else
        {
          Instance = -2147467262;
        }
      }
      else
      {
        Instance = -2147024882;
      }
      if ( v21 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStoreFactory>::Release(
          v21,
          v20);
    }
    v23 = ppv;
    if ( ppv )
    {
LABEL_54:
      ppv = 0LL;
      (*((void (__fastcall **)(void **))*v23 + 2))(v23);
    }
  }
  else
  {
    ppv = 0LL;
    Instance = CAppInstanceFolder::_GetDelegateItem(v11, a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&ppv);
    if ( Instance >= 0 )
    {
      v26 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IIdentityName.Data1;
      if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IIdentityName.Data1 )
        v26 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IIdentityName.Data4;
      if ( !v26 )
        goto LABEL_51;
      v27 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IDelegateItem.Data1;
      if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IDelegateItem.Data1 )
        v27 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IDelegateItem.Data4;
      if ( v27 )
        v28 = (*((__int64 (__fastcall **)(void **, struct IBindCtx *, const GUID *, const struct _GUID *, void **))*ppv
               + 3))(
                ppv,
                a3,
                &BHID_SFObject,
                a4,
                v9);
      else
LABEL_51:
        v28 = SHCreateRelatedItem(ppv, a4, v9);
      Instance = v28;
    }
    v23 = ppv;
    if ( ppv )
      goto LABEL_54;
  }
  return (unsigned int)Instance;
}
