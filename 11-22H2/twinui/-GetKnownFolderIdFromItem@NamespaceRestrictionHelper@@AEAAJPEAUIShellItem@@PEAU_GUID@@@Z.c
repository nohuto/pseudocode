/*
 * XREFs of ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180334A18
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x18033EE08 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW.c)
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180017C4C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??1?$unique_ptr@$$BY0A@UtagRECT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1802DA954 (--1-$unique_ptr@$$BY0A@UtagRECT@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wi.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ @ 0x1802FB984 (-EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ.c)
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803216CC (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??$out_param@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@wil@@YA?AU?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@0@AEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@Z @ 0x18033081C (--$out_param@V-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180331518 (--1-$out_param_t@V-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMem.c)
 *     ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180332E1C (-ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall NamespaceRestrictionHelper::GetKnownFolderIdFromItem(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        struct _GUID *a3)
{
  int v5; // eax
  struct IBindCtx *v6; // rdx
  const struct _GUID *v7; // r8
  int v8; // ebx
  int UnaliasedItem; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  enum FOLDER_ENUM_MODE v14; // ecx
  const KNOWNFOLDERID *const *v15; // rdi
  __int64 v16; // rax
  struct _GUID *v17; // rsi
  HRESULT v18; // ebx
  LPCITEMIDLIST pidl1; // [rsp+20h] [rbp-E0h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+28h] [rbp-D8h] BYREF
  IUnknown *punk; // [rsp+30h] [rbp-D0h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v23; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v24[32]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v25[26]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  *a3 = GUID_NULL;
  v5 = NamespaceRestrictionHelper::EnsureManager(this);
  v8 = v5;
  if ( v5 >= 0 )
  {
    v23 = 0LL;
    punk = 0LL;
    UnaliasedItem = GetUnaliasedItem(a2, v6, v7, (void **)&punk);
    v8 = UnaliasedItem;
    if ( UnaliasedItem >= 0 )
    {
      v12 = wil::out_param<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
              (__int64)v24,
              (__int64)&v23);
      v8 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)(v12 + 8));
      wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v24);
      if ( v8 >= 0 )
      {
        v25[0] = &FOLDERID_Downloads;
        v25[1] = &FOLDERID_Desktop;
        v25[2] = &unk_1804A28F8;
        v25[3] = &FOLDERID_Documents;
        v25[4] = &FOLDERID_Pictures;
        v25[5] = &FOLDERID_SavedPictures;
        v25[6] = &FOLDERID_CameraRoll;
        v25[7] = &FOLDERID_NetworkFolder;
        v25[8] = &FOLDERID_Windows;
        v25[9] = &FOLDERID_ComputerFolder;
        v25[10] = &FOLDERID_RecycleBinFolder;
        v25[11] = &FOLDERID_SearchHistory;
        v25[12] = &FOLDERID_SearchHome;
        v25[13] = &FOLDERID_PrintersFolder;
        v25[14] = &FOLDERID_Music;
        v25[15] = &FOLDERID_Videos;
        v25[16] = &FOLDERID_Device;
        v25[17] = &FOLDERID_RecordedCalls;
        v25[18] = &FOLDERID_Objects3D;
        v25[19] = &FOLDERID_OneDrive;
        v25[20] = &FOLDERID_Public;
        v25[21] = &FOLDERID_Profile;
        v25[22] = &FOLDERID_UsersLibraries;
        v25[23] = &FOLDERID_LocalAppData;
        v25[24] = &FOLDERID_AppsFolder;
        v25[25] = &FOLDERID_RoamingAppData;
        pidl1 = 0LL;
        v13 = wil::out_param<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
                (__int64)v24,
                (__int64)&pidl1);
        v8 = ConvertIDListEnumMode(v14, (const ITEMIDLIST *)v23, (LPITEMIDLIST *)(v13 + 8));
        wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v24);
        if ( v8 >= 0 )
        {
          v15 = (const KNOWNFOLDERID *const *)v25;
          while ( 1 )
          {
            pidl2 = 0LL;
            v16 = wil::out_param<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
                    (__int64)v24,
                    (__int64)&pidl2);
            v17 = (struct _GUID *)*v15;
            v18 = SHGetKnownFolderIDList(*v15, 0x5000u, 0LL, (LPITEMIDLIST *)(v16 + 8));
            wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v24);
            if ( v18 >= 0 )
            {
              if ( ILIsEqual(pidl1, pidl2) )
                break;
            }
            wistd::unique_ptr<tagRECT [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<tagRECT [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&pidl2);
            if ( ++v15 == (const KNOWNFOLDERID *const *)&v26 )
              goto LABEL_16;
          }
          *a3 = *v17;
          wistd::unique_ptr<tagRECT [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<tagRECT [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&pidl2);
LABEL_16:
          wistd::unique_ptr<tagRECT [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<tagRECT [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&pidl1);
          v8 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x236,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
            (const char *)(unsigned int)v8);
          wistd::unique_ptr<tagRECT [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<tagRECT [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&pidl1);
        }
        goto LABEL_17;
      }
      v10 = (unsigned int)v8;
      v11 = 530LL;
    }
    else
    {
      v10 = (unsigned int)UnaliasedItem;
      v11 = 529LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)v10);
LABEL_17:
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&punk);
    wistd::unique_ptr<tagRECT [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<tagRECT [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v23);
    return (unsigned int)v8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x20B,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
    (const char *)(unsigned int)v5);
  return (unsigned int)v8;
}
