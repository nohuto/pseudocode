/*
 * XREFs of ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x18032015C
 * Callers:
 *     ?GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180320560 (-GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1801122E6 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?GetValidatedLocationItem@@YAJPEAUILocationDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x180112590 (-GetValidatedLocationItem@@YAJPEAUILocationDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??$GetAsBoolWithDefault@PEBG@?$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBG_NPEA_N@Z @ 0x18031E36C (--$GetAsBoolWithDefault@PEBG@-$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBG_NPE.c)
 *     ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@_NPEA_N@Z @ 0x18031E3EC (--$GetAsBoolWithDefault@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBA.c)
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x18031F8C4 (-DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z.c)
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x180321F34 (-IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z.c)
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
  void *v15; // rcx
  __int64 v16; // r8
  const struct _GUID *v17; // rdx
  __int64 v18; // r8
  __int64 (__fastcall ***v19)(void *, GUID *, _QWORD *); // rcx
  void **v20; // r8
  void *v21; // rcx
  __int64 (__fastcall ***v22)(void *, GUID *, _QWORD *); // rcx
  void *v23; // rcx
  __int64 (__fastcall ***v24)(void *, GUID *, _QWORD *); // rcx
  void *v25; // rcx
  struct ILocationDescription *v27; // [rsp+20h] [rbp-69h] BYREF
  __int64 (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-61h] BYREF
  void *v29; // [rsp+30h] [rbp-59h] BYREF
  __int64 (__fastcall ***v30)(void *, GUID *, _QWORD *); // [rsp+38h] [rbp-51h] BYREF
  void *v31; // [rsp+40h] [rbp-49h] BYREF
  __int64 v32; // [rsp+48h] [rbp-41h] BYREF
  int v33; // [rsp+50h] [rbp-39h]
  GUID fmtid; // [rsp+60h] [rbp-29h] BYREF
  DWORD pid; // [rsp+70h] [rbp-19h]
  PROPERTYKEY v36; // [rsp+80h] [rbp-9h] BYREF
  int v37; // [rsp+F0h] [rbp+67h] BYREF
  bool v38; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 v39; // [rsp+100h] [rbp+77h] BYREF
  unsigned int v40; // [rsp+108h] [rbp+7Fh] BYREF

  v39 = a3;
  v37 = a1;
  *a4 = 0LL;
  v6 = &PKEY_IsDefaultNonOwnerSaveLocation;
  if ( DoesCurrentUserOwnLibrary(a2) )
    v6 = &PKEY_IsDefaultSaveLocation;
  v7 = L"IsFallbackNonOwnerSaveLocation";
  if ( DoesCurrentUserOwnLibrary(a2) )
    v7 = L"IsFallbackSaveLocation";
  v33 = operator==((__int64)v6, (__int64)&PKEY_IsDefaultNonOwnerSaveLocation);
  v31 = 0LL;
  v30 = 0LL;
  v29 = 0LL;
  AsBoolWith = (*(__int64 (__fastcall **)(struct ILibraryDescription *, unsigned int *))(*(_QWORD *)a2 + 104LL))(
                 a2,
                 &v40);
  v9 = 0;
  if ( v40 )
  {
    while ( 1 )
    {
      if ( AsBoolWith < 0 )
        goto LABEL_39;
      v27 = 0LL;
      v10 = *(__int64 (__fastcall **)(struct ILibraryDescription *, _QWORD, struct ILocationDescription **))(*(_QWORD *)a2 + 112LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      AsBoolWith = v10(a2, v9, &v27);
      if ( AsBoolWith >= 0 && !(unsigned int)IsLibraryLocationOwnedByAnotherMachine(v27) )
        break;
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      if ( ++v9 >= v40 )
        goto LABEL_33;
    }
    v28 = 0LL;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v28);
    v11 = v27;
    v12 = *(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, _QWORD))(*(_QWORD *)v27 + 176LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
    AsBoolWith = v12(v11, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v28);
    if ( AsBoolWith < 0 )
      goto LABEL_31;
    fmtid = v6->fmtid;
    pid = v6->pid;
    AsBoolWith = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                   &v28,
                   (__int128 *)&fmtid,
                   v13,
                   (bool *)&v37);
    if ( AsBoolWith < 0 )
      goto LABEL_31;
    if ( (_BYTE)v37 )
    {
      v15 = v31;
      if ( v31 )
      {
        v31 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
      }
      AsBoolWith = GetValidatedLocationItem(v27, v14, &v31);
      goto LABEL_31;
    }
    if ( v31 || v30 )
    {
LABEL_31:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
      goto LABEL_32;
    }
    v32 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
    AsBoolWith = (**v28)(v28, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &v32);
    if ( AsBoolWith >= 0 )
    {
      AsBoolWith = wil::PropertyStoreHelperBase<INamedPropertyStore>::GetAsBoolWithDefault<unsigned short const *>(
                     (__int64)&v32,
                     (__int64)v7,
                     v16,
                     (bool *)&v39);
      if ( AsBoolWith >= 0 )
      {
        if ( (_BYTE)v39 )
        {
          v19 = v30;
          if ( v30 )
          {
            v30 = 0LL;
            ((void (__fastcall *)(__int64 (__fastcall ***)(void *, GUID *, _QWORD *)))(*v19)[2])(v19);
          }
          v20 = (void **)&v30;
        }
        else
        {
          if ( !v33 )
            goto LABEL_30;
          if ( v29 )
            goto LABEL_30;
          v36 = PKEY_IsDefaultSaveLocation;
          AsBoolWith = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                         &v28,
                         (__int128 *)&v36,
                         v18,
                         &v38);
          if ( AsBoolWith < 0 )
            goto LABEL_30;
          v21 = v29;
          if ( v29 )
          {
            v29 = 0LL;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
          }
          v20 = &v29;
        }
        AsBoolWith = GetValidatedLocationItem(v27, v17, v20);
      }
    }
LABEL_30:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
    goto LABEL_31;
  }
LABEL_33:
  if ( AsBoolWith >= 0 )
  {
    v22 = (__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v31;
    if ( v31 || (v22 = v30) != 0LL || (v22 = (__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v29) != 0LL )
      AsBoolWith = (**v22)(v22, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a4);
    else
      AsBoolWith = -2144927232;
  }
LABEL_39:
  v23 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 16LL))(v23);
  }
  v24 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(void *, GUID *, _QWORD *)))(*v24)[2])(v24);
  }
  v25 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 16LL))(v25);
  }
  return (unsigned int)AsBoolWith;
}
