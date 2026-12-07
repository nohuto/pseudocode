/*
 * XREFs of ?GetPropertyStore@CCategoryEntry@@QEAAJPEAUIItemStore@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z
 * Callees:
 *     ?_AggregatePropertiesFromItems@CCategoryEntry@@AEAAJPEAUIItemStore@@PEAUIShellFolder@@PEAUIPropertyStore@@@Z
 *     ?_GetPropertyStore@CCategoryEntry@@AEAAJPEAPEAUIPropertyStore@@@Z
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_GetItemPtr
 */

__int64 __fastcall CCategoryEntry::GetPropertyStore(
        struct _DSA **this,
        struct IItemStore *a2,
        struct IShellFolder *a3,
        const struct _GUID *a4,
        void **a5)
{
  int PropertyStore; // ebx
  struct _DSA *v9; // rax
  int v10; // ecx
  struct IPropertyStore *v11; // rdi
  int v12; // r14d
  struct _DSA *v13; // rcx
  int v14; // eax
  LONG *ItemPtr; // rax
  struct IPropertyStore *v17; // [rsp+20h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-38h] BYREF
  __int16 v19; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h]

  *a5 = 0LL;
  PropertyStore = CCategoryEntry::_GetPropertyStore((CCategoryEntry *)this, &v17);
  if ( PropertyStore >= 0 )
  {
    v9 = this[2];
    if ( v9 )
    {
      v10 = *(_DWORD *)v9;
    }
    else
    {
      v10 = 0;
    }
    v11 = v17;
    v19 = 21;
    v20 = v10;
    PropertyStore = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, __int16 *))v17->lpVtbl->SetValue)(
                      v17,
                      &PKEY_FileCount,
                      &v19);
    if ( PropertyStore >= 0 )
    {
      PropertyStore = CMultipleValues_CreateInstance(
                        0LL,
                        &PKEY_ItemsInStack,
                        &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
                        (void **)&v17);
      if ( PropertyStore >= 0 )
      {
        v12 = 0;
        do
        {
          v13 = this[2];
          if ( v13 )
          {
            v14 = *(_DWORD *)v13;
          }
          else
          {
            v14 = 0;
            v13 = 0LL;
          }
          if ( v12 >= v14 )
          {
            break;
          }
          if ( v12 >= 10 )
          {
            break;
          }
          ItemPtr = (LONG *)DSA_GetItemPtr(v13, v12);
          memset(&pvar, 0, sizeof(pvar));
          pvar.vt = 20;
          pvar.hVal.HighPart = *ItemPtr;
          pvar.lVal = ItemPtr[1];
          ++v12;
          PropertyStore = ((__int64 (__fastcall *)(struct IPropertyStore *, PROPVARIANT *))v17->lpVtbl[1].AddRef)(
                            v17,
                            &pvar);
        }
        while ( PropertyStore >= 0 );
        if ( PropertyStore >= 0 )
        {
          PropertyStore = ((__int64 (__fastcall *)(struct IPropertyStore *, PROPVARIANT *))v17->lpVtbl->GetValue)(
                            v17,
                            &pvar);
          if ( PropertyStore >= 0 )
          {
            PropertyStore = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, PROPVARIANT *))v11->lpVtbl->SetValue)(
                              v11,
                              &PKEY_ItemsInStack,
                              &pvar);
            if ( PropertyStore >= 0 )
            {
              PropertyStore = CCategoryEntry::_AggregatePropertiesFromItems(this, a2, a3, v11);
              if ( PropertyStore >= 0 )
              {
                PropertyStore = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, void **))v11->lpVtbl->QueryInterface)(
                                  v11,
                                  &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                  a5);
              }
            }
            PropVariantClear(&pvar);
          }
        }
        ((void (__fastcall *)(struct IPropertyStore *))v17->lpVtbl->Release)(v17);
      }
    }
    ((void (__fastcall *)(struct IPropertyStore *))v11->lpVtbl->Release)(v11);
  }
  return (unsigned int)PropertyStore;
}
