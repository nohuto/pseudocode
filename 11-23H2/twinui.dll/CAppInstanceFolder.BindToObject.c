/*
 * XREFs of ?BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?BindToStorage@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$Make@VCAppItemPropertyStoreFactory@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppItemPropertyStoreFactory@@@12@$$QEAPEAUIShellItem@@@Z
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z
 *     ?_GetAppItemType@CAppInstanceFolder@@AEAA?AW4APPITEMTYPE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z
 *     ?CAppInstanceFolder_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFactory@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAppInstanceFolder::BindToObject(
        __int64 this,
        ITEMIDLIST *a2,
        struct IBindCtx *a3,
        struct _GUID *a4,
        IUnknown *ppv)
{
  IUnknown *v9; // r14
  int v10; // eax
  const ITEMIDLIST *v11; // rcx
  struct IBindCtx *v12; // r8
  IID *v13; // r9
  int v14; // eax
  int Instance; // ebx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v19; // rax
  volatile int *v20; // rdx
  __int64 v21; // rsi
  _DWORD *v22; // rcx
  void **p_lpVtbl; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  int v28; // eax
  LPVOID pv; // [rsp+60h] [rbp+30h] BYREF
  __int64 v31; // [rsp+68h] [rbp+38h] BYREF

  v9 = ppv;
  ppv->lpVtbl = 0LL;
  v10 = CAppInstanceFolder::_GetAppItemType(this, &a2->mkid.cb) - 1;
  if ( v10 )
  {
    v14 = v10 - 1;
    if ( v14 )
    {
      if ( v14 != 1 )
      {
        return (unsigned int)-2147024809;
      }
      v16 = *(_QWORD *)&v13->Data1 - *(_QWORD *)&IID_IShellFolder.Data1;
      if ( *(_QWORD *)&v13->Data1 == *(_QWORD *)&IID_IShellFolder.Data1 )
      {
        v16 = *(_QWORD *)v13->Data4 - *(_QWORD *)IID_IShellFolder.Data4;
      }
      if ( !v16 )
      {
        pv = 0LL;
        Instance = SHILCombine(*(const ITEMIDLIST **)(this + 32), a2, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
        if ( Instance >= 0 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          Instance = CAppInstanceFolder_CreateInstance(&GUID_000214ea_0000_0000_c000_000000000046, (void **)&ppv);
          if ( Instance >= 0 )
          {
            Instance = ((__int64 (__fastcall *)(IUnknown *, LPVOID))ppv->lpVtbl[1].AddRef)(ppv, pv);
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(IUnknown *, struct _GUID *, IUnknown *))ppv->lpVtbl->QueryInterface)(
                           ppv,
                           a4,
                           v9);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        }
        CoTaskMemFree(pv);
        return (unsigned int)Instance;
      }
      v17 = *(_QWORD *)&v13->Data1 - *(_QWORD *)&IID_IPropertyStore.Data1;
      if ( *(_QWORD *)&v13->Data1 == *(_QWORD *)&IID_IPropertyStore.Data1 )
      {
        v17 = *(_QWORD *)v13->Data4 - *(_QWORD *)IID_IPropertyStore.Data4;
      }
      if ( !v17 )
      {
        return (unsigned int)CAppInstanceFolder::_GetPropertyStore((CAppInstanceFolder *)(this - 32), a2, v12, v13, v9);
      }
      return (unsigned int)-2147467259;
    }
    v19 = *(_QWORD *)&v13->Data1 - *(_QWORD *)&IID_IPropertyStoreFactory.Data1;
    if ( *(_QWORD *)&v13->Data1 == *(_QWORD *)&IID_IPropertyStoreFactory.Data1 )
    {
      v19 = *(_QWORD *)v13->Data4 - *(_QWORD *)IID_IPropertyStoreFactory.Data4;
    }
    if ( v19 )
    {
      v24 = *(_QWORD *)&v13->Data1 - *(_QWORD *)&IID_IPropertyStore.Data1;
      if ( *(_QWORD *)&v13->Data1 == *(_QWORD *)&IID_IPropertyStore.Data1 )
      {
        v24 = *(_QWORD *)v13->Data4 - *(_QWORD *)IID_IPropertyStore.Data4;
      }
      if ( !v24 )
      {
        return (unsigned int)CAppInstanceFolder::_GetPropertyStore((CAppInstanceFolder *)(this - 32), a2, v12, v13, v9);
      }
      v25 = *(_QWORD *)&v13->Data1 - *(_QWORD *)&IID_IStream.Data1;
      if ( *(_QWORD *)&v13->Data1 == *(_QWORD *)&IID_IStream.Data1 )
      {
        v25 = *(_QWORD *)v13->Data4 - *(_QWORD *)IID_IStream.Data4;
      }
      if ( !v25 && (unsigned int)BindCtx_ContainsObject(a3, L"BindToLocalStream") )
      {
        return (unsigned int)CAppInstanceFolder::_BindToLocalCopy(
                               (CAppInstanceFolder *)(this - 32),
                               a2,
                               a3,
                               1,
                               a4,
                               (void **)&v9->lpVtbl);
      }
      return (unsigned int)-2147467259;
    }
    ppv = 0LL;
    Instance = SHCreateItemWithParent(
                 0LL,
                 (IShellFolder *)(this & ((unsigned __int128)-(__int128)(unsigned __int64)(this - 32) >> 64)),
                 a2,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 (void **)&ppv);
    if ( Instance >= 0 )
    {
      pv = ppv;
      Microsoft::WRL::Details::Make<CAppItemPropertyStoreFactory,IShellItem *>(&v31, (struct IShellItem **)&pv);
      v21 = v31;
      if ( v31 )
      {
        v9->lpVtbl = 0LL;
        if ( InlineIsEqualGUID(a4, &GUID_00000000_0000_0000_c000_000000000046) )
        {
          v9->lpVtbl = (IUnknownVtbl *)v21;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
          Instance = 0;
        }
        else if ( InlineIsEqualGUID(v22, &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5) )
        {
          v9->lpVtbl = (IUnknownVtbl *)v21;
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
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStoreFactory>::Release(
          v21,
          v20);
      }
    }
    p_lpVtbl = (void **)&ppv->lpVtbl;
    if ( ppv )
    {
LABEL_54:
      ppv = 0LL;
      (*((void (__fastcall **)(void **))*p_lpVtbl + 2))(p_lpVtbl);
    }
  }
  else
  {
    ppv = 0LL;
    Instance = CAppInstanceFolder::_GetDelegateItem(
                 v11,
                 (const struct _ITEMIDLIST_RELATIVE *)a2,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 (void **)&ppv);
    if ( Instance >= 0 )
    {
      v26 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IIdentityName.Data1;
      if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IIdentityName.Data1 )
      {
        v26 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IIdentityName.Data4;
      }
      if ( !v26 )
      {
        goto LABEL_51;
      }
      v27 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IDelegateItem.Data1;
      if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IDelegateItem.Data1 )
      {
        v27 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IDelegateItem.Data4;
      }
      if ( v27 )
      {
        v28 = ((__int64 (__fastcall *)(IUnknown *, struct IBindCtx *, const GUID *, struct _GUID *, IUnknown *))ppv->lpVtbl[1].QueryInterface)(
                ppv,
                a3,
                &BHID_SFObject,
                a4,
                v9);
      }
      else
      {
LABEL_51:
        v28 = SHCreateRelatedItem((__int64)ppv, (__int64)a4, (__int64)v9);
      }
      Instance = v28;
    }
    p_lpVtbl = (void **)&ppv->lpVtbl;
    if ( ppv )
    {
      goto LABEL_54;
    }
  }
  return (unsigned int)Instance;
}
