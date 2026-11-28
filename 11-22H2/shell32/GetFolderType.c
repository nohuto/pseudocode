/*
 * XREFs of GetFolderType @ 0x180296DF0
 * Callers:
 *     ?_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180329A84 (-_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x180013DBC (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     GetCachedIniForFolder @ 0x18002BF34 (GetCachedIniForFolder.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18006989C (-Release@CMountPoint@@QEAAKXZ.c)
 *     __ @ 0x18007A200 (__.c)
 *     ___0 @ 0x18007CFE0 (___0.c)
 *     SHCreateItemFromIDList @ 0x1800A4FE0 (SHCreateItemFromIDList.c)
 *     PathComparePaths @ 0x1800CF0F0 (PathComparePaths.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetFolderType@PerFolderRootManager@Storage@Internal@Windows@winrt@@SA@AEBUhstring@param@5@@Z @ 0x18010ACB8 (-GetFolderType@PerFolderRootManager@Storage@Internal@Windows@winrt@@SA@AEBUhstring@param@5@@Z.c)
 *     ?IsUnderPerFolderRoot@PerFolderRoots@Internal@Windows@@YA_NPEBG@Z @ 0x18010ACE0 (-IsUnderPerFolderRoot@PerFolderRoots@Internal@Windows@@YA_NPEBG@Z.c)
 *     wcscmp_0 @ 0x180168BA4 (wcscmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x1801C7156 (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18027201C (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z @ 0x1802935D8 (-CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DefaultDownloadsSorting@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802951F0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DefaultDownloadsSorting@@@details@wil@@QE.c)
 *     SHGetFolderTypeFromCanonicalName @ 0x1802974F0 (SHGetFolderTypeFromCanonicalName.c)
 *     ShouldUseStorageProviderViews @ 0x1802976E8 (ShouldUseStorageProviderViews.c)
 *     GetFolderString @ 0x1802A2764 (GetFolderString.c)
 */

GUID *__fastcall GetFolderType(GUID *a1, __int64 a2, unsigned __int16 *a3, const ITEMIDLIST *a4)
{
  const unsigned __int16 *v7; // rdx
  unsigned int DriveNumberW; // eax
  CMountPoint *v9; // rbx
  unsigned int v10; // ebx
  _DWORD *v11; // rdi
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, unsigned __int16 *, __int64, int (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // rdi
  int (__fastcall ***v14)(_QWORD, _QWORD, _QWORD); // rbx
  bool v15; // r14
  int (__fastcall *v16)(_QWORD, GUID *, __int64 *); // rdi
  char v17; // al
  const GUID *v18; // rcx
  IPropertyBag *propBag; // [rsp+30h] [rbp-D0h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-C8h] BYREF
  GUID value; // [rsp+58h] [rbp-A8h] BYREF
  GUID v23; // [rsp+68h] [rbp-98h] BYREF
  int (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp-88h] BYREF
  __int64 v25[2]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR v26[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR String2[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  *a1 = FOLDERTYPEID_Invalid;
  propBag = 0LL;
  SHGetViewStatePropertyBag(a4, L"Shell", 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag);
  if ( propBag )
  {
    v23 = FOLDERTYPEID_Invalid;
    if ( Windows::Internal::PerFolderRoots::IsUnderPerFolderRoot((Windows::Internal::PerFolderRoots *)a3, v7) )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)&pvar, a3);
      v23 = *(GUID *)winrt::Windows::Internal::Storage::PerFolderRootManager::GetFolderType(
                       (const struct winrt::param::hstring *)v25,
                       (__int64)&pvar);
    }
    if ( PSPropertyBag_ReadGUID(propBag, L"PerFolderRootDerivedFolderType", &value) < 0 )
      value = FOLDERTYPEID_Invalid;
    if ( _(&v23, &value) )
    {
      PSPropertyBag_Delete(propBag, L"SniffedFolderType");
      PSPropertyBag_Delete(propBag, L"FolderType");
      if ( __0(&FOLDERTYPEID_Invalid, &v23) )
      {
        PSPropertyBag_Delete(propBag, L"PerFolderRootDerivedFolderType");
      }
      else
      {
        PSPropertyBag_WriteGUID(propBag, L"PerFolderRootDerivedFolderType", &v23);
        *a1 = v23;
      }
    }
  }
  if ( __0(&FOLDERTYPEID_Invalid, a1) )
  {
    if ( propBag )
    {
      v26[0] = 0;
      PSPropertyBag_ReadStr(propBag, L"FolderType", v26, 260);
      if ( v26[0] )
        SHGetFolderTypeFromCanonicalName(v26, a1);
    }
  }
  if ( __0(&FOLDERTYPEID_Invalid, a1) )
  {
    if ( propBag )
    {
      v23 = FOLDERTYPEID_Invalid;
      if ( PSPropertyBag_ReadGUID(propBag, L"PerFolderRootDerivedFolderType", &v23) >= 0 )
        *a1 = v23;
    }
  }
  if ( __0(&FOLDERTYPEID_Invalid, a1)
    && PathIsNetworkPathW(a3)
    && SHCreateItemFromIDList(a4, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&value) >= 0 )
  {
    if ( !CachedIsOfflineAvailable(*(IUnknown **)&value.Data1, propBag) )
      *a1 = FOLDERTYPEID_Generic;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&value.Data1 + 16LL))(*(_QWORD *)&value.Data1);
  }
  if ( __0(&FOLDERTYPEID_Invalid, a1) )
  {
    DriveNumberW = PathGetDriveNumberW(a3);
    if ( (int)CMountPoint::GetMountPoint(DriveNumberW, (struct CMountPoint **)&value) >= 0 )
    {
      v9 = *(CMountPoint **)&value.Data1;
      if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)&value.Data1 + 456LL))(*(_QWORD *)&value.Data1)
        || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v9 + 368LL))(v9)
        || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v9 + 392LL))(v9) )
      {
        *a1 = FOLDERTYPEID_Generic;
      }
      CMountPoint::Release(v9);
    }
  }
  if ( __0(&FOLDERTYPEID_Invalid, a1)
    && !PathIsRootW(a3)
    && (int)GetCachedIniForFolder(0LL, a4, a3, (void **)&value) >= 0 )
  {
    if ( (unsigned int)GetFolderString(*(_QWORD *)&value.Data1, L"ViewState", L"FolderType", v26) )
      SHGetFolderTypeFromCanonicalName(v26, a1);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&value.Data1 + 16LL))(*(_QWORD *)&value.Data1);
  }
  if ( __0(&FOLDERTYPEID_Invalid, a1) )
  {
    if ( propBag )
    {
      v26[0] = 0;
      PSPropertyBag_ReadStr(propBag, L"SniffedFolderType", v26, 260);
      if ( v26[0] )
        SHGetFolderTypeFromCanonicalName(v26, a1);
    }
  }
  if ( __0(&FOLDERTYPEID_Invalid, a1) )
  {
    v10 = 0;
    v11 = &unk_1808220B0;
    while ( (int)SHGetFolderPathEx(*((_QWORD *)v11 - 2), 0x4000LL, 0LL, String2, 260) < 0
         || ((~(4 * (unsigned __int8)*v11) & 8 | 2) & (unsigned __int8)PathComparePaths(String2, a3)) == 0 )
    {
      ++v10;
      v11 += 6;
      if ( v10 >= 9 )
        goto LABEL_48;
    }
    *a1 = **(&off_1808220A8 + 3 * (int)v10);
  }
LABEL_48:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DefaultDownloadsSorting>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DefaultDownloadsSorting>::GetImpl'::`2'::impl,
    1u);
  if ( propBag )
  {
    v23 = FOLDERTYPEID_Invalid;
    if ( PSPropertyBag_ReadGUID(propBag, L"KnownFolderDerivedFolderType", &v23) >= 0 )
      *a1 = v23;
    if ( __0(&FOLDERTYPEID_Invalid, &v23) )
    {
      *(_QWORD *)&value.Data1 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&value);
      if ( CoCreateInstance(
             &CLSID_KnownFolderManager,
             0LL,
             1u,
             &GUID_8be2d872_86aa_4d47_b776_32cca40c7018,
             (LPVOID *)&value) >= 0 )
      {
        v12 = *(_QWORD *)&value.Data1;
        v24 = 0LL;
        v13 = *(int (__fastcall **)(__int64, unsigned __int16 *, __int64, int (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(**(_QWORD **)&value.Data1 + 80LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
        if ( v13(v12, a3, 1LL, (int (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v24) >= 0 )
        {
          v14 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v24;
          v25[0] = 0LL;
          v15 = 0;
          v16 = **v24;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v25);
          if ( v16(v14, &GUID_0e207e42_dc38_440d_9b00_2e8cf0e23c8d, v25) >= 0 )
          {
            pvar.vt = 0;
            if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v25[0] + 24LL))(
                   v25[0],
                   L"SniffPolicy",
                   &pvar) >= 0 )
              v15 = wcscmp_0(pvar.bstrVal, L"override") == 0;
            PropVariantClear(&pvar);
          }
          if ( (__0(a1, &FOLDERTYPEID_Invalid) || v15)
            && ((int (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), GUID *))(*v24)[9])(v24, &v23) >= 0 )
          {
            PSPropertyBag_WriteGUID(propBag, L"KnownFolderDerivedFolderType", &v23);
            *a1 = v23;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v25);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&value);
    }
  }
  SafeRelease<IPropertyBag>((__int64 *)&propBag);
  if ( __0(&FOLDERTYPEID_Invalid, a1) )
  {
    v17 = ShouldUseStorageProviderViews(a3);
    v18 = &FOLDERTYPEID_StorageProviderGeneric;
    if ( !v17 )
      v18 = &FOLDERTYPEID_Generic;
    *a1 = *v18;
  }
  return a1;
}
