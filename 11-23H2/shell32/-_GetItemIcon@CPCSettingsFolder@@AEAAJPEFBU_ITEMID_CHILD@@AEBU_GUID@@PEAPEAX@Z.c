/*
 * XREFs of ?_GetItemIcon@CPCSettingsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180324340
 * Callers:
 *     ?GetThumbnailHandler@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180321BA0 (-GetThumbnailHandler@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEA.c)
 *     ?GetUIObjectOf@CPCSettingsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180321BC0 (-GetUIObjectOf@CPCSettingsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18032180C (-GetPropertyFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE.c)
 *     ?GetString@CPropVariant@@QEBAPEBGXZ @ 0x180321B74 (-GetString@CPropVariant@@QEBAPEBGXZ.c)
 *     ?_IsValid@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180324C20 (-_IsValid@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_REL.c)
 *     ?_LoadIcon@CPCSettingsFolder@@AEAAJPEBGHAEBU_GUID@@PEAPEAX@Z @ 0x180324C58 (-_LoadIcon@CPCSettingsFolder@@AEAAJPEBGHAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPCSettingsFolder::_GetItemIcon(
        CPCSettingsFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 IsValid; // rax
  const GUID *v8; // r8
  int PropertyFromIDList; // ebx
  const GUID *v10; // r8
  __int64 v11; // r9
  __int64 *v12; // rdi
  CPCSettingsFolder *v13; // rcx
  char *String; // rax
  int v15; // eax
  CPCSettingsFolder *v16; // rcx
  PROPVARIANT pvar; // [rsp+30h] [rbp-268h] BYREF
  WCHAR pszIconFile[264]; // [rsp+50h] [rbp-248h] BYREF

  *a4 = 0LL;
  IsValid = CItemIDFactory<PCSETTINGIDL,2226236028>::_IsValid(a2);
  v8 = (const GUID *)((IsValid + 14) & -(__int64)(IsValid != 0));
  if ( v8 )
  {
    if ( IsEqualGUID(v8, &PCSetting::HostID::ClassicCPL) || IsEqualGUID(v10, &PCSetting::HostID::ClassicCPLName) )
    {
      pvar.vt = 0;
      PropertyFromIDList = CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyFromIDList(
                             v11,
                             (__int64)&PKEY_AppUserModel_RelaunchIconResource,
                             &pvar);
      if ( PropertyFromIDList >= 0 )
      {
        String = (char *)CPropVariant::GetString((CPropVariant *)&pvar);
        PropertyFromIDList = StringCchCopyW((char *)pszIconFile, 260LL, String);
        if ( PropertyFromIDList >= 0 )
        {
          v15 = PathParseIconLocationW(pszIconFile);
          if ( v15 > 0 )
            PropertyFromIDList = -2147467259;
          else
            PropertyFromIDList = CPCSettingsFolder::_LoadIcon(v16, pszIconFile, v15, a3, a4);
        }
      }
      PropVariantClear(&pvar);
    }
    else
    {
      v12 = (__int64 *)((char *)this + 128);
      if ( *v12 )
        return (unsigned int)(**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))*v12)(*v12, a3, a4);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v12);
      PropertyFromIDList = CPCSettingsFolder::_LoadIcon(
                             v13,
                             L"twinui.dll",
                             -10203,
                             &GUID_000214fa_0000_0000_c000_000000000046,
                             (void **)v12);
      if ( PropertyFromIDList >= 0 )
        return (unsigned int)(**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))*v12)(*v12, a3, a4);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)PropertyFromIDList;
}
