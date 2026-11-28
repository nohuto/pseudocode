/*
 * XREFs of ?GetActionInformation@@YAJPEAUIShellItem@@PEAPEAG111@Z @ 0x18040A500
 * Callers:
 *     ?_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x18040C238 (-_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18040CAA0 (-_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ @ 0x1800127A8 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801025B6 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F5F40 (-HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetActionInformation(
        IUnknown *a1,
        unsigned __int16 **a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  unsigned __int16 *v8; // r12
  __int64 v9; // rcx
  __int64 v10; // r8
  int PropStoreFromItem; // ebx
  int v12; // eax
  unsigned int v13; // edi
  unsigned __int16 *v15; // [rsp+20h] [rbp-71h] BYREF
  __int64 v16; // [rsp+28h] [rbp-69h]
  __int64 v17; // [rsp+30h] [rbp-61h]
  unsigned __int16 *v18; // [rsp+38h] [rbp-59h] BYREF
  __int64 v19; // [rsp+40h] [rbp-51h]
  __int64 v20; // [rsp+48h] [rbp-49h]
  unsigned __int16 *v21; // [rsp+50h] [rbp-41h] BYREF
  __int64 v22; // [rsp+58h] [rbp-39h]
  __int64 v23; // [rsp+60h] [rbp-31h]
  PROPERTYKEY v24; // [rsp+70h] [rbp-21h] BYREF
  _QWORD v25[10]; // [rsp+90h] [rbp-1h] BYREF
  __int64 v26; // [rsp+100h] [rbp+6Fh] BYREF
  __int64 v27; // [rsp+108h] [rbp+77h] BYREF

  if ( a3 )
    *a3 = 0LL;
  if ( a2 )
    *a2 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v8 = 0LL;
  v23 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  memset(v25, 0, 24);
  v27 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
  PropStoreFromItem = HiddenProperties_GetPropStoreFromItem(v9, a1, v10, &v27);
  if ( PropStoreFromItem < 0 )
  {
    v13 = -2147023728;
  }
  else
  {
    v26 = v27;
    if ( v27 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 8LL))(v27);
    if ( !a2
      || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21),
          v22 = -1LL,
          v24.fmtid = (GUID)PKEY_Actions_ActionName,
          v23 = -1LL,
          v24.pid = 2,
          PropStoreFromItem = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                &v26,
                                (__int128 *)&v24,
                                &v21),
          PropStoreFromItem >= 0) )
    {
      if ( !a3
        || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18),
            v19 = -1LL,
            v24.fmtid = (GUID)PKEY_Actions_ActivationContext,
            v20 = -1LL,
            v24.pid = 3,
            PropStoreFromItem = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                  &v26,
                                  (__int128 *)&v24,
                                  &v18),
            PropStoreFromItem >= 0) )
      {
        if ( a4 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
          v16 = -1LL;
          v24 = PKEY_Comment;
          v17 = -1LL;
          v12 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v26, (__int128 *)&v24, &v15);
          v8 = v15;
          PropStoreFromItem = v12;
        }
      }
    }
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v26);
    v13 = PropStoreFromItem;
    if ( PropStoreFromItem >= 0 )
    {
      if ( a3 )
      {
        *a3 = v18;
        v18 = 0LL;
        v20 = 0LL;
        v19 = 0LL;
      }
      if ( a2 )
      {
        *a2 = v21;
        v21 = 0LL;
        v23 = 0LL;
        v22 = 0LL;
      }
      if ( a4 )
      {
        v15 = 0LL;
        v17 = 0LL;
        v16 = 0LL;
        *a4 = v8;
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  return v13;
}
