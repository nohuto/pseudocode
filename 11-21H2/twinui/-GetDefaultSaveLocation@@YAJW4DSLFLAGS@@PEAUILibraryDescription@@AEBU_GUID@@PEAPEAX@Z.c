/*
 * XREFs of ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x18032919C
 * Callers:
 *     ?GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1803294F8 (-GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800EC826 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ??$GetAsBoolWithDefault@PEBG@?$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBG_NPEA_N@Z @ 0x1803275DC (--$GetAsBoolWithDefault@PEBG@-$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBG_NPE.c)
 *     ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@_NPEA_N@Z @ 0x18032765C (--$GetAsBoolWithDefault@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBA.c)
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x180328934 (-DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z.c)
 *     ?GetValidatedLocationItem@@YAJPEAUILocationDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x18032A0BC (-GetValidatedLocationItem@@YAJPEAUILocationDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x18032AD34 (-IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall GetDefaultSaveLocation(int a1, struct ILibraryDescription *a2, __int64 a3, _QWORD *a4)
{
  const PROPERTYKEY *v6; // r15
  const wchar_t *v7; // r13
  int AsBoolWith; // ebx
  unsigned int v9; // esi
  __int64 (__fastcall *v10)(struct ILibraryDescription *, _QWORD, struct ILocationDescription **); // rbx
  struct ILocationDescription *v11; // rbx
  __int64 (__fastcall *v12)(struct ILocationDescription *, GUID *, _QWORD); // rdi
  __int64 v13; // r8
  const struct _GUID *v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r8
  const struct _GUID *v17; // rdx
  void **v18; // r8
  __int64 (__fastcall ***v19)(void *, GUID *, _QWORD *); // rcx
  struct ILocationDescription *v21; // [rsp+20h] [rbp-69h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-61h] BYREF
  void *v23; // [rsp+30h] [rbp-59h] BYREF
  __int64 (__fastcall ***v24)(void *, GUID *, _QWORD *); // [rsp+38h] [rbp-51h] BYREF
  void *v25; // [rsp+40h] [rbp-49h] BYREF
  __int64 v26; // [rsp+48h] [rbp-41h] BYREF
  int v27; // [rsp+50h] [rbp-39h]
  GUID fmtid; // [rsp+60h] [rbp-29h] BYREF
  DWORD pid; // [rsp+70h] [rbp-19h]
  PROPERTYKEY v30; // [rsp+80h] [rbp-9h] BYREF
  int v31; // [rsp+F0h] [rbp+67h] BYREF
  bool v32; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 v33; // [rsp+100h] [rbp+77h] BYREF
  unsigned int v34; // [rsp+108h] [rbp+7Fh] BYREF

  v33 = a3;
  v31 = a1;
  *a4 = 0LL;
  v6 = &PKEY_IsDefaultNonOwnerSaveLocation;
  if ( DoesCurrentUserOwnLibrary(a2) )
    v6 = &PKEY_IsDefaultSaveLocation;
  v7 = L"IsFallbackNonOwnerSaveLocation";
  if ( DoesCurrentUserOwnLibrary(a2) )
    v7 = L"IsFallbackSaveLocation";
  v27 = operator==((__int64)v6, (__int64)&PKEY_IsDefaultNonOwnerSaveLocation);
  v25 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  AsBoolWith = (*(__int64 (__fastcall **)(struct ILibraryDescription *, unsigned int *))(*(_QWORD *)a2 + 104LL))(
                 a2,
                 &v34);
  v9 = 0;
  if ( v34 )
  {
    while ( 1 )
    {
      if ( AsBoolWith < 0 )
        goto LABEL_33;
      v21 = 0LL;
      v10 = *(__int64 (__fastcall **)(struct ILibraryDescription *, _QWORD, struct ILocationDescription **))(*(_QWORD *)a2 + 112LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      AsBoolWith = v10(a2, v9, &v21);
      if ( AsBoolWith >= 0 && !(unsigned int)IsLibraryLocationOwnedByAnotherMachine(v21) )
        break;
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      if ( ++v9 >= v34 )
        goto LABEL_27;
    }
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v22);
    v11 = v21;
    v12 = *(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, _QWORD))(*(_QWORD *)v21 + 176LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
    AsBoolWith = v12(v11, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v22);
    if ( AsBoolWith < 0
      || (fmtid = v6->fmtid,
          pid = v6->pid,
          AsBoolWith = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                         &v22,
                         (__int128 *)&fmtid,
                         v13,
                         (bool *)&v31),
          AsBoolWith < 0) )
    {
LABEL_25:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
      goto LABEL_26;
    }
    if ( (_BYTE)v31 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
      AsBoolWith = GetValidatedLocationItem(v21, v14, &v25);
      goto LABEL_25;
    }
    if ( v25 || v24 )
      goto LABEL_25;
    v26 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
    AsBoolWith = (**v22)(v22, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &v26);
    if ( AsBoolWith >= 0 )
    {
      AsBoolWith = wil::PropertyStoreHelperBase<INamedPropertyStore>::GetAsBoolWithDefault<unsigned short const *>(
                     (__int64)&v26,
                     (__int64)v7,
                     v15,
                     (bool *)&v33);
      if ( AsBoolWith >= 0 )
      {
        if ( (_BYTE)v33 )
        {
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
          v18 = (void **)&v24;
        }
        else
        {
          if ( !v27 )
            goto LABEL_24;
          if ( v23 )
            goto LABEL_24;
          v30 = PKEY_IsDefaultSaveLocation;
          AsBoolWith = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                         &v22,
                         (__int128 *)&v30,
                         v16,
                         &v32);
          if ( AsBoolWith < 0 )
            goto LABEL_24;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
          v18 = &v23;
        }
        AsBoolWith = GetValidatedLocationItem(v21, v17, v18);
      }
    }
LABEL_24:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
    goto LABEL_25;
  }
LABEL_27:
  if ( AsBoolWith >= 0 )
  {
    v19 = (__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v25;
    if ( v25 || (v19 = v24) != 0LL || (v19 = (__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v23) != 0LL )
      AsBoolWith = (**v19)(v19, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a4);
    else
      AsBoolWith = -2144927232;
  }
LABEL_33:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
  return (unsigned int)AsBoolWith;
}
