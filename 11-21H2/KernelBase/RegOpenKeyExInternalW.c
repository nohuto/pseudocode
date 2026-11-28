/*
 * XREFs of RegOpenKeyExInternalW @ 0x180047310
 * Callers:
 *     ?OpenTestKey@TipRegistryStorage@details@tip@@AEAA?AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z @ 0x1800034AC (-OpenTestKey@TipRegistryStorage@details@tip@@AEAA-AVkey_cache@123@IU_GUID@@W4OpenMode@123@@Z.c)
 *     _lambda_21830a45cc5774aa24d89d58af96d88b_::operator() @ 0x180009C20 (_lambda_21830a45cc5774aa24d89d58af96d88b_--operator().c)
 *     IsDeveloperModeEnabled @ 0x18000A9C0 (IsDeveloperModeEnabled.c)
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x18000BEB4 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x18000F120 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     GetPackageVolumeSisPath @ 0x180015640 (GetPackageVolumeSisPath.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001D990 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?OpenTestCaseKey@TipRegistryStorage@details@tip@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@I@Z @ 0x18002ADA8 (-OpenTestCaseKey@TipRegistryStorage@details@tip@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ?_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z @ 0x18003E2E4 (-_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z.c)
 *     RegGetValueW @ 0x180046310 (RegGetValueW.c)
 *     RegOpenKeyExW @ 0x180046F90 (RegOpenKeyExW.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18006A2C4 (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     RegDeleteTreeW @ 0x18006B0C0 (RegDeleteTreeW.c)
 *     RegDeleteKeyValueW @ 0x18006B640 (RegDeleteKeyValueW.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x18006B78C (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x1800710AC (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     GetDynamicTimeZoneInformationEffectiveYears @ 0x1800871E0 (GetDynamicTimeZoneInformationEffectiveYears.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x1800872FC (GetSpecificDynamicTimeZoneInformation.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x1800B04E4 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     RegCopyTreeW @ 0x1800B4BB0 (RegCopyTreeW.c)
 *     DuplicateKey @ 0x1800B4DA0 (DuplicateKey.c)
 *     ?GetStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x1800CDD76 (-GetStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800FE7F8 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     IsInternetESCEnabled @ 0x180100810 (IsInternetESCEnabled.c)
 *     ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z @ 0x18011AF68 (-GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z.c)
 *     ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z @ 0x18011B0B0 (-GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z.c)
 *     ?OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z @ 0x18011B2F0 (-OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x180128BA8 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x18012CB38 (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     TelpReadUsersPolicySetting @ 0x18013997C (TelpReadUsersPolicySetting.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180047610 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegOpenKey @ 0x180047A10 (LocalBaseRegOpenKey.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180048A90 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     EnumTableRemoveKey @ 0x18006E840 (EnumTableRemoveKey.c)
 *     RemoveUnitFromList @ 0x18007509C (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B78D4 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __fastcall RegOpenKeyExInternalW(
        HKEY hKey,
        PCWSTR SourceString,
        unsigned int a3,
        unsigned int a4,
        _QWORD *a5,
        __int64 a6)
{
  const WCHAR *v7; // rbx
  HKEY *v9; // r15
  HKEY v10; // rcx
  __int64 v11; // rsi
  _QWORD *v12; // r12
  ULONG v13; // r14d
  int inited; // eax
  __int64 v15; // rcx
  unsigned __int64 v16; // rbx
  LSTATUS result; // eax
  _QWORD *v19; // rax
  __int64 v20; // rcx
  int v21; // eax
  __int64 ClassesEnumTableAddressInternal; // rax
  __int64 v23; // rcx
  unsigned __int64 v24; // rbx
  bool v25; // al
  __int64 v26; // r9
  __int16 v27; // [rsp+30h] [rbp-58h] BYREF
  int v28; // [rsp+34h] [rbp-54h]
  HANDLE Handle; // [rsp+38h] [rbp-50h] BYREF
  __int64 v30; // [rsp+40h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-40h] BYREF
  HKEY v32; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v33; // [rsp+A0h] [rbp+18h]

  v33 = a3;
  v32 = hKey;
  v7 = SourceString;
  v9 = 0LL;
  v10 = 0LL;
  Handle = 0LL;
  v11 = 0LL;
  v30 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA || hKey == HKEY_PERFORMANCE_TEXT || hKey == HKEY_PERFORMANCE_NLSTEXT )
    return 6;
  v12 = a5;
  if ( !a5 )
    return 87;
  *a5 = 0LL;
  if ( !SourceString )
  {
    v27 = 0;
    v7 = (const WCHAR *)&v27;
  }
  if ( ((unsigned __int64)(hKey + 0x20000000) & 0xFFFFFFFFFFFFFFF8uLL) != 0 || (a4 & 0x300) != 0 || v7 && *v7 )
  {
    if ( !v7 )
    {
      v13 = 1010;
      v28 = 1010;
      goto LABEL_17;
    }
    v13 = MapPredefinedHandleInternal(hKey, &v32, &Handle, &v30);
    v28 = v13;
    if ( !v13 )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, v7);
      if ( inited < 0 )
      {
        v13 = RtlNtStatusToDosError(inited);
        v28 = v13;
      }
      else
      {
        DestinationString.Length += 2;
        v16 = (unsigned __int64)v32;
        if ( ((unsigned __int8)v32 & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v15) )
          {
            LODWORD(v32) = 0;
            v24 = v16 & 0xFFFFFFFFFFFFFFFEuLL;
            v25 = (unsigned __int8)IsBaseRegCloseKeyPresent(v23)
               && !(unsigned int)BaseRegGetVersion(v24, &v32)
               && (_DWORD)v32 == 6;
            v26 = a4 & 0xFFFFFCFF;
            if ( v25 )
              v26 = a4;
            v13 = BaseRegOpenKey(v24, &DestinationString, v33, v26, v12);
            v28 = v13;
            if ( !v13 )
              *v12 |= 1uLL;
          }
        }
        else
        {
          v13 = LocalBaseRegOpenKey((_DWORD)v32, (unsigned int)&DestinationString, v33, a4, (__int64)v12, a6);
          v28 = v13;
        }
      }
    }
    goto LABEL_16;
  }
  if ( hKey == HKEY_CLASSES_ROOT )
  {
LABEL_37:
    *v12 = hKey;
    v13 = 0;
    v28 = 0;
    goto LABEL_17;
  }
  result = RegCloseKey(hKey);
  if ( result )
    return result;
  v13 = MapPredefinedHandleInternal(hKey, 0LL, &Handle, &v30);
  v28 = v13;
  if ( !v13 )
  {
    v10 = (HKEY)Handle;
    v11 = v30;
    goto LABEL_37;
  }
LABEL_16:
  v11 = v30;
  v10 = (HKEY)Handle;
LABEL_17:
  v32 = v10;
  if ( v10 )
  {
    if ( v10 == HKEY_PERFORMANCE_DATA || v10 == HKEY_PERFORMANCE_TEXT || v10 == HKEY_PERFORMANCE_NLSTEXT )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v10) )
        PerfRegCloseKey(&v32);
    }
    else
    {
      if ( ((unsigned __int8)v10 & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, v32, 2LL);
        v10 = v32;
      }
      v21 = NtClose(v10);
      if ( v21 < 0 )
        RtlNtStatusToDosError(v21);
      else
        v32 = 0LL;
    }
  }
  if ( v11 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v11 + 8))-- == 1 )
    {
      v19 = *(_QWORD **)(v11 + 16);
      v20 = v19[1];
      if ( v11 != v20 || *(_QWORD *)v11 != *v19 )
      {
        v9 = (HKEY *)v11;
        *(_QWORD *)(*(_QWORD *)(v11 + 16) + 8LL) = RemoveUnitFromList(v20, v11);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v9 )
    {
      RegCloseKey(*v9);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
      return v28;
    }
  }
  return v13;
}
