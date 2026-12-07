/*
 * XREFs of ?RegisterPhoneNamespace@PhoneShellNamespaceHelper@ContentManagement@@UEAAJPEAUHSTRING__@@00@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CreatePhoneLink@PhoneShellNamespaceHelper@ContentManagement@@AEAAJPEBG0PEAPEAG@Z
 *     ?EnsureRegKeyExists@PhoneShellNamespaceHelper@ContentManagement@@AEAAJPEBG@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?NotifyShell@PhoneShellNamespaceHelper@ContentManagement@@AEAAJJPEBG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ
 *     ?SetStringSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG00I@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ContentManagement::PhoneShellNamespaceHelper::RegisterPhoneNamespace(
        ContentManagement::PhoneShellNamespaceHelper *this,
        HSTRING a2,
        HSTRING a3,
        HSTRING a4)
{
  const unsigned __int16 *StringRawBuffer; // rbx
  const unsigned __int16 *v9; // rax
  ContentManagement::PhoneShellNamespaceHelper *v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  PCWSTR v13; // rax
  int v14; // eax
  ContentManagement::PhoneShellNamespaceHelper *v15; // rcx
  bool *v16; // r8
  const WCHAR *v17; // rbx
  int v18; // eax
  int v19; // r14d
  wchar_t *v20; // r13
  int v21; // eax
  unsigned __int32 v22; // eax
  int v23; // eax
  unsigned __int32 v24; // eax
  int v25; // eax
  PCWSTR v26; // rax
  __int64 v27; // r12
  __int64 v28; // r9
  int v29; // eax
  unsigned __int32 v30; // eax
  int v31; // eax
  int v32; // eax
  ContentManagement::PhoneShellNamespaceHelper *v33; // rcx
  bool *v34; // r8
  int v35; // eax
  int v36; // eax
  int v37; // eax
  ContentManagement::PhoneShellNamespaceHelper *v38; // rcx
  bool *v39; // r8
  const WCHAR *v40; // r14
  int v41; // eax
  int v42; // r15d
  int v43; // eax
  int v44; // eax
  int v45; // eax
  ContentManagement::PhoneShellNamespaceHelper *v46; // rcx
  bool *v47; // r8
  const WCHAR *v48; // r14
  int v49; // eax
  int v50; // eax
  ContentManagement::PhoneShellNamespaceHelper *v51; // rcx
  bool *v52; // r8
  const WCHAR *v53; // r15
  int v54; // eax
  unsigned __int32 v55; // eax
  int v56; // eax
  int v57; // eax
  ContentManagement::PhoneShellNamespaceHelper *v58; // rcx
  bool *v59; // r8
  const WCHAR *v60; // rbx
  int v61; // eax
  unsigned __int32 v62; // eax
  int v63; // eax
  unsigned __int32 v64; // eax
  int v65; // eax
  PCWSTR v66; // rax
  int v67; // eax
  ContentManagement::PhoneShellNamespaceHelper *v68; // rcx
  bool *v69; // r8
  int v70; // eax
  int v71; // eax
  ContentManagement::PhoneShellNamespaceHelper *v72; // rcx
  bool *v73; // r8
  int v74; // eax
  const WCHAR *v75; // rbx
  unsigned __int32 v76; // eax
  int v77; // eax
  const unsigned __int16 *v78; // rax
  ContentManagement::PhoneShellNamespaceHelper *v79; // rcx
  int v80; // eax
  LPCWSTR lpPathName; // [rsp+48h] [rbp-79h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+50h] [rbp-71h] BYREF
  CreativeFramework::ContentDeliveryManagerSettings *v84[3]; // [rsp+68h] [rbp-59h] BYREF
  CreativeFramework::ContentDeliveryManagerSettings *v85[3]; // [rsp+80h] [rbp-41h] BYREF
  CreativeFramework::ContentDeliveryManagerSettings *v86[3]; // [rsp+98h] [rbp-29h] BYREF
  LPCWSTR v87[3]; // [rsp+B0h] [rbp-11h] BYREF
  LPCWSTR v88[3]; // [rsp+C8h] [rbp+7h] BYREF
  CreativeFramework::ContentDeliveryManagerSettings *v89[3]; // [rsp+E0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]
  int Data; // [rsp+128h] [rbp+67h] BYREF

  lpPathName = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&lpPathName,
    0LL);
  StringRawBuffer = WindowsGetStringRawBuffer(a4, 0LL);
  v9 = WindowsGetStringRawBuffer(a3, 0LL);
  v11 = ContentManagement::PhoneShellNamespaceHelper::CreatePhoneLink(v10, v9, StringRawBuffer, &lpPathName);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      890LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_80;
  }
  memset(lpSubKey, 0, sizeof(lpSubKey));
  v13 = WindowsGetStringRawBuffer(a2, 0LL);
  v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (__int64)lpSubKey,
          (size_t *)L"%ws\\%ws",
          L"Software\\Classes\\CLSID",
          v13);
  v12 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      900LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)(unsigned int)v14);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
    RemoveDirectoryW(lpPathName);
    (*(void (__fastcall **)(ContentManagement::PhoneShellNamespaceHelper *, HSTRING))(*(_QWORD *)this + 56LL))(this, a2);
    goto LABEL_80;
  }
  v17 = lpSubKey[0];
  v18 = ContentManagement::PhoneShellNamespaceHelper::EnsureRegKeyExists(v15, lpSubKey[0], v16);
  v19 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      901LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)(unsigned int)v18);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
    RemoveDirectoryW(lpPathName);
    (*(void (__fastcall **)(ContentManagement::PhoneShellNamespaceHelper *, HSTRING))(*(_QWORD *)this + 56LL))(this, a2);
LABEL_7:
    v12 = v19;
    goto LABEL_80;
  }
  v20 = word_180106C64;
  v21 = CreativeFramework::ContentDeliveryManagerSettings::SetStringSetting(
          v17,
          word_180106C64,
          L"Your Phone",
          (const unsigned __int16 *)0xA);
  v19 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      909LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)(unsigned int)v21);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
    RemoveDirectoryW(lpPathName);
    (*(void (__fastcall **)(ContentManagement::PhoneShellNamespaceHelper *, HSTRING))(*(_QWORD *)this + 56LL))(this, a2);
    goto LABEL_7;
  }
  Data = 1;
  v22 = RegSetKeyValueW(HKEY_CURRENT_USER, v17, L"System.IsPinnedToNameSpaceTree", 4u, &Data, 4u);
  if ( v22 )
  {
    v23 = wil::details::in1diag3::Return_Win32Msg(
            retaddr,
            100LL,
            (__int64)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
            (const char *)v22,
            (unsigned __int64)"RegKey: %ws %ws",
            (const char *)v17,
            L"System.IsPinnedToNameSpaceTree");
    v19 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        910LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)v23);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
      RemoveDirectoryW(lpPathName);
      (*(void (__fastcall **)(ContentManagement::PhoneShellNamespaceHelper *, HSTRING))(*(_QWORD *)this + 56LL))(
        this,
        a2);
      goto LABEL_7;
    }
  }
  Data = 3;
  v24 = RegSetKeyValueW(HKEY_CURRENT_USER, v17, L"DescriptionID", 4u, &Data, 4u);
  if ( v24 )
  {
    v25 = wil::details::in1diag3::Return_Win32Msg(
            retaddr,
            100LL,
            (__int64)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
            (const char *)v24,
            (unsigned __int64)"RegKey: %ws %ws",
            (const char *)v17,
            L"DescriptionID");
    v19 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        911LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)v25);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
      RemoveDirectoryW(lpPathName);
      (*(void (__fastcall **)(ContentManagement::PhoneShellNamespaceHelper *, HSTRING))(*(_QWORD *)this + 56LL))(
        this,
        a2);
      goto LABEL_7;
    }
  }
  v26 = WindowsGetStringRawBuffer(a3, 0LL);
  v27 = -1LL;
  v28 = -1LL;
  do
  {
    ++v28;
  }
  while ( v26[v28] );
  v29 = CreativeFramework::ContentDeliveryManagerSettings::SetStringSetting(
          v17,
          L"LocalizedString",
          v26,
          (const unsigned __int16 *)v28);
  v19 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      912LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)(unsigned int)v29);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
    RemoveDirectoryW(lpPathName);
    (*(void (__fastcall **)(ContentManagement::PhoneShellNamespaceHelper *, HSTRING))(*(_QWORD *)this + 56LL))(this, a2);
    goto LABEL_7;
  }
  Data = 64;
  v30 = RegSetKeyValueW(HKEY_CURRENT_USER, v17, L"SortOrderIndex", 4u, &Data, 4u);
  if ( v30 )
  {
    v31 = wil::details::in1diag3::Return_Win32Msg(
            retaddr,
            100LL,
            (__int64)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
            (const char *)v30,
            (unsigned __int64)"RegKey: %ws %ws",
            (const char *)v17,
            L"SortOrderIndex");
    v19 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        913LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)v31);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
      RemoveDirectoryW(lpPathName);
      (*(void (__fastcall **)(ContentManagement::PhoneShellNamespaceHelper *, HSTRING))(*(_QWORD *)this + 56LL))(
        this,
        a2);
      goto LABEL_7;
    }
  }
  memset(v84, 0, sizeof(v84));
  v32 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (__int64)v84,
          (size_t *)L"%ws\\%ws",
          v17,
          L"DefaultIcon");
  v19 = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      918LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)(unsigned int)v32);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v84);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
    RemoveDirectoryW(lpPathName);
    (*(void (__fastcall **)(ContentManagement::PhoneShellNamespaceHelper *, HSTRING))(*(_QWORD *)this + 56LL))(this, a2);
    goto LABEL_7;
  }
  v35 = ContentManagement::PhoneShellNamespaceHelper::EnsureRegKeyExists(v33, (const unsigned __int16 *)v84[0], v34);
  v19 = v35;
  if ( v35 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      919LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)(unsigned int)v35);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v84);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
    RemoveDirectoryW(lpPathName);
    (*(void (__fastcall **)(ContentManagement::PhoneShellNamespaceHelper *, HSTRING))(*(_QWORD *)this + 56LL))(this, a2);
    goto LABEL_7;
  }
  v36 = CreativeFramework::ContentDeliveryManagerSettings::SetStringSetting(
          (const WCHAR *)v84[0],
          word_180106C64,
          L"%SystemRoot%\\system32\\ContentDeliveryManager.Utilities.dll,-10",
          (const unsigned __int16 *)0x3E);
  v19 = v36;
  if ( v36 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      920LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)(unsigned int)v36);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v84);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
    RemoveDirectoryW(lpPathName);
    (*(void (__fastcall **)(ContentManagement::PhoneShellNamespaceHelper *, HSTRING))(*(_QWORD *)this + 56LL))(this, a2);
    goto LABEL_7;
  }
  memset(v85, 0, sizeof(v85));
  v37 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (__int64)v85,
          (size_t *)L"%ws\\%ws",
          v17,
          L"InProcServer32");
  v19 = v37;
  if ( v37 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      926LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)(unsigned int)v37);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v85);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v84);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
    RemoveDirectoryW(lpPathName);
    (*(void (__fastcall **)(ContentManagement::PhoneShellNamespaceHelper *, HSTRING))(*(_QWORD *)this + 56LL))(this, a2);
    goto LABEL_7;
  }
  v40 = (const WCHAR *)v85[0];
  v41 = ContentManagement::PhoneShellNamespaceHelper::EnsureRegKeyExists(v38, (const unsigned __int16 *)v85[0], v39);
  v42 = v41;
  if ( v41 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      927LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)(unsigned int)v41);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v85);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v84);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
    RemoveDirectoryW(lpPathName);
    (*(void (__fastcall **)(ContentManagement::PhoneShellNamespaceHelper *, HSTRING))(*(_QWORD *)this + 56LL))(this, a2);
LABEL_33:
    v12 = v42;
    goto LABEL_80;
  }
  v43 = CreativeFramework::ContentDeliveryManagerSettings::SetStringSetting(
          v40,
          word_180106C64,
          L"%SystemRoot%\\system32\\shell32.dll",
          (const unsigned __int16 *)0x21);
  v42 = v43;
  if ( v43 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      928LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)(unsigned int)v43);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v85);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v84);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
    RemoveDirectoryW(lpPathName);
    (*(void (__fastcall **)(ContentManagement::PhoneShellNamespaceHelper *, HSTRING))(*(_QWORD *)this + 56LL))(this, a2);
    goto LABEL_33;
  }
  v44 = CreativeFramework::ContentDeliveryManagerSettings::SetStringSetting(
          v40,
          L"ThreadingModel",
          L"Both",
          (const unsigned __int16 *)4);
  v19 = v44;
  if ( v44 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      929LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)(unsigned int)v44);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v85);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v84);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
    RemoveDirectoryW(lpPathName);
    (*(void (__fastcall **)(ContentManagement::PhoneShellNamespaceHelper *, HSTRING))(*(_QWORD *)this + 56LL))(this, a2);
    goto LABEL_7;
  }
  memset(v86, 0, sizeof(v86));
  v45 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (__int64)v86,
          (size_t *)L"%ws\\%ws",
          v17,
          L"Instance");
  v19 = v45;
  if ( v45 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      934LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)(unsigned int)v45);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v86);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v85);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v84);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
    RemoveDirectoryW(lpPathName);
    (*(void (__fastcall **)(ContentManagement::PhoneShellNamespaceHelper *, HSTRING))(*(_QWORD *)this + 56LL))(this, a2);
    goto LABEL_7;
  }
  v48 = (const WCHAR *)v86[0];
  v49 = ContentManagement::PhoneShellNamespaceHelper::EnsureRegKeyExists(v46, (const unsigned __int16 *)v86[0], v47);
  v42 = v49;
  if ( v49 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      935LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)(unsigned int)v49);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v86);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v85);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v84);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
    RemoveDirectoryW(lpPathName);
    (*(void (__fastcall **)(ContentManagement::PhoneShellNamespaceHelper *, HSTRING))(*(_QWORD *)this + 56LL))(this, a2);
    goto LABEL_33;
  }
  v42 = CreativeFramework::ContentDeliveryManagerSettings::SetStringSetting(
          v48,
          L"CLSID",
          L"{0E5AAE11-A475-4c5b-AB00-C66DE400274E}",
          (const unsigned __int16 *)0x26);
  if ( v42 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      936LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)(unsigned int)v42);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v86);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v85);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v84);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
    RemoveDirectoryW(lpPathName);
    (*(void (__fastcall **)(ContentManagement::PhoneShellNamespaceHelper *, HSTRING))(*(_QWORD *)this + 56LL))(this, a2);
    goto LABEL_33;
  }
  memset(v87, 0, sizeof(v87));
  v50 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (__int64)v87,
          (size_t *)L"%ws\\%ws",
          v48,
          L"InitPropertyBag");
  v19 = v50;
  if ( v50 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      942LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)(unsigned int)v50);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v87);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v86);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v85);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v84);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
    RemoveDirectoryW(lpPathName);
    (*(void (__fastcall **)(ContentManagement::PhoneShellNamespaceHelper *, HSTRING))(*(_QWORD *)this + 56LL))(this, a2);
    goto LABEL_7;
  }
  v53 = v87[0];
  v19 = ContentManagement::PhoneShellNamespaceHelper::EnsureRegKeyExists(v51, v87[0], v52);
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      943LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)(unsigned int)v19);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v87);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v86);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v85);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v84);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
    RemoveDirectoryW(lpPathName);
    (*(void (__fastcall **)(ContentManagement::PhoneShellNamespaceHelper *, HSTRING))(*(_QWORD *)this + 56LL))(this, a2);
    goto LABEL_7;
  }
  do
  {
    ++v27;
  }
  while ( lpPathName[v27] );
  v54 = CreativeFramework::ContentDeliveryManagerSettings::SetStringSetting(
          v53,
          L"TargetFolderPath",
          lpPathName,
          (const unsigned __int16 *)v27);
  v19 = v54;
  if ( v54 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      944LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)(unsigned int)v54);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v87);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v86);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v85);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v84);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
    RemoveDirectoryW(lpPathName);
    (*(void (__fastcall **)(ContentManagement::PhoneShellNamespaceHelper *, HSTRING))(*(_QWORD *)this + 56LL))(this, a2);
    goto LABEL_7;
  }
  Data = 17;
  v55 = RegSetKeyValueW(HKEY_CURRENT_USER, v53, L"Attributes", 4u, &Data, 4u);
  if ( v55 )
  {
    v56 = wil::details::in1diag3::Return_Win32Msg(
            retaddr,
            100LL,
            (__int64)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
            (const char *)v55,
            (unsigned __int64)"RegKey: %ws %ws",
            (const char *)v53,
            L"Attributes");
    v19 = v56;
    if ( v56 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        945LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)v56);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v87);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v86);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v85);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v84);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
      RemoveDirectoryW(lpPathName);
      (*(void (__fastcall **)(ContentManagement::PhoneShellNamespaceHelper *, HSTRING))(*(_QWORD *)this + 56LL))(
        this,
        a2);
      goto LABEL_7;
    }
  }
  memset(v88, 0, sizeof(v88));
  v57 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (__int64)v88,
          (size_t *)L"%ws\\%ws",
          v17,
          L"ShellFolder");
  v12 = v57;
  if ( v57 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      951LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)(unsigned int)v57);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v88);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v87);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v86);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v85);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v84);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
    RemoveDirectoryW(lpPathName);
    (*(void (__fastcall **)(ContentManagement::PhoneShellNamespaceHelper *, HSTRING))(*(_QWORD *)this + 56LL))(this, a2);
    goto LABEL_80;
  }
  v60 = v88[0];
  v61 = ContentManagement::PhoneShellNamespaceHelper::EnsureRegKeyExists(v58, v88[0], v59);
  v19 = v61;
  if ( v61 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      952LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)(unsigned int)v61);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v88);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v87);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v86);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v85);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v84);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
    RemoveDirectoryW(lpPathName);
    (*(void (__fastcall **)(ContentManagement::PhoneShellNamespaceHelper *, HSTRING))(*(_QWORD *)this + 56LL))(this, a2);
    goto LABEL_7;
  }
  Data = 805568517;
  v62 = RegSetKeyValueW(HKEY_CURRENT_USER, v60, L"Attributes", 4u, &Data, 4u);
  if ( v62 )
  {
    v63 = wil::details::in1diag3::Return_Win32Msg(
            retaddr,
            100LL,
            (__int64)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
            (const char *)v62,
            (unsigned __int64)"RegKey: %ws %ws",
            (const char *)v60,
            L"Attributes");
    v19 = v63;
    if ( v63 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        953LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)v63);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v88);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v87);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v86);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v85);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v84);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
      RemoveDirectoryW(lpPathName);
      (*(void (__fastcall **)(ContentManagement::PhoneShellNamespaceHelper *, HSTRING))(*(_QWORD *)this + 56LL))(
        this,
        a2);
      goto LABEL_7;
    }
  }
  Data = 1064;
  v64 = RegSetKeyValueW(HKEY_CURRENT_USER, v60, L"FolderValueFlags", 4u, &Data, 4u);
  if ( v64
    && (v65 = wil::details::in1diag3::Return_Win32Msg(
                retaddr,
                100LL,
                (__int64)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
                (const char *)v64,
                (unsigned __int64)"RegKey: %ws %ws",
                (const char *)v60,
                L"FolderValueFlags"),
        v12 = v65,
        v65 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      954LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)(unsigned int)v65);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v88);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v87);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v86);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v85);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v84);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
    RemoveDirectoryW(lpPathName);
    (*(void (__fastcall **)(ContentManagement::PhoneShellNamespaceHelper *, HSTRING))(*(_QWORD *)this + 56LL))(this, a2);
  }
  else
  {
    memset(v89, 0, sizeof(v89));
    v66 = WindowsGetStringRawBuffer(a2, 0LL);
    v67 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)v89,
            (size_t *)L"%ws\\%ws",
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Desktop\\NameSpace",
            v66);
    v12 = v67;
    if ( v67 >= 0 )
    {
      v70 = ContentManagement::PhoneShellNamespaceHelper::EnsureRegKeyExists(v68, (const unsigned __int16 *)v89[0], v69);
      v12 = v70;
      if ( v70 >= 0 )
      {
        v71 = CreativeFramework::ContentDeliveryManagerSettings::SetStringSetting(
                (const WCHAR *)v89[0],
                word_180106C64,
                L"Your Phone",
                (const unsigned __int16 *)0xA);
        v12 = v71;
        if ( v71 >= 0 )
        {
          v74 = ContentManagement::PhoneShellNamespaceHelper::EnsureRegKeyExists(
                  v72,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HideDesktopIcons\\NewStartPanel",
                  v73);
          v12 = v74;
          if ( v74 >= 0 )
          {
            v75 = WindowsGetStringRawBuffer(a2, 0LL);
            Data = 1;
            v76 = RegSetKeyValueW(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HideDesktopIcons\\NewStartPanel",
                    v75,
                    4u,
                    &Data,
                    4u);
            if ( !v76 )
            {
              goto LABEL_77;
            }
            if ( v75 )
            {
              v20 = (wchar_t *)v75;
            }
            v77 = wil::details::in1diag3::Return_Win32Msg(
                    retaddr,
                    100LL,
                    (__int64)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
                    (const char *)v76,
                    (unsigned __int64)"RegKey: %ws %ws",
                    (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HideDesktopIcons\\NewStartPanel",
                    v20);
            v12 = v77;
            if ( v77 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                964LL,
                (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
                (const char *)(unsigned int)v77);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v89);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v88);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v87);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v86);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v85);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v84);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
              RemoveDirectoryW(lpPathName);
              (*(void (__fastcall **)(ContentManagement::PhoneShellNamespaceHelper *, HSTRING))(*(_QWORD *)this + 56LL))(
                this,
                a2);
            }
            else
            {
LABEL_77:
              v78 = WindowsGetStringRawBuffer(a2, 0LL);
              v80 = ContentManagement::PhoneShellNamespaceHelper::NotifyShell(v79, 8, v78);
              v12 = v80;
              if ( v80 >= 0 )
              {
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v89);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v88);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v87);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v86);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v85);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v84);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
                v12 = 0;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  970LL,
                  (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
                  (const char *)(unsigned int)v80);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v89);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v88);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v87);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v86);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v85);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v84);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
              }
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              963LL,
              (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
              (const char *)(unsigned int)v74);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v89);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v88);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v87);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v86);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v85);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v84);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
            RemoveDirectoryW(lpPathName);
            (*(void (__fastcall **)(ContentManagement::PhoneShellNamespaceHelper *, HSTRING))(*(_QWORD *)this + 56LL))(
              this,
              a2);
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            960LL,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
            (const char *)(unsigned int)v71);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v89);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v88);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v87);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v86);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v85);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v84);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
          RemoveDirectoryW(lpPathName);
          (*(void (__fastcall **)(ContentManagement::PhoneShellNamespaceHelper *, HSTRING))(*(_QWORD *)this + 56LL))(
            this,
            a2);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          959LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
          (const char *)(unsigned int)v70);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v89);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v88);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v87);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v86);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v85);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v84);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
        RemoveDirectoryW(lpPathName);
        (*(void (__fastcall **)(ContentManagement::PhoneShellNamespaceHelper *, HSTRING))(*(_QWORD *)this + 56LL))(
          this,
          a2);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        958LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)v67);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v89);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v88);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v87);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v86);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v85);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v84);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
      RemoveDirectoryW(lpPathName);
      (*(void (__fastcall **)(ContentManagement::PhoneShellNamespaceHelper *, HSTRING))(*(_QWORD *)this + 56LL))(
        this,
        a2);
    }
  }
LABEL_80:
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&lpPathName);
  return v12;
}
