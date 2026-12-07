/*
 * XREFs of ?_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z
 * Callers:
 *     ?_CreateItem@CLayoutFolder@@AEAAJHPEBGPEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     ??0CLayoutFolder@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ
 *     ?_InitializeFromFolderAndDOM@CLayoutFolder@@AEAAJPEAV1@PEAUIXMLDOMElement@@@Z
 *     ?Release@CLayoutFolder@@UEAAKXZ
 *     ?SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_GetPtr
 */

__int64 __fastcall CLayoutFolder::_GetPropertyStoreForItem(
        HDPA *this,
        const struct _GUID *a2,
        unsigned __int16 *a3,
        struct IPropertyStore **a4)
{
  INT_PTR v4; // r14
  int v7; // eax
  int v8; // ebx
  CLayoutFolder *v9; // rax
  CLayoutFolder *v10; // rdi
  IUnknown **Ptr; // rax
  __int16 v13; // [rsp+20h] [rbp-38h] BYREF
  char *v14; // [rsp+28h] [rbp-30h]
  CLayoutFolder *v15; // [rsp+38h] [rbp-20h]
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  v4 = (int)a2;
  if ( a3 )
  {
    v7 = SHGetPropertyStoreFromPropertyParsingName(a3, a2, &ppv);
  }
  else
  {
    v7 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  }
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( (int)v4 < 0 )
    {
      v14 = (char *)this + 1250;
      v13 = 31;
      (*(void (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
        ppv,
        &PKEY_ItemNameDisplay,
        &v13);
      v14 = (char *)this + 1770;
      v13 = 31;
      (*(void (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
        ppv,
        &PKEY_InternalName,
        &v13);
      v14 = (char *)this + 2290;
      v13 = 31;
      (*(void (__fastcall **)(void *, const struct _tagpropertykey *, __int16 *))(*(_QWORD *)ppv + 48LL))(
        ppv,
        &PKEY_IconPath,
        &v13);
    }
    else
    {
      v9 = (CLayoutFolder *)operator new(0xB38uLL);
      v15 = v9;
      if ( !v9 || (v10 = CLayoutFolder::CLayoutFolder(v9)) == 0LL )
      {
        v8 = -2147024882;
LABEL_16:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)v8;
      }
      Ptr = (IUnknown **)DPA_GetPtr(this[12], v4);
      v8 = CLayoutFolder::_InitializeFromFolderAndDOM(v10, (struct CLayoutFolder *)this, *Ptr);
      if ( v8 >= 0 )
      {
        v8 = CLayoutFolder::_EnsureOwnProperties(v10);
        if ( v8 >= 0 )
        {
          v14 = (char *)v10 + 1250;
          v13 = 31;
          (*(void (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
            ppv,
            &PKEY_ItemNameDisplay,
            &v13);
          v14 = (char *)v10 + 1770;
          v13 = 31;
          (*(void (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(
            ppv,
            &PKEY_InternalName,
            &v13);
          v14 = (char *)v10 + 2290;
          v13 = 31;
          (*(void (__fastcall **)(void *, const struct _tagpropertykey *, __int16 *))(*(_QWORD *)ppv + 48LL))(
            ppv,
            &PKEY_IconPath,
            &v13);
        }
      }
      CLayoutFolder::Release(v10);
      if ( v8 < 0 )
      {
        goto LABEL_16;
      }
    }
    v8 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IPropertyStore **))ppv)(
           ppv,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           a4);
    goto LABEL_16;
  }
  return (unsigned int)v8;
}
