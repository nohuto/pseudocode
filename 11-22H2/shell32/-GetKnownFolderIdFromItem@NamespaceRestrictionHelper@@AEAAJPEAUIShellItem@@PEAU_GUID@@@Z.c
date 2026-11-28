/*
 * XREFs of ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18032DCE8
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x18032F6C8 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ILIsEqual @ 0x180011C80 (ILIsEqual.c)
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1801A0090 (--1-$unique_ptr@GU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A5BFA (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??$out_param@V?$unique_ptr@U_DEVICE_HARDWARE_REQUIREMENT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@wil@@YA?AU?$out_param_t@V?$unique_ptr@U_DEVICE_HARDWARE_REQUIREMENT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@0@AEAV?$unique_ptr@U_DEVICE_HARDWARE_REQUIREMENT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@Z @ 0x180271790 (--$out_param@V-$unique_ptr@U_DEVICE_HARDWARE_REQUIREMENT@@U-$function_deleter@P6AXPEAX@Z$1-CoTas.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x18027224C (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18032C3C0 (-ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ @ 0x18032CB18 (-EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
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
  const KNOWNFOLDERID *const *v14; // rdi
  __int64 v15; // rax
  struct _GUID *v16; // rsi
  HRESULT v17; // ebx
  void **v19[3]; // [rsp+20h] [rbp-E0h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+38h] [rbp-C8h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-B8h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v23[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v24[26]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  *a3 = GUID_NULL;
  v5 = NamespaceRestrictionHelper::EnsureManager(this);
  v8 = v5;
  if ( v5 >= 0 )
  {
    v23[0] = 0LL;
    punk = 0LL;
    UnaliasedItem = GetUnaliasedItem(a2, v6, v7, (void **)&punk);
    v8 = UnaliasedItem;
    if ( UnaliasedItem >= 0 )
    {
      v12 = wil::out_param<wistd::unique_ptr<_DEVICE_HARDWARE_REQUIREMENT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
              (__int64)v19,
              (__int64)v23);
      v8 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)(v12 + 8));
      wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(v19);
      if ( v8 >= 0 )
      {
        v24[0] = &FOLDERID_Downloads;
        v24[1] = &FOLDERID_Desktop;
        v24[2] = &unk_18073AD88;
        v24[3] = &FOLDERID_Documents;
        v24[4] = &FOLDERID_Pictures;
        v24[5] = &FOLDERID_SavedPictures;
        v24[6] = &FOLDERID_CameraRoll;
        v24[7] = &FOLDERID_NetworkFolder;
        v24[8] = &FOLDERID_Windows;
        v24[9] = &FOLDERID_ComputerFolder;
        v24[10] = &FOLDERID_RecycleBinFolder;
        v24[11] = &FOLDERID_SearchHistory;
        v24[12] = &FOLDERID_SearchHome;
        v24[13] = &FOLDERID_PrintersFolder;
        v24[14] = &FOLDERID_Music;
        v24[15] = &FOLDERID_Videos;
        v24[16] = &FOLDERID_Device;
        v24[17] = &FOLDERID_RecordedCalls;
        v24[18] = &FOLDERID_Objects3D;
        v24[19] = &FOLDERID_OneDrive;
        v24[20] = &FOLDERID_Public;
        v24[21] = &FOLDERID_Profile;
        v24[22] = &FOLDERID_UsersLibraries;
        v24[23] = &FOLDERID_LocalAppData;
        v24[24] = &FOLDERID_AppsFolder;
        v24[25] = &FOLDERID_RoamingAppData;
        pidl1 = 0LL;
        v13 = wil::out_param<wistd::unique_ptr<_DEVICE_HARDWARE_REQUIREMENT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
                (__int64)v19,
                (__int64)&pidl1);
        v8 = ConvertIDListEnumMode(FEM_VIEWRESULT, (const ITEMIDLIST *)v23[0], (LPITEMIDLIST *)(v13 + 8));
        wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(v19);
        if ( v8 >= 0 )
        {
          v14 = (const KNOWNFOLDERID *const *)v24;
          while ( 1 )
          {
            pidl2 = 0LL;
            v15 = wil::out_param<wistd::unique_ptr<_DEVICE_HARDWARE_REQUIREMENT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
                    (__int64)v19,
                    (__int64)&pidl2);
            v16 = (struct _GUID *)*v14;
            v17 = SHGetKnownFolderIDList(*v14, 0x5000u, 0LL, (LPITEMIDLIST *)(v15 + 8));
            wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(v19);
            if ( v17 >= 0 )
            {
              if ( ILIsEqual(pidl1, pidl2) )
                break;
            }
            wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&pidl2);
            if ( ++v14 == (const KNOWNFOLDERID *const *)&v25 )
              goto LABEL_16;
          }
          *a3 = *v16;
          wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&pidl2);
LABEL_16:
          wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&pidl1);
          v8 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x236,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
            (const char *)(unsigned int)v8);
          wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&pidl1);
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
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punk);
    wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)v23);
    return (unsigned int)v8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x20B,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
    (const char *)(unsigned int)v5);
  return (unsigned int)v8;
}
