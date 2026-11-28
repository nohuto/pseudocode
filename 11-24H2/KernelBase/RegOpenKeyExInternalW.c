/*
 * XREFs of RegOpenKeyExInternalW @ 0x18004A6F0
 * Callers:
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x180024B00 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     GetPackageVolumeSisPath @ 0x18002C050 (GetPackageVolumeSisPath.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x180045A48 (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     RegCopyTreeW @ 0x180045CA0 (RegCopyTreeW.c)
 *     DuplicateKey @ 0x180045F74 (DuplicateKey.c)
 *     RegOpenKeyExW @ 0x18004A6C0 (RegOpenKeyExW.c)
 *     RegGetValueW @ 0x18004CE20 (RegGetValueW.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18004DE70 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800867C0 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?OpenTestKey@TipRegistryStorage@details@tip2@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x180087630 (-OpenTestKey@TipRegistryStorage@details@tip2@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x18009D6E0 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x1800A12A0 (GetSpecificDynamicTimeZoneInformation.c)
 *     ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z @ 0x1800A45CC (-GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x1800A6E90 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x1800A8ED8 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     RegDeleteKeyValueW @ 0x1800A9630 (RegDeleteKeyValueW.c)
 *     RegDeleteTreeW @ 0x1800A9920 (RegDeleteTreeW.c)
 *     SHRegOpenUSKeyW @ 0x1800AAB40 (SHRegOpenUSKeyW.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x1800AAD00 (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     SHRegQueryUSValueW @ 0x1800AB050 (SHRegQueryUSValueW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x1800AB4B8 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     SHRegEnumUSValueW @ 0x1800AB5A0 (SHRegEnumUSValueW.c)
 *     ?IsLockdownDeveloperModeEnabled@@YAJPEAH@Z @ 0x1800E2DC8 (-IsLockdownDeveloperModeEnabled@@YAJPEAH@Z.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x1800E3C44 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     SHRegEnumUSKeyW @ 0x1800EA430 (SHRegEnumUSKeyW.c)
 *     SHRegQueryInfoUSKeyW @ 0x1800ED8A0 (SHRegQueryInfoUSKeyW.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x1800FA5A0 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     GetDynamicTimeZoneInformationEffectiveYears @ 0x180107B10 (GetDynamicTimeZoneInformationEffectiveYears.c)
 *     IsInternetESCEnabled @ 0x18010CDE0 (IsInternetESCEnabled.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x180110F30 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?OpenTestCaseKey@TipRegistryStorage@details@tip2@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@I@Z @ 0x18011C70C (-OpenTestCaseKey@TipRegistryStorage@details@tip2@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ?OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z @ 0x180123A28 (-OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z.c)
 *     DeletePersistedRegistryValue @ 0x18012D350 (DeletePersistedRegistryValue.c)
 *     SetPersistedRegistryValue @ 0x18012D620 (SetPersistedRegistryValue.c)
 *     ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z @ 0x180140210 (-GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z.c)
 *     _lambda_f8ea6686f021c3d6896bb9c6d40305e8_::operator() @ 0x1801418F8 (_lambda_f8ea6686f021c3d6896bb9c6d40305e8_--operator().c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x18014F4A8 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     ?KeyExists@RegistryKey@Common@@SAJQEAUHKEY__@@PEBGPEA_N@Z @ 0x180154D7C (-KeyExists@RegistryKey@Common@@SAJQEAUHKEY__@@PEBGPEA_N@Z.c)
 *     TelpReadUsersPolicySetting @ 0x18015AFF8 (TelpReadUsersPolicySetting.c)
 *     ?DeleteRegistryTreeNoFollow@TipRegistryStorage@details@tip2@@AEAAJPEAUHKEY__@@PEBG@Z @ 0x180172820 (-DeleteRegistryTreeNoFollow@TipRegistryStorage@details@tip2@@AEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ?OpenRootKey@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180173E28 (-OpenRootKey@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJAEAV-$unique_any_t@V-.c)
 *     ?try_open_store_key_for_reading@fc@@YAJPEAUHKEY__@@W4store_type@1@W4store_kind@1@PEAPEAU2@@Z @ 0x1801808F0 (-try_open_store_key_for_reading@fc@@YAJPEAUHKEY__@@W4store_type@1@W4store_kind@1@PEAPEAU2@@Z.c)
 *     _lambda_03384131ed3804f2b3b15245a8483f81_::operator() @ 0x1801924E0 (_lambda_03384131ed3804f2b3b15245a8483f81_--operator().c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18004AB60 (MapPredefinedHandleInternal.c)
 *     BaseRegOpenKeyInternal @ 0x18004AF90 (BaseRegOpenKeyInternal.c)
 *     EnumStateClear @ 0x18004C584 (EnumStateClear.c)
 *     RegCloseKey @ 0x18004C5F0 (RegCloseKey.c)
 *     RemoveUnitFromList @ 0x1800879A0 (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x180127320 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __fastcall RegOpenKeyExInternalW(
        HKEY hKey,
        PCWSTR SourceString,
        unsigned int a3,
        unsigned int a4,
        PHANDLE a5,
        __int64 a6)
{
  HANDLE v9; // rcx
  __int64 v10; // rdi
  PHANDLE v11; // r15
  const WCHAR *v12; // r14
  int v13; // ebx
  int inited; // eax
  __int64 v15; // rcx
  unsigned __int64 v16; // rdi
  ULONG v17; // eax
  HKEY *v18; // r14
  HANDLE v19; // rsi
  _QWORD *v20; // rcx
  _QWORD *v21; // rdi
  _QWORD *i; // rbx
  int v23; // eax
  LSTATUS result; // eax
  _QWORD *v25; // rax
  _QWORD *v27; // rax
  __int64 v28; // rcx
  _QWORD *v29; // rdx
  _QWORD *v30; // rax
  __int64 v31; // rax
  __int64 v32; // rcx
  unsigned __int64 v33; // rdi
  bool v34; // al
  __int64 v35; // r9
  int v36; // [rsp+20h] [rbp-78h]
  __int16 v37; // [rsp+40h] [rbp-58h] BYREF
  int v38; // [rsp+44h] [rbp-54h]
  __int64 v39; // [rsp+48h] [rbp-50h] BYREF
  void *v40; // [rsp+50h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-40h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp+8h] BYREF

  Handle = hKey;
  DestinationString = 0LL;
  v37 = 0;
  v9 = 0LL;
  v40 = 0LL;
  v10 = 0LL;
  v39 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA || hKey == HKEY_PERFORMANCE_TEXT || hKey == HKEY_PERFORMANCE_NLSTEXT )
    return 6;
  v11 = a5;
  if ( !a5 )
    return 87;
  *a5 = 0LL;
  v12 = (const WCHAR *)&v37;
  if ( SourceString )
    v12 = SourceString;
  if ( ((unsigned __int64)(hKey + 0x20000000) & 0xFFFFFFFFFFFFFFF8uLL) != 0 || (a4 & 0x300) != 0 || v12 && *v12 )
  {
    if ( !v12 )
    {
      v13 = 1010;
      v38 = 1010;
      v18 = 0LL;
      goto LABEL_16;
    }
    v13 = MapPredefinedHandleInternal(hKey, &Handle, &v40, &v39);
    v38 = v13;
    if ( !v13 )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, v12);
      if ( inited < 0 )
      {
        v17 = RtlNtStatusToDosError(inited);
      }
      else
      {
        DestinationString.Length += 2;
        v16 = (unsigned __int64)Handle;
        if ( ((unsigned __int8)Handle & 1) != 0 )
        {
          v18 = 0LL;
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v15) )
          {
            LODWORD(Handle) = 0;
            v33 = v16 & 0xFFFFFFFFFFFFFFFEuLL;
            v34 = (unsigned __int8)IsBaseRegCloseKeyPresent(v32)
               && !(unsigned int)BaseRegGetVersion(v33, &Handle)
               && (_DWORD)Handle == 6;
            v35 = a4 & 0xFFFFFCFF;
            if ( v34 )
              v35 = a4;
            v13 = BaseRegOpenKey(v33, &DestinationString, a3, v35, v11);
            v38 = v13;
            if ( !v13 )
              *v11 = (HANDLE)((unsigned __int64)*v11 | 1);
          }
          goto LABEL_15;
        }
        v17 = BaseRegOpenKeyInternal(Handle, &DestinationString, v36, v11, a6);
      }
      v13 = v17;
      v38 = v17;
    }
  }
  else
  {
    if ( hKey == HKEY_CLASSES_ROOT )
    {
LABEL_45:
      *v11 = hKey;
      v13 = 0;
      v38 = 0;
      v18 = 0LL;
      goto LABEL_16;
    }
    result = RegCloseKey(hKey);
    if ( result )
      return result;
    v13 = MapPredefinedHandleInternal(hKey, 0LL, &v40, &v39);
    v38 = v13;
    if ( !v13 )
    {
      v9 = v40;
      v10 = v39;
      goto LABEL_45;
    }
  }
  v18 = 0LL;
LABEL_15:
  v10 = v39;
  v9 = v40;
LABEL_16:
  Handle = v9;
  if ( v9 )
  {
    if ( v9 == (HANDLE)-2147483644LL || v9 == (HANDLE)-2147483568LL || v9 == (HANDLE)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v9) )
        PerfRegCloseKey(&Handle);
    }
    else
    {
      if ( ((unsigned __int8)v9 & 2) != 0 )
      {
        RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
        v19 = Handle;
        RtlEnterCriticalSection(&stru_1803B0348);
        v20 = (_QWORD *)qword_1803B0388;
        if ( qword_1803B0388 )
        {
          do
          {
            v21 = (_QWORD *)*v20;
            for ( i = (_QWORD *)v20[3]; i; i = (_QWORD *)*i )
            {
              if ( v19 == (HANDLE)i[2] )
              {
                if ( i != (_QWORD *)v20[3] )
                {
                  v29 = (_QWORD *)i[1];
                  v30 = (_QWORD *)*i;
                  if ( v29 )
                    *v29 = v30;
                  if ( v30 )
                    v30[1] = v29;
                  v31 = v20[3];
                  if ( v31 )
                  {
                    *i = v31;
                    *(_QWORD *)(v20[3] + 8LL) = i;
                  }
                  v20[3] = i;
                  i[1] = 0LL;
                }
                v25 = (_QWORD *)*i;
                v20[3] = *i;
                if ( v25 )
                  v25[1] = 0LL;
                EnumStateClear(i);
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, i);
                break;
              }
            }
            v20 = v21;
          }
          while ( v21 );
          v13 = v38;
          v10 = v39;
        }
        RtlLeaveCriticalSection(&stru_1803B0348);
        v9 = Handle;
      }
      v23 = NtClose(v9);
      if ( v23 < 0 )
        RtlNtStatusToDosError(v23);
      else
        Handle = 0LL;
    }
  }
  if ( v10 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v10 + 8))-- == 1 )
    {
      v27 = *(_QWORD **)(v10 + 16);
      v28 = v27[1];
      if ( v10 != v28 || *(_QWORD *)v10 != *v27 )
      {
        v18 = (HKEY *)v10;
        *(_QWORD *)(*(_QWORD *)(v10 + 16) + 8LL) = RemoveUnitFromList(v28, v10);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v18 )
    {
      RegCloseKey(*v18);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
      return v38;
    }
  }
  return v13;
}
