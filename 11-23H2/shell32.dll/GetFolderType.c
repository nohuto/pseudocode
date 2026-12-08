/*
 * XREFs of GetFolderType
 * Callers:
 *     ?_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z
 * Callees:
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ?CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z
 *     ?GetFolderType@PerFolderRootManager@Storage@Internal@Windows@winrt@@SA@AEBUhstring@param@5@@Z
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsUnderPerFolderRoot@PerFolderRoots@Internal@Windows@@YA_NPEBG@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DefaultDownloadsSorting@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __
 *     ___0
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetCachedIniForFolder
 *     GetFolderString
 *     PathComparePaths
 *     SHCreateItemFromIDList
 *     SHGetFolderTypeFromCanonicalName
 *     ShouldUseStorageProviderViews
 *     wcscmp_0
 */

GUID *__fastcall GetFolderType(GUID *a1, __int64 a2, unsigned __int16 *a3, const ITEMIDLIST *a4)
{
  const unsigned __int16 *v7; // rdx
  unsigned int DriveNumberW; // eax
  CMountPoint *v9; // rbx
  __int64 v10; // r8
  int *v11; // r9
  unsigned int v12; // ebx
  _DWORD *v13; // rdi
  __int64 v14; // rbx
  int (__fastcall *v15)(__int64, unsigned __int16 *, __int64, int (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // rdi
  int (__fastcall ***v16)(_QWORD, _QWORD, _QWORD); // rbx
  bool v17; // r14
  int (__fastcall *v18)(_QWORD, GUID *, __int64 *); // rdi
  const unsigned __int16 **v19; // rdx
  char v20; // al
  GUID *v21; // rcx
  void **ppv; // [rsp+20h] [rbp-E0h]
  IPropertyBag *propBag; // [rsp+30h] [rbp-D0h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-C8h] BYREF
  GUID value; // [rsp+58h] [rbp-A8h] BYREF
  GUID v27; // [rsp+68h] [rbp-98h] BYREF
  int (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp-88h] BYREF
  __int64 v29[2]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR v30[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR String2[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  *a1 = FOLDERTYPEID_Invalid;
  propBag = 0LL;
  SHGetViewStatePropertyBag(a4, L"Shell", 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag);
  if ( propBag )
  {
    v27 = FOLDERTYPEID_Invalid;
    if ( Windows::Internal::PerFolderRoots::IsUnderPerFolderRoot((Windows::Internal::PerFolderRoots *)a3, v7) )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)&pvar, a3);
      v27 = *(GUID *)winrt::Windows::Internal::Storage::PerFolderRootManager::GetFolderType(
                       (const struct winrt::param::hstring *)v29,
                       (__int64)&pvar);
    }
    if ( PSPropertyBag_ReadGUID(propBag, L"PerFolderRootDerivedFolderType", &value) < 0 )
    {
      value = FOLDERTYPEID_Invalid;
    }
    if ( __0(&v27, &value) )
    {
      PSPropertyBag_Delete(propBag, L"SniffedFolderType");
      PSPropertyBag_Delete(propBag, L"FolderType");
      if ( _(&FOLDERTYPEID_Invalid, &v27) )
      {
        PSPropertyBag_Delete(propBag, L"PerFolderRootDerivedFolderType");
      }
      else
      {
        PSPropertyBag_WriteGUID(propBag, L"PerFolderRootDerivedFolderType", &v27);
        *a1 = v27;
      }
    }
  }
  if ( _(&FOLDERTYPEID_Invalid, a1) )
  {
    if ( propBag )
    {
      v30[0] = 0;
      PSPropertyBag_ReadStr(propBag, L"FolderType", v30, 260);
      if ( v30[0] )
      {
        SHGetFolderTypeFromCanonicalName(v30, a1);
      }
    }
  }
  if ( _(&FOLDERTYPEID_Invalid, a1) )
  {
    if ( propBag )
    {
      v27 = FOLDERTYPEID_Invalid;
      if ( PSPropertyBag_ReadGUID(propBag, L"PerFolderRootDerivedFolderType", &v27) >= 0 )
      {
        *a1 = v27;
      }
    }
  }
  if ( _(&FOLDERTYPEID_Invalid, a1)
    && PathIsNetworkPathW(a3)
    && SHCreateItemFromIDList(a4, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&value) >= 0 )
  {
    if ( !CachedIsOfflineAvailable(*(IUnknown **)&value.Data1, (IUnknown *)propBag) )
    {
      *a1 = FOLDERTYPEID_Generic;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&value.Data1 + 16LL))(*(_QWORD *)&value.Data1);
  }
  if ( _(&FOLDERTYPEID_Invalid, a1) )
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
  if ( _(&FOLDERTYPEID_Invalid, a1)
    && !PathIsRootW(a3)
    && (int)GetCachedIniForFolder(0LL, (__int64)a4, a3, (void **)&value) >= 0 )
  {
    if ( (unsigned int)GetFolderString(
                         *(__int64 *)&value.Data1,
                         (__int64)L"ViewState",
                         (__int64)L"FolderType",
                         (char *)v30) )
    {
      SHGetFolderTypeFromCanonicalName(v30, a1);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&value.Data1 + 16LL))(*(_QWORD *)&value.Data1);
  }
  if ( _(&FOLDERTYPEID_Invalid, a1) )
  {
    if ( propBag )
    {
      v30[0] = 0;
      PSPropertyBag_ReadStr(propBag, L"SniffedFolderType", v30, 260);
      if ( v30[0] )
      {
        SHGetFolderTypeFromCanonicalName(v30, a1);
      }
    }
  }
  if ( _(&FOLDERTYPEID_Invalid, a1) )
  {
    v12 = 0;
    v13 = &unk_1808220B0;
    while ( 1 )
    {
      LODWORD(ppv) = 260;
      if ( (int)SHGetFolderPathEx(*((_QWORD *)v13 - 2), 0x4000LL, 0LL, (__int64)String2, (__int64)ppv) >= 0
        && ((~(4 * (unsigned __int8)*v13) & 8 | 2) & (unsigned __int8)PathComparePaths(String2, a3)) != 0 )
      {
        break;
      }
      ++v12;
      v13 += 6;
      if ( v12 >= 9 )
      {
        goto LABEL_48;
      }
    }
    *a1 = **(&off_1808220A8 + 3 * (int)v12);
  }
LABEL_48:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DefaultDownloadsSorting>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DefaultDownloadsSorting>::GetImpl'::`2'::impl,
    1u,
    v10,
    v11);
  if ( propBag )
  {
    v27 = FOLDERTYPEID_Invalid;
    if ( PSPropertyBag_ReadGUID(propBag, L"KnownFolderDerivedFolderType", &v27) >= 0 )
    {
      *a1 = v27;
    }
    if ( _(&FOLDERTYPEID_Invalid, &v27) )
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
        v14 = *(_QWORD *)&value.Data1;
        v28 = 0LL;
        v15 = *(int (__fastcall **)(__int64, unsigned __int16 *, __int64, int (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(**(_QWORD **)&value.Data1 + 80LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
        if ( v15(v14, a3, 1LL, (int (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v28) >= 0 )
        {
          v16 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v28;
          v29[0] = 0LL;
          v17 = 0;
          v18 = **v28;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v29);
          if ( v18(v16, &GUID_0e207e42_dc38_440d_9b00_2e8cf0e23c8d, v29) >= 0 )
          {
            pvar.vt = 0;
            if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v29[0] + 24LL))(
                   v29[0],
                   L"SniffPolicy",
                   &pvar) >= 0 )
            {
              v17 = wcscmp_0(pvar.bstrVal, L"override") == 0;
            }
            PropVariantClear(&pvar);
          }
          if ( (_(a1, &FOLDERTYPEID_Invalid) || v17)
            && ((int (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), GUID *))(*v28)[9])(v28, &v27) >= 0 )
          {
            PSPropertyBag_WriteGUID(propBag, L"KnownFolderDerivedFolderType", &v27);
            *a1 = v27;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v29);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v28);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&value);
    }
  }
  SafeRelease<IPropertyBag>((__int64 *)&propBag);
  if ( _(&FOLDERTYPEID_Invalid, a1) )
  {
    v20 = ShouldUseStorageProviderViews((Windows::Internal::SyncRootHelpers *)a3, v19);
    v21 = (GUID *)&FOLDERTYPEID_StorageProviderGeneric;
    if ( !v20 )
    {
      v21 = (GUID *)&FOLDERTYPEID_Generic;
    }
    *a1 = *v21;
  }
  return a1;
}
