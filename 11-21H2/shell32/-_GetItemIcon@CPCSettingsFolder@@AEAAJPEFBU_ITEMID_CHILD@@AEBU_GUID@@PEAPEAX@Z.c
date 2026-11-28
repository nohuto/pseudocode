/*
 * XREFs of ?_GetItemIcon@CPCSettingsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802CB99C
 * Callers:
 *     ?GetThumbnailHandler@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C91A0 (-GetThumbnailHandler@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEA.c)
 *     ?GetUIObjectOf@CPCSettingsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1802C91C0 (-GetUIObjectOf@CPCSettingsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1802C8E0C (-GetPropertyFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE.c)
 *     ?GetString@CPropVariant@@QEBAPEBGXZ @ 0x1802C9174 (-GetString@CPropVariant@@QEBAPEBGXZ.c)
 *     ?_IsValid@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802CC2A4 (-_IsValid@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_REL.c)
 *     ?_LoadIcon@CPCSettingsFolder@@AEAAJPEBGHAEBU_GUID@@PEAPEAX@Z @ 0x1802CC2DC (-_LoadIcon@CPCSettingsFolder@@AEAAJPEBGHAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPCSettingsFolder::_GetItemIcon(
        CPCSettingsFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 IsValid; // rax
  __int64 v8; // r9
  _QWORD *v9; // rcx
  int Icon; // ebx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 *v13; // rdi
  CPCSettingsFolder *v14; // rcx
  char *String; // rax
  int v16; // eax
  CPCSettingsFolder *v17; // rcx
  PROPVARIANT pvar; // [rsp+30h] [rbp-268h] BYREF
  WCHAR pszIconFile[264]; // [rsp+50h] [rbp-248h] BYREF

  *a4 = 0LL;
  IsValid = CItemIDFactory<PCSETTINGIDL,2226236028>::_IsValid(a2);
  v9 = (_QWORD *)((IsValid + 14) & -(__int64)(IsValid != 0));
  if ( v9 )
  {
    v11 = *v9 - *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1;
    if ( *v9 == *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1 )
      v11 = v9[1] - *(_QWORD *)PCSetting::HostID::ClassicCPL.Data4;
    if ( !v11 )
      goto LABEL_12;
    v12 = *v9 - *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1;
    if ( *v9 == *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1 )
      v12 = v9[1] - *(_QWORD *)PCSetting::HostID::ClassicCPLName.Data4;
    if ( v12 )
    {
      v13 = (__int64 *)((char *)this + 128);
      if ( *v13 )
        return (unsigned int)(**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))*v13)(*v13, a3, a4);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v13);
      Icon = CPCSettingsFolder::_LoadIcon(
               v14,
               L"twinui.dll",
               -10203,
               &GUID_000214fa_0000_0000_c000_000000000046,
               (void **)v13);
      if ( Icon >= 0 )
        return (unsigned int)(**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))*v13)(*v13, a3, a4);
    }
    else
    {
LABEL_12:
      pvar.vt = 0;
      Icon = CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyFromIDList(
               v8,
               (__int64)&PKEY_AppUserModel_RelaunchIconResource,
               &pvar);
      if ( Icon >= 0 )
      {
        String = (char *)CPropVariant::GetString((CPropVariant *)&pvar);
        Icon = StringCchCopyW((char *)pszIconFile, 260LL, String);
        if ( Icon >= 0 )
        {
          v16 = PathParseIconLocationW(pszIconFile);
          if ( v16 > 0 )
            Icon = -2147467259;
          else
            Icon = CPCSettingsFolder::_LoadIcon(v17, pszIconFile, v16, a3, a4);
        }
      }
      PropVariantClear(&pvar);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)Icon;
}
