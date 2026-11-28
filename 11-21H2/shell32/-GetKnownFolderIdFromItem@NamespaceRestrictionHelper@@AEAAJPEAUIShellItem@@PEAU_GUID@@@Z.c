/*
 * XREFs of ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1802DAEC8
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEA_N@Z @ 0x1802DCACC (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEA_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     ILIsEqual @ 0x18008E020 (ILIsEqual.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$out_param@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@wil@@YA?AU?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@0@AEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@Z @ 0x180210510 (--$out_param@V-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180210F78 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ??1?$unique_ptr@UAssociationFileElement@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x180210FD4 (--1-$unique_ptr@UAssociationFileElement@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@.c)
 *     ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802D9240 (-ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ @ 0x1802D998C (-EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NamespaceRestrictionHelper::GetKnownFolderIdFromItem(
        NamespaceRestrictionHelper *this,
        IUnknown *a2,
        struct _GUID *a3)
{
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rax
  DWORD *v9; // rdi
  const KNOWNFOLDERID *const *v10; // rsi
  __int64 v11; // rax
  struct _GUID *v12; // r14
  HRESULT v13; // ebx
  void **v15[3]; // [rsp+20h] [rbp-E0h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+38h] [rbp-C8h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+40h] [rbp-C0h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v18; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v20; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v21[26]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  *a3 = GUID_NULL;
  v5 = NamespaceRestrictionHelper::EnsureManager(this);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v18 = 0LL;
    v7 = wil::out_param<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
           (__int64)v15,
           (__int64)&v18);
    v6 = SHGetIDListFromObject(a2, (LPITEMIDLIST *)(v7 + 8));
    wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(v15);
    if ( v6 >= 0 )
    {
      v21[0] = &FOLDERID_Downloads;
      v21[1] = &FOLDERID_Desktop;
      v21[2] = &unk_180686568;
      v21[3] = &FOLDERID_Documents;
      v21[4] = &FOLDERID_Pictures;
      v21[5] = &FOLDERID_SavedPictures;
      v21[6] = &FOLDERID_CameraRoll;
      v21[7] = &FOLDERID_NetworkFolder;
      v21[8] = &FOLDERID_Windows;
      v21[9] = &FOLDERID_ComputerFolder;
      v21[10] = &FOLDERID_RecycleBinFolder;
      v21[11] = &FOLDERID_SearchHistory;
      v21[12] = &FOLDERID_SearchHome;
      v21[13] = &FOLDERID_PrintersFolder;
      v21[14] = &FOLDERID_Music;
      v21[15] = &FOLDERID_Videos;
      v21[16] = &FOLDERID_Device;
      v21[17] = &FOLDERID_RecordedCalls;
      v21[18] = &FOLDERID_Objects3D;
      v21[19] = &FOLDERID_OneDrive;
      v21[20] = &FOLDERID_Public;
      v21[21] = &FOLDERID_Profile;
      v21[22] = &FOLDERID_UsersLibraries;
      v21[23] = &FOLDERID_LocalAppData;
      v21[24] = &FOLDERID_AppsFolder;
      v21[25] = &FOLDERID_RoamingAppData;
      v19[0] = 0x4000;
      v19[1] = 20480;
      pidl1 = 0LL;
      v8 = wil::out_param<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
             (__int64)v15,
             (__int64)&pidl1);
      v6 = ConvertIDListEnumMode(FEM_VIEWRESULT, (const ITEMIDLIST *)v18, (LPITEMIDLIST *)(v8 + 8));
      wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(v15);
      if ( v6 >= 0 )
      {
        v9 = v19;
LABEL_8:
        v10 = (const KNOWNFOLDERID *const *)v21;
        while ( 1 )
        {
          pidl2 = 0LL;
          v11 = wil::out_param<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
                  (__int64)v15,
                  (__int64)&pidl2);
          v12 = (struct _GUID *)*v10;
          v13 = SHGetKnownFolderIDList(*v10, *v9, 0LL, (LPITEMIDLIST *)(v11 + 8));
          wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(v15);
          if ( v13 >= 0 )
          {
            if ( ILIsEqual(pidl1, pidl2) )
              break;
          }
          wistd::unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&pidl2);
          if ( ++v10 == (const KNOWNFOLDERID *const *)&v22 )
          {
            if ( ++v9 == (DWORD *)&v20 )
              goto LABEL_15;
            goto LABEL_8;
          }
        }
        *a3 = *v12;
        wistd::unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&pidl2);
LABEL_15:
        v6 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x239,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
          (const char *)(unsigned int)v6);
      }
      wistd::unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&pidl1);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x20F,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v6);
    }
    wistd::unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<AssociationFileElement,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v18);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20A,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v5);
  }
  return (unsigned int)v6;
}
