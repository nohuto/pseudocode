/*
 * XREFs of ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18033CD98
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEA_N@Z @ 0x180345F18 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEA_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1800B9B40 (-ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ??1?$out_param_ptr_t@PEAPEAUGMRelatedProcess@KnownGameList@@V?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180177EF0 (--1-$out_param_ptr_t@PEAPEAUGMRelatedProcess@KnownGameList@@V-$unique_ptr@$$BY0A@UGMRelatedProce.c)
 *     ??1?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x180177F50 (--1-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wi.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ @ 0x180305074 (-EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ.c)
 *     ??$out_param@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@wil@@YA?AU?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@0@AEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@Z @ 0x180338F24 (--$out_param@V-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall NamespaceRestrictionHelper::GetKnownFolderIdFromItem(
        NamespaceRestrictionHelper *this,
        IUnknown *a2,
        struct _GUID *a3)
{
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rax
  enum FOLDER_ENUM_MODE v9; // ecx
  DWORD *v10; // rdi
  const KNOWNFOLDERID *const *v11; // rsi
  __int64 v12; // rax
  struct _GUID *v13; // r14
  HRESULT v14; // ebx
  LPCITEMIDLIST pidl2; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD v17[2]; // [rsp+28h] [rbp-D8h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+30h] [rbp-D0h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v19; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v20[32]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v21[26]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  *a3 = GUID_NULL;
  v5 = NamespaceRestrictionHelper::EnsureManager(this);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v19 = 0LL;
    v7 = wil::out_param<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
           (__int64)v20,
           (__int64)&v19);
    v6 = SHGetIDListFromObject(a2, (LPITEMIDLIST *)(v7 + 8));
    wil::details::out_param_ptr_t<KnownGameList::GMRelatedProcess * *,wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_ptr_t<KnownGameList::GMRelatedProcess * *,wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v20);
    if ( v6 >= 0 )
    {
      v21[0] = &FOLDERID_Downloads;
      v21[1] = &FOLDERID_Desktop;
      v21[2] = &unk_18049F548;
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
      v17[0] = 0x4000;
      v17[1] = 20480;
      pidl1 = 0LL;
      v8 = wil::out_param<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
             (__int64)v20,
             (__int64)&pidl1);
      v6 = ConvertIDListEnumMode(v9, (const ITEMIDLIST *)v19, (LPITEMIDLIST *)(v8 + 8));
      wil::details::out_param_ptr_t<KnownGameList::GMRelatedProcess * *,wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_ptr_t<KnownGameList::GMRelatedProcess * *,wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v20);
      if ( v6 >= 0 )
      {
        v10 = v17;
LABEL_8:
        v11 = (const KNOWNFOLDERID *const *)v21;
        while ( 1 )
        {
          pidl2 = 0LL;
          v12 = wil::out_param<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
                  (__int64)v20,
                  (__int64)&pidl2);
          v13 = (struct _GUID *)*v11;
          v14 = SHGetKnownFolderIDList(*v11, *v10, 0LL, (LPITEMIDLIST *)(v12 + 8));
          wil::details::out_param_ptr_t<KnownGameList::GMRelatedProcess * *,wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_ptr_t<KnownGameList::GMRelatedProcess * *,wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v20);
          if ( v14 >= 0 )
          {
            if ( ILIsEqual(pidl1, pidl2) )
              break;
          }
          wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&pidl2);
          if ( ++v11 == (const KNOWNFOLDERID *const *)&v22 )
          {
            if ( ++v10 == (DWORD *)&pidl1 )
              goto LABEL_15;
            goto LABEL_8;
          }
        }
        *a3 = *v13;
        wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&pidl2);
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
      wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&pidl1);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x20F,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v6);
    }
    wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v19);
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
