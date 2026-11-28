/*
 * XREFs of ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x1804C55BC
 * Callers:
 *     ?GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1804C5970 (-GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@_NPEA_N@Z @ 0x180043C94 (--$GetAsBoolWithDefault@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBA.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x18022A864 (-IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     ??$GetAsBoolWithDefault@PEBG@?$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBG_NPEA_N@Z @ 0x1804C2238 (--$GetAsBoolWithDefault@PEBG@-$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBG_NPE.c)
 *     ?GetDefaultSaveLocationPropertyKey@@YAAEBU_tagpropertykey@@W4DSLFLAGS@@PEAUILibraryDescription@@@Z @ 0x1804C5A14 (-GetDefaultSaveLocationPropertyKey@@YAAEBU_tagpropertykey@@W4DSLFLAGS@@PEAUILibraryDescription@@.c)
 *     ?GetFallbackSaveLocationPropertyName@@YAPEBGW4DSLFLAGS@@PEAUILibraryDescription@@@Z @ 0x1804C5A4C (-GetFallbackSaveLocationPropertyName@@YAPEBGW4DSLFLAGS@@PEAUILibraryDescription@@@Z.c)
 *     ?GetValidatedLocationItem@@YAJPEAUILocationDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x1804C5FB4 (-GetValidatedLocationItem@@YAJPEAUILocationDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall GetDefaultSaveLocation(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 DefaultSaveLocationPropertyKey; // rsi
  __int64 v7; // rcx
  char v8; // r15
  int AsBoolWith; // ebx
  unsigned int v10; // r14d
  __int64 (__fastcall *v11)(__int64, _QWORD, struct ILocationDescription **); // rbx
  struct ILocationDescription *v12; // rbx
  __int64 (__fastcall *v13)(struct ILocationDescription *, GUID *, _QWORD); // rdi
  __int64 v14; // r8
  const struct _GUID *v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r8
  const struct _GUID *v18; // rdx
  void **v19; // r8
  char v21; // [rsp+20h] [rbp-69h] BYREF
  bool v22; // [rsp+21h] [rbp-68h] BYREF
  _BYTE v23[6]; // [rsp+22h] [rbp-67h] BYREF
  __int64 FallbackSaveLocationPropertyName; // [rsp+28h] [rbp-61h]
  __int128 v25; // [rsp+30h] [rbp-59h] BYREF
  int v26; // [rsp+40h] [rbp-49h]
  PROPERTYKEY v27; // [rsp+50h] [rbp-39h] BYREF
  struct ILocationDescription *v28; // [rsp+70h] [rbp-19h] BYREF
  __int64 (__fastcall ***v29)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp-11h] BYREF
  unsigned int v30; // [rsp+80h] [rbp-9h] BYREF
  void *v31; // [rsp+88h] [rbp-1h] BYREF
  __int64 (__fastcall ***v32)(_QWORD, GUID *, _QWORD *); // [rsp+90h] [rbp+7h] BYREF
  void *v33; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v34; // [rsp+A0h] [rbp+17h] BYREF

  *a4 = 0LL;
  DefaultSaveLocationPropertyKey = GetDefaultSaveLocationPropertyKey(1LL);
  FallbackSaveLocationPropertyName = GetFallbackSaveLocationPropertyName(1LL, a2);
  if ( *(_DWORD *)(DefaultSaveLocationPropertyKey + 16) != 5 )
    goto LABEL_5;
  v7 = *(_QWORD *)DefaultSaveLocationPropertyKey - *(_QWORD *)&PKEY_IsDefaultNonOwnerSaveLocation.fmtid.Data1;
  if ( *(_QWORD *)DefaultSaveLocationPropertyKey == *(_QWORD *)&PKEY_IsDefaultNonOwnerSaveLocation.fmtid.Data1 )
    v7 = *(_QWORD *)(DefaultSaveLocationPropertyKey + 8) - *(_QWORD *)PKEY_IsDefaultNonOwnerSaveLocation.fmtid.Data4;
  v8 = 1;
  if ( v7 )
LABEL_5:
    v8 = 0;
  v33 = 0LL;
  v32 = 0LL;
  v31 = 0LL;
  AsBoolWith = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 104LL))(a2, &v30);
  v10 = 0;
  if ( v30 )
  {
    while ( 1 )
    {
      if ( AsBoolWith < 0 )
        goto LABEL_36;
      v28 = 0LL;
      v11 = *(__int64 (__fastcall **)(__int64, _QWORD, struct ILocationDescription **))(*(_QWORD *)a2 + 112LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
      AsBoolWith = v11(a2, v10, &v28);
      if ( AsBoolWith >= 0 && IsAccessibleLibraryLocation(v28) )
        break;
LABEL_27:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
      if ( ++v10 >= v30 )
        goto LABEL_28;
    }
    v29 = 0LL;
    v12 = v28;
    v13 = *(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, _QWORD))(*(_QWORD *)v28 + 176LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v29);
    AsBoolWith = v13(v12, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v29);
    if ( AsBoolWith < 0
      || (v25 = *(_OWORD *)DefaultSaveLocationPropertyKey,
          v26 = *(_DWORD *)(DefaultSaveLocationPropertyKey + 16),
          AsBoolWith = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                         (__int64)&v29,
                         &v25,
                         v14,
                         &v21),
          AsBoolWith < 0) )
    {
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v29);
      goto LABEL_27;
    }
    if ( v21 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33);
      AsBoolWith = GetValidatedLocationItem(v28, v15, &v33);
      goto LABEL_26;
    }
    if ( v33 || v32 )
      goto LABEL_26;
    v34 = 0LL;
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v34);
    AsBoolWith = (**v29)(v29, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &v34);
    if ( AsBoolWith >= 0 )
    {
      AsBoolWith = wil::PropertyStoreHelperBase<INamedPropertyStore>::GetAsBoolWithDefault<unsigned short const *>(
                     &v34,
                     FallbackSaveLocationPropertyName,
                     v16,
                     &v22);
      if ( AsBoolWith >= 0 )
      {
        if ( v22 )
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
          v19 = (void **)&v32;
        }
        else
        {
          if ( !v8 )
            goto LABEL_25;
          if ( v31 )
            goto LABEL_25;
          v27 = PKEY_IsDefaultSaveLocation;
          AsBoolWith = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                         (__int64)&v29,
                         (__int128 *)&v27,
                         v17,
                         v23);
          if ( AsBoolWith < 0 )
            goto LABEL_25;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
          v19 = &v31;
        }
        AsBoolWith = GetValidatedLocationItem(v28, v18, v19);
      }
    }
LABEL_25:
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v34);
    goto LABEL_26;
  }
LABEL_28:
  if ( AsBoolWith >= 0 )
  {
    if ( v33 )
    {
      AsBoolWith = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v33)(
                     v33,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     a4);
    }
    else if ( v32 )
    {
      AsBoolWith = (**v32)(v32, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a4);
    }
    else if ( v31 )
    {
      AsBoolWith = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v31)(
                     v31,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     a4);
    }
    else
    {
      AsBoolWith = -2144927232;
    }
  }
LABEL_36:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33);
  return (unsigned int)AsBoolWith;
}
