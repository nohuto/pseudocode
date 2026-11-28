/*
 * XREFs of ?v_SetDefaultSaveLocationValue@CLibraryPropHandler@@UEAAJPEFBU_ITEMID_CHILD@@K@Z @ 0x18057F070
 * Callers:
 *     ?v_InitViewPropertiesForItem@CLibraryPropHandler@@EEAAJPEAUIShellItem@@@Z @ 0x18057EE90 (-v_InitViewPropertiesForItem@CLibraryPropHandler@@EEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180049424 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_UpdateDefaultSaveValue@CLibraryPropHandler@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIPropertyStore@@AEBUtagPROPVARIANT@@@Z @ 0x18057E848 (-_UpdateDefaultSaveValue@CLibraryPropHandler@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIPropertyStore@@AEBUt.c)
 */

__int64 __fastcall CLibraryPropHandler::v_SetDefaultSaveLocationValue(
        CLibraryPropHandler *this,
        const struct _ITEMID_CHILD *a2,
        LONG a3)
{
  __int64 v4; // rcx
  HRESULT inited; // ebx
  void *ppv; // [rsp+30h] [rbp-29h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-21h] BYREF
  PROPVARIANT v10; // [rsp+50h] [rbp-9h] BYREF
  PROPVARIANT v11; // [rsp+68h] [rbp+Fh] BYREF
  PROPVARIANT v12; // [rsp+80h] [rbp+27h] BYREF

  v10.lVal = a3;
  v4 = *((_QWORD *)this + 41);
  v10.vt = 19;
  if ( (*(int (__fastcall **)(__int64, const struct _ITEMID_CHILD *, __int128 *, PROPVARIANT *))(*(_QWORD *)v4 + 160LL))(
         v4,
         a2,
         &PKEY_DefaultSaveLocationIconContainer,
         &pvar) < 0 )
  {
    inited = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
    if ( inited >= 0 )
    {
      inited = InitPropVariantFromString(L"prop:System.DefaultSaveLocationDisplay", &v12);
      if ( inited >= 0 )
      {
        inited = (*(__int64 (__fastcall **)(void *, void *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                   ppv,
                   &PKEY_PropList_StatusIcons,
                   &v12);
        if ( inited >= 0 )
        {
          v11.vt = 19;
          v11.lVal = 1;
          inited = (*(__int64 (__fastcall **)(void *, void *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                     ppv,
                     &PKEY_PropList_StatusIconsDisplayFlag,
                     &v11);
          if ( inited >= 0 )
            inited = CLibraryPropHandler::_UpdateDefaultSaveValue(
                       (CLibraryPropHandler *)((char *)this - 24),
                       a2,
                       (struct IPropertyStore *)ppv,
                       &v10);
          PropVariantClear(&v11);
        }
        PropVariantClear(&v12);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
    inited = PSCreateMemoryPropertyStoreFromSerializedData(
               pvar.bstrblobVal.pData,
               pvar.ulVal,
               0LL,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               &ppv);
    if ( inited >= 0 )
    {
      inited = CLibraryPropHandler::_UpdateDefaultSaveValue(
                 (CLibraryPropHandler *)((char *)this - 24),
                 a2,
                 (struct IPropertyStore *)ppv,
                 &v10);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    PropVariantClear(&pvar);
  }
  PropVariantClear(&v10);
  return (unsigned int)inited;
}
