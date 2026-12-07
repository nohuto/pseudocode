/*
 * XREFs of ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestrictionCategory@@PEA_N@Z
 * Callees:
 *     ??$out_param@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@wil@@YA?AU?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@0@AEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@Z
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@$$BY0A@UtagRECT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ?AreAllStorageLocationsAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z
 *     ?GetDriveLetterForFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAG@Z
 *     ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     ?GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z
 *     ?KeyShouldAllowAccessToDrive@NamespaceRestrictionHelper@@AEAAJPEBGPEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z
 *     ?KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z
 *     ?KeyShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DriveBasedNamespaceRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?RestrictionAppliesToStorageProvider@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetGalleryPidl
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        HKEY a3,
        HKEY a4,
        enum NamespaceRestrictionAccessOptions *a5)
{
  NamespaceRestrictionHelper *v9; // rcx
  bool v10; // r14
  NamespaceRestrictionHelper *v11; // rcx
  int v12; // ebx
  __int64 v13; // rdx
  int ShouldAllowAccessToKnownFolder; // eax
  struct IShellItem *v16; // rbx
  char v17; // r13
  unsigned __int16 *v18; // r14
  NamespaceRestrictionHelper *v19; // r14
  int v20; // eax
  int v21; // eax
  unsigned int v22; // r14d
  struct IShellItem v23; // rax
  struct IShellItem *v24; // r13
  NamespaceRestrictionHelper *v25; // rcx
  __int64 v26; // r8
  int *v27; // r9
  bool v28; // dl
  NamespaceRestrictionHelper *v29; // rcx
  NamespaceRestrictionHelper *v30; // rcx
  bool v31; // bl
  int ShouldAllowAccessToDrive; // eax
  __int64 v33; // rax
  unsigned __int64 v34; // r9
  __int64 v35; // rdx
  const ITEMIDLIST *GalleryPidl; // rax
  NamespaceRestrictionHelper *v37; // rcx
  int ShouldAllowAccessToStorageLocation; // eax
  bool v39; // [rsp+30h] [rbp-51h] BYREF
  bool v40; // [rsp+31h] [rbp-50h] BYREF
  unsigned __int16 *v41; // [rsp+38h] [rbp-49h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+40h] [rbp-41h] BYREF
  unsigned __int16 *v43; // [rsp+48h] [rbp-39h] BYREF
  NamespaceRestrictionHelper *v44; // [rsp+50h] [rbp-31h]
  struct _GUID v45; // [rsp+58h] [rbp-29h] BYREF
  char v46; // [rsp+68h] [rbp-19h]
  struct _GUID v47; // [rsp+70h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  v44 = this;
  *(_DWORD *)a5 = 0;
  if ( !(unsigned int)IShellItem_IsFolder(a2) )
  {
    goto LABEL_63;
  }
  v39 = 0;
  v10 = 0;
  v40 = 0;
  v12 = NamespaceRestrictionHelper::RestrictionAppliesToStorageProvider(v9, a2, a3, &v39);
  if ( v12 < 0 )
  {
    v13 = 929LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v12);
    return (unsigned int)v12;
  }
  if ( a4 )
  {
    v12 = NamespaceRestrictionHelper::RestrictionAppliesToStorageProvider(v11, a2, a4, &v40);
    if ( v12 < 0 )
    {
      v13 = 932LL;
      goto LABEL_4;
    }
    v10 = v40;
  }
  if ( !v39 || v10 )
  {
    v39 = 0;
    NamespaceRestrictionHelper::GetKnownFolderIdNearestMatch(this, a2, &v47);
    if ( *(_QWORD *)&v47.Data1 != *(_QWORD *)&GUID_NULL.Data1
      || (ShouldAllowAccessToKnownFolder = *(_DWORD *)v47.Data4, *(_QWORD *)v47.Data4 != *(_QWORD *)GUID_NULL.Data4) )
    {
      v39 = 1;
      ShouldAllowAccessToKnownFolder = NamespaceRestrictionHelper::KeyShouldAllowAccessToKnownFolder(
                                         this,
                                         &v47,
                                         a3,
                                         a4,
                                         a5);
      v12 = ShouldAllowAccessToKnownFolder;
      if ( ShouldAllowAccessToKnownFolder < 0 )
      {
        v13 = 950LL;
        goto LABEL_4;
      }
    }
    LOBYTE(ShouldAllowAccessToKnownFolder) = 0;
    LODWORD(pidl1) = ShouldAllowAccessToKnownFolder;
    if ( !*(_DWORD *)a5 )
    {
      v16 = a2;
      v43 = (unsigned __int16 *)a2;
      if ( a2 )
      {
        ((void (__fastcall *)(struct IShellItem *))a2->lpVtbl->AddRef)(a2);
      }
      v17 = 1;
      v18 = (unsigned __int16 *)a2;
      while ( v18 )
      {
        v19 = v44;
        NamespaceRestrictionHelper::GetKnownFolderIdFromItem(v44, v16, &v45);
        if ( (*(_QWORD *)&v45.Data1 != *(_QWORD *)&GUID_NULL.Data1 || *(_QWORD *)v45.Data4 != *(_QWORD *)GUID_NULL.Data4)
          && (*(_QWORD *)&v45.Data1 != *(_QWORD *)&FOLDERID_Desktop.Data1
           || *(_QWORD *)v45.Data4 != *(_QWORD *)FOLDERID_Desktop.Data4
           || v17) )
        {
          v20 = (unsigned __int8)pidl1;
          if ( v17 )
          {
            v20 = 1;
          }
          LODWORD(pidl1) = v20;
          v21 = NamespaceRestrictionHelper::KeyShouldAllowAccessToKnownFolder(v19, &v45, a3, a4, a5);
          v22 = v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              980LL,
              (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
              (const char *)(unsigned int)v21);
            wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v43);
            return v22;
          }
          if ( *(_DWORD *)a5 )
          {
            break;
          }
        }
        v41 = 0LL;
        v23.lpVtbl = v16->lpVtbl;
        v41 = 0LL;
        ((void (__fastcall *)(struct IShellItem *, unsigned __int16 **))v23.lpVtbl->GetParent)(v16, &v41);
        v18 = v41;
        v24 = v16;
        v16 = (struct IShellItem *)v41;
        v43 = v41;
        if ( v41 )
        {
          (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v41 + 8LL))(v41);
        }
        if ( v24 )
        {
          ((void (__fastcall *)(struct IShellItem *))v24->lpVtbl->Release)(v24);
        }
        v17 = 0;
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v41);
      }
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v43);
      if ( !*(_DWORD *)a5 && !v39 && !(_BYTE)pidl1 )
      {
        v39 = 0;
        v12 = NamespaceRestrictionHelper::AreAllStorageLocationsAllowed(v25, a3, &v39);
        if ( v12 < 0 )
        {
          v13 = 997LL;
          goto LABEL_4;
        }
        v28 = v39;
        *(_DWORD *)a5 = v39 + 1;
        if ( !v28 )
        {
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_DriveBasedNamespaceRestrictions>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_DriveBasedNamespaceRestrictions>::GetImpl'::`2'::impl,
            1u,
            v26,
            v27);
          v41 = 0LL;
          *(_QWORD *)&v45.Data1 = &v41;
          *(_QWORD *)v45.Data4 = 0LL;
          v46 = 1;
          v31 = (int)NamespaceRestrictionHelper::GetDriveLetterForFolder(v29, a2, (unsigned __int16 **)v45.Data4) >= 0;
          if ( v46 )
          {
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              *(void ***)&v45.Data1,
              *(void **)v45.Data4);
          }
          if ( v31 )
          {
            ShouldAllowAccessToDrive = NamespaceRestrictionHelper::KeyShouldAllowAccessToDrive(v30, v41, a3, a4, a5);
            v12 = ShouldAllowAccessToDrive;
            if ( ShouldAllowAccessToDrive < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1010LL,
                (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
                (const char *)(unsigned int)ShouldAllowAccessToDrive);
LABEL_49:
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v41);
              return (unsigned int)v12;
            }
            if ( *(_DWORD *)a5 )
            {
              v12 = 0;
              goto LABEL_49;
            }
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v41);
          pidl1 = 0LL;
          v33 = wil::out_param<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
                  (__int64)&v45,
                  (__int64)&pidl1);
          v12 = SHGetIDListFromObject((IUnknown *)a2, (LPITEMIDLIST *)(v33 + 8));
          wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v45);
          if ( v12 < 0 )
          {
            v34 = (unsigned int)v12;
            v35 = 1019LL;
LABEL_60:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v35,
              (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
              (const char *)v34);
            goto LABEL_61;
          }
          GalleryPidl = (const ITEMIDLIST *)GetGalleryPidl();
          if ( ILIsEqual(pidl1, GalleryPidl) )
          {
            ShouldAllowAccessToStorageLocation = NamespaceRestrictionHelper::KeyShouldAllowAccessToKnownFolder(
                                                   v44,
                                                   &FOLDERID_Pictures,
                                                   a3,
                                                   a4,
                                                   a5);
            v12 = ShouldAllowAccessToStorageLocation;
            if ( ShouldAllowAccessToStorageLocation < 0 )
            {
              v35 = 1022LL;
LABEL_59:
              v34 = (unsigned int)ShouldAllowAccessToStorageLocation;
              goto LABEL_60;
            }
            if ( *(_DWORD *)a5 )
            {
              v12 = 0;
LABEL_61:
              wistd::unique_ptr<tagRECT [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<tagRECT [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&pidl1);
              return (unsigned int)v12;
            }
          }
          ShouldAllowAccessToStorageLocation = NamespaceRestrictionHelper::KeyShouldAllowAccessToStorageLocation(
                                                 v37,
                                                 a2,
                                                 a3,
                                                 a4,
                                                 a5);
          v12 = ShouldAllowAccessToStorageLocation;
          if ( ShouldAllowAccessToStorageLocation < 0 )
          {
            v35 = 1029LL;
            goto LABEL_59;
          }
          wistd::unique_ptr<tagRECT [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<tagRECT [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&pidl1);
        }
      }
    }
  }
  else
  {
LABEL_63:
    *(_DWORD *)a5 = 2;
  }
  return 0LL;
}
