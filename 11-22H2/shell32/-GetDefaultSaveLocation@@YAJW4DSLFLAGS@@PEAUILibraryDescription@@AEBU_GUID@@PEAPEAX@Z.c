/*
 * XREFs of ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x18054B3A0
 * Callers:
 *     ?GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18054B73C (-GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@_NPEA_N@Z @ 0x18002843C (--$GetAsBoolWithDefault@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBA.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180029980 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DD78 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x18030E348 (-IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     ??$GetAsBoolWithDefault@PEBG@?$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBG_NPEA_N@Z @ 0x1805477B4 (--$GetAsBoolWithDefault@PEBG@-$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBG_NPE.c)
 *     ?GetDefaultSaveLocationPropertyKey@@YAAEBU_tagpropertykey@@W4DSLFLAGS@@PEAUILibraryDescription@@@Z @ 0x18054B7E0 (-GetDefaultSaveLocationPropertyKey@@YAAEBU_tagpropertykey@@W4DSLFLAGS@@PEAUILibraryDescription@@.c)
 *     ?GetFallbackSaveLocationPropertyName@@YAPEBGW4DSLFLAGS@@PEAUILibraryDescription@@@Z @ 0x18054B818 (-GetFallbackSaveLocationPropertyName@@YAPEBGW4DSLFLAGS@@PEAUILibraryDescription@@@Z.c)
 *     ?GetValidatedLocationItem@@YAJPEAUILocationDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x18054BED4 (-GetValidatedLocationItem@@YAJPEAUILocationDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall GetDefaultSaveLocation(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  const GUID *DefaultSaveLocationPropertyKey; // r13
  int v7; // r12d
  int AsBoolWith; // ebx
  unsigned int v9; // esi
  __int64 (__fastcall *v10)(__int64, _QWORD, struct ILocationDescription **); // rbx
  struct ILocationDescription *v11; // rbx
  __int64 (__fastcall *v12)(struct ILocationDescription *, GUID *, _QWORD); // rdi
  __int64 v13; // r8
  const struct _GUID *v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r8
  const struct _GUID *v17; // rdx
  void **v18; // r8
  bool v20; // [rsp+20h] [rbp-69h] BYREF
  bool v21; // [rsp+21h] [rbp-68h] BYREF
  bool v22; // [rsp+22h] [rbp-67h] BYREF
  __int64 FallbackSaveLocationPropertyName; // [rsp+28h] [rbp-61h]
  GUID v24; // [rsp+30h] [rbp-59h] BYREF
  unsigned int Data1; // [rsp+40h] [rbp-49h]
  PROPERTYKEY v26; // [rsp+50h] [rbp-39h] BYREF
  struct ILocationDescription *v27; // [rsp+70h] [rbp-19h] BYREF
  __int64 (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp-11h] BYREF
  unsigned int v29; // [rsp+80h] [rbp-9h] BYREF
  void *v30; // [rsp+88h] [rbp-1h] BYREF
  __int64 (__fastcall ***v31)(_QWORD, GUID *, _QWORD *); // [rsp+90h] [rbp+7h] BYREF
  void *v32; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v33; // [rsp+A0h] [rbp+17h] BYREF

  *a4 = 0LL;
  DefaultSaveLocationPropertyKey = (const GUID *)GetDefaultSaveLocationPropertyKey(1LL);
  FallbackSaveLocationPropertyName = GetFallbackSaveLocationPropertyName(1LL, a2);
  v7 = operator==(DefaultSaveLocationPropertyKey, &PKEY_IsDefaultNonOwnerSaveLocation.fmtid);
  v32 = 0LL;
  v31 = 0LL;
  v30 = 0LL;
  AsBoolWith = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 104LL))(a2, &v29);
  v9 = 0;
  if ( v29 )
  {
    while ( 1 )
    {
      if ( AsBoolWith < 0 )
        goto LABEL_31;
      v27 = 0LL;
      v10 = *(__int64 (__fastcall **)(__int64, _QWORD, struct ILocationDescription **))(*(_QWORD *)a2 + 112LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
      AsBoolWith = v10(a2, v9, &v27);
      if ( AsBoolWith >= 0 && IsAccessibleLibraryLocation(v27) )
        break;
LABEL_22:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
      if ( ++v9 >= v29 )
        goto LABEL_23;
    }
    v28 = 0LL;
    v11 = v27;
    v12 = *(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, _QWORD))(*(_QWORD *)v27 + 176LL);
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v28);
    AsBoolWith = v12(v11, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v28);
    if ( AsBoolWith < 0
      || (v24 = *DefaultSaveLocationPropertyKey,
          Data1 = DefaultSaveLocationPropertyKey[1].Data1,
          AsBoolWith = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                         (__int64)&v28,
                         (__int128 *)&v24,
                         v13,
                         &v20),
          AsBoolWith < 0) )
    {
LABEL_21:
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v28);
      goto LABEL_22;
    }
    if ( v20 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
      AsBoolWith = GetValidatedLocationItem(v27, v14, &v32);
      goto LABEL_21;
    }
    if ( v32 || v31 )
      goto LABEL_21;
    v33 = 0LL;
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v33);
    AsBoolWith = (**v28)(v28, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &v33);
    if ( AsBoolWith >= 0 )
    {
      AsBoolWith = wil::PropertyStoreHelperBase<INamedPropertyStore>::GetAsBoolWithDefault<unsigned short const *>(
                     &v33,
                     FallbackSaveLocationPropertyName,
                     v15,
                     &v21);
      if ( AsBoolWith >= 0 )
      {
        if ( v21 )
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
          v18 = (void **)&v31;
        }
        else
        {
          if ( !v7 )
            goto LABEL_20;
          if ( v30 )
            goto LABEL_20;
          v26 = PKEY_IsDefaultSaveLocation;
          AsBoolWith = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                         (__int64)&v28,
                         (__int128 *)&v26,
                         v16,
                         &v22);
          if ( AsBoolWith < 0 )
            goto LABEL_20;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
          v18 = &v30;
        }
        AsBoolWith = GetValidatedLocationItem(v27, v17, v18);
      }
    }
LABEL_20:
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v33);
    goto LABEL_21;
  }
LABEL_23:
  if ( AsBoolWith >= 0 )
  {
    if ( v32 )
    {
      AsBoolWith = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v32)(
                     v32,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     a4);
    }
    else if ( v31 )
    {
      AsBoolWith = (**v31)(v31, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a4);
    }
    else if ( v30 )
    {
      AsBoolWith = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v30)(
                     v30,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     a4);
    }
    else
    {
      AsBoolWith = -2144927232;
    }
  }
LABEL_31:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
  return (unsigned int)AsBoolWith;
}
