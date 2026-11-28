/*
 * XREFs of ?ConsolidateNewMenuExtensions@@YAJXZ @ 0x180015360
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_525588c7225d79da569dabba5666d4c8___::Run @ 0x1801225B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_525588c7225d79da569dabba5666d4c8___--Run.c)
 * Callees:
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x180012564 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?_CheckKeyForShellNew@@YAHPEBG0PEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x18001515C (-_CheckKeyForShellNew@@YAHPEBG0PEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x180015AD0 (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 *     ?Append@CMultiSzBuilderW@@QEAAJPEBG@Z @ 0x180015B08 (-Append@CMultiSzBuilderW@@QEAAJPEBG@Z.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K@Z @ 0x18002BE1C (-_MakeRoomAt@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensit.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x18002BE8C (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x180034064 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStandardComp.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800519DC (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800519FC (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$inte.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x180051A68 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wi.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180051ABC (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180057C64 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?SetEvent@details@wil@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800E5D2C (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-SetEvent@details@wil@@YAX0@ZU-$integral.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?SetEvent_scope_exit@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?SetEvent@details@wil@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011CE8C (-SetEvent_scope_exit@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandl.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180162124 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18022F7AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1805A9288 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

// Hidden C++ exception states: #wind=26
__int64 ConsolidateNewMenuExtensions(void)
{
  __int64 v0; // rbx
  HANDLE v1; // rax
  wil::details *v2; // rcx
  HANDLE v3; // rax
  wil::details *v4; // rcx
  __int64 v5; // r15
  unsigned __int64 v6; // rsi
  BYTE *v7; // r12
  int v8; // r13d
  int v9; // r14d
  LSTATUS v10; // eax
  int v11; // eax
  int v12; // ebx
  LPCWSTR *v13; // rdi
  HKEY v14; // rdi
  int ValueW; // eax
  bool v16; // zf
  WCHAR v17; // cx
  LSTATUS v18; // eax
  bool v19; // zf
  int v20; // edx
  int v21; // ecx
  LSTATUS v22; // eax
  HKEY v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // r9
  int RoomAt; // eax
  __int64 v27; // rdx
  unsigned int v28; // edi
  HKEY v29; // rbx
  __int64 v30; // rsi
  HKEY *v31; // rax
  int v32; // eax
  unsigned int v33; // eax
  const BYTE *v34; // rax
  unsigned int v35; // eax
  unsigned int v36; // eax
  int LastErrorFailHr; // eax
  int v39; // eax
  __int64 v40; // rdx
  int pdwType; // [rsp+20h] [rbp-E0h]
  unsigned int pdwTypea; // [rsp+20h] [rbp-E0h]
  unsigned int pdwTypeb; // [rsp+20h] [rbp-E0h]
  unsigned int pdwTypec; // [rsp+20h] [rbp-E0h]
  HKEY v45; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v46; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v47; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v48; // [rsp+68h] [rbp-98h] BYREF
  char v49[8]; // [rsp+70h] [rbp-90h] BYREF
  HKEY v50; // [rsp+78h] [rbp-88h] BYREF
  HKEY phkResult; // [rsp+80h] [rbp-80h] BYREF
  HKEY v52; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v53; // [rsp+90h] [rbp-70h] BYREF
  DWORD v54[2]; // [rsp+98h] [rbp-68h] BYREF
  HKEY hKey; // [rsp+A0h] [rbp-60h] BYREF
  DWORD pcbData; // [rsp+A8h] [rbp-58h] BYREF
  DWORD pcchOut; // [rsp+ACh] [rbp-54h] BYREF
  DWORD dwDisposition; // [rsp+B0h] [rbp-50h] BYREF
  BYTE *v59; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v60; // [rsp+C0h] [rbp-40h]
  BYTE Data[4]; // [rsp+C8h] [rbp-38h] BYREF
  int v62; // [rsp+CCh] [rbp-34h]
  __int64 v63; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int64 v64; // [rsp+D8h] [rbp-28h]
  __int64 v65; // [rsp+E0h] [rbp-20h]
  __int64 v66; // [rsp+E8h] [rbp-18h]
  WCHAR pszAssoc[64]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR SubKey[64]; // [rsp+170h] [rbp+70h] BYREF
  _WORD pvData[40]; // [rsp+1F0h] [rbp+F0h] BYREF
  WCHAR Name[256]; // [rsp+240h] [rbp+140h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+478h] [rbp+378h]

  v0 = 0LL;
  v47 = 0LL;
  v1 = OpenMutexW(0x100001u, 0, L"ShellNewConsolidationMutex64");
  if ( v1 )
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      &v47,
      v1);
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v2);
    v28 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x319,
        (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)LastErrorFailHr,
        pdwType);
      goto LABEL_72;
    }
  }
  v46 = 0LL;
  v3 = OpenEventW(0x100002u, 0, L"ShellNewConsolidationEvent64");
  if ( v3 )
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      &v46,
      v3);
  }
  else
  {
    v39 = wil::details::GetLastErrorFailHr(v4);
    v28 = v39;
    if ( v39 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x31B,
        (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v39,
        pdwType);
      goto LABEL_71;
    }
  }
  _SetEvent_scope_exit___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_SetEvent_details_wil__YAX0_ZU__integral_constant__K_00_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_XZ(
    &v46,
    v49);
  v5 = 0LL;
  v63 = 0LL;
  v6 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  v7 = 0LL;
  v59 = 0LL;
  v8 = 0;
  v60 = 0LL;
  v9 = 0;
  v10 = RegEnumKeyW(HKEY_CLASSES_ROOT, 0, Name, 0xFFu);
  while ( !v10 )
  {
    if ( Name[0] == 46 )
    {
      v11 = 1;
    }
    else
    {
      v11 = 0;
      v12 = 0;
      v13 = (LPCWSTR *)off_180631100;
      while ( !v12 )
      {
        if ( !StrCmpICW(Name, *v13) )
        {
          v11 = 1;
          break;
        }
        v12 = 1;
        ++v13;
        v11 = 0;
      }
      LODWORD(v0) = 0;
    }
    if ( !v11 )
      goto LABEL_15;
    v14 = 0LL;
    v45 = 0LL;
    pcbData = 128;
    ValueW = RegGetValueW(HKEY_CLASSES_ROOT, Name, 0LL, 2u, 0LL, pszAssoc, &pcbData);
    v16 = ValueW == 0;
    if ( !ValueW )
    {
      v17 = pszAssoc[0];
      goto LABEL_19;
    }
    v17 = 0;
    pszAssoc[0] = 0;
    if ( ValueW > 0 )
    {
      ValueW = (unsigned __int16)ValueW | 0x80070000;
LABEL_19:
      v16 = ValueW == 0;
    }
    if ( !v16 || !v17 )
      goto LABEL_15;
    StringCchPrintfW(SubKey, 0x40uLL, L"%s\\CLSID", pszAssoc);
    v54[0] = 78;
    v18 = RegGetValueW(HKEY_CLASSES_ROOT, SubKey, 0LL, 2u, 0LL, pvData, v54);
    v19 = v18 == 0;
    if ( !v18 )
      goto LABEL_47;
    pvData[0] = 0;
    if ( v18 > 0 )
      v19 = 0;
    if ( v19 )
    {
LABEL_47:
      StringCchPrintfW(SubKey, 0x40uLL, L"CLSID\\%s", pvData);
      LODWORD(v0) = _CheckKeyForShellNew(SubKey, 0LL, &v45, 0LL);
      v14 = v45;
      if ( (_DWORD)v0 )
        goto LABEL_54;
      LODWORD(v0) = 0;
    }
    if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, Name, 0, 0x20019u, &phkResult) )
    {
      v22 = RegOpenKeyExW(phkResult, pszAssoc, 0, 0x20019u, &v52);
      v23 = phkResult;
      if ( !v22 )
      {
        RegCloseKey(phkResult);
        v23 = v52;
        phkResult = v52;
      }
      if ( !RegOpenKeyExW(v23, L"ShellNew", 0, 0x20019u, &v50) )
      {
        if ( SHRegValueExists(v50, L"FileName", &v53) && v53 - 1 <= 1
          || SHRegValueExists(v50, L"Command", &v53) && v53 - 1 <= 1
          || SHRegValueExists(v50, L"Data", 0LL)
          || SHRegValueExists(v50, L"NullFile", 0LL)
          || SHRegValueExists(v50, L"Directory", 0LL) )
        {
          v14 = v50;
          LODWORD(v0) = 1;
        }
        else
        {
          RegCloseKey(v50);
        }
      }
      RegCloseKey(phkResult);
    }
    if ( (_DWORD)v0 )
    {
LABEL_54:
      pcchOut = 64;
      if ( AssocQueryStringW(0x800u, ASSOCSTR_FRIENDLYDOCNAME, pszAssoc, 0LL, SubKey, &pcchOut) < 0 )
        LODWORD(v0) = 0;
    }
    if ( v14 )
      RegCloseKey(v14);
    if ( (_DWORD)v0 )
    {
      if ( !Name[0] )
        MicrosoftTelemetryAssertTriggeredNoArgs();
      v24 = 0LL;
      if ( v6 )
      {
        while ( CompareStringOrdinal(*(LPCWCH *)(v5 + 8 * v24), -1, Name, -1, 1) != 2 )
        {
          if ( ++v24 >= v6 )
            goto LABEL_38;
        }
      }
      else
      {
LABEL_38:
        *(_QWORD *)v54 = 0LL;
        v25 = -1LL;
        do
          ++v25;
        while ( Name[v25] );
        RoomAt = _AllocStringWorker<CTCoAllocPolicy>(v21, v20, (unsigned int)Name, v25);
        v28 = RoomAt;
        if ( RoomAt < 0 )
        {
          v40 = 818LL;
          goto LABEL_88;
        }
        v29 = *(HKEY *)v54;
        v45 = *(HKEY *)v54;
        CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
          &v63,
          v27,
          &v45,
          &v48);
        v30 = v48;
        RoomAt = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MakeRoomAt(
                   &v63,
                   v48);
        v28 = RoomAt;
        if ( RoomAt < 0 )
        {
          v40 = 819LL;
LABEL_88:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v40,
            (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)(unsigned int)RoomAt,
            pdwType);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v54);
          goto LABEL_70;
        }
        v5 = v63;
        v31 = (HKEY *)(v63 + 8 * v30);
        if ( v31 )
          *v31 = v29;
        *(_QWORD *)v54 = 0LL;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v54);
        v6 = v64;
      }
    }
LABEL_15:
    v10 = RegEnumKeyW(HKEY_CLASSES_ROOT, ++v9, Name, 0xFFu);
    v0 = 0LL;
  }
  if ( v6 )
  {
    while ( 1 )
    {
      v32 = CMultiSzBuilderW::Append((CMultiSzBuilderW *)&v59, *(const unsigned __int16 **)(v5 + 8 * v0));
      v28 = v32;
      if ( v32 < 0 )
        break;
      if ( ++v0 >= v6 )
      {
        v8 = v60;
        v7 = v59;
        goto LABEL_60;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x33F,
      (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v32,
      pdwType);
    v7 = v59;
  }
  else
  {
LABEL_60:
    _acquire___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_PEAKKH_Z(
      &v47,
      &v45);
    if ( v45 )
    {
      SHDeleteKeyW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew");
      hKey = 0LL;
      v33 = RegCreateKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
              0,
              0LL,
              0,
              0x20006u,
              0LL,
              &hKey,
              &dwDisposition);
      if ( v33 )
      {
        v28 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x34D,
                (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
                (const char *)v33,
                pdwTypea);
      }
      else if ( dwDisposition == 1 )
      {
        v34 = (const BYTE *)&pszStart;
        if ( v7 )
          v34 = v7;
        v35 = RegSetValueExW(hKey, L"Classes", 0, 7u, v34, 2 * v8 + 2);
        if ( v35 )
        {
          v28 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x353,
                  (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
                  (const char *)v35,
                  pdwTypeb);
        }
        else
        {
          *(_DWORD *)Data = 8;
          v62 = 393216;
          v36 = RegSetValueExW(hKey, L"~reserved~", 0, 3u, Data, 8u);
          if ( v36 )
            v28 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x357,
                    (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
                    (const char *)v36,
                    pdwTypec);
          else
            v28 = 0;
        }
      }
      else
      {
        v28 = -2147024713;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x350,
          (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)0x800700B7LL,
          pdwTypea);
      }
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    }
    else
    {
      v28 = -2147023436;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x345,
        (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)0x800705B4LL,
        pdwType);
    }
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(&v45);
  }
LABEL_70:
  CoTaskMemFree(v7);
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)&v63);
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll(&v63);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_SetEvent_details_wil__YAX0_ZU__integral_constant__K_00_wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(v49);
LABEL_71:
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(&v46);
LABEL_72:
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(&v47);
  return v28;
}
