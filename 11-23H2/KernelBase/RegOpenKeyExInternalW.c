/*
 * XREFs of RegOpenKeyExInternalW @ 0x18002FA90
 * Callers:
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18000AF08 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x18001A25C (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x18001C324 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001CC14 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z @ 0x1800210AC (-_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18002B174 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     RegGetValueW @ 0x18002EE70 (RegGetValueW.c)
 *     RegOpenKeyExW @ 0x18002FA60 (RegOpenKeyExW.c)
 *     RegDeleteTreeW @ 0x18005E030 (RegDeleteTreeW.c)
 *     RegDeleteKeyValueW @ 0x18005EE10 (RegDeleteKeyValueW.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x18005EE70 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     GetPackageVolumeSisPath @ 0x1800619C0 (GetPackageVolumeSisPath.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18006CCD0 (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     _lambda_249ae37a57a1a04e00f2a500d7b4cc1d_::operator() @ 0x18006F924 (_lambda_249ae37a57a1a04e00f2a500d7b4cc1d_--operator().c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x1800778F4 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x180086FC4 (GetSpecificDynamicTimeZoneInformation.c)
 *     GetDynamicTimeZoneInformationEffectiveYears @ 0x180087280 (GetDynamicTimeZoneInformationEffectiveYears.c)
 *     IsInternetESCEnabled @ 0x18008A640 (IsInternetESCEnabled.c)
 *     ?IsLockdownDeveloperModeEnabled@@YAJPEAH@Z @ 0x18008B41C (-IsLockdownDeveloperModeEnabled@@YAJPEAH@Z.c)
 *     ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z @ 0x1800A7448 (-GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z.c)
 *     ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z @ 0x1800A7510 (-GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z.c)
 *     ?OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z @ 0x1800A75C4 (-OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x1800A991C (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     RegCopyTreeW @ 0x1800AC760 (RegCopyTreeW.c)
 *     DuplicateKey @ 0x1800AC9D8 (DuplicateKey.c)
 *     ?GetStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x1800F62AA (-GetStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x18012CDE8 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x180157528 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     TelpReadUsersPolicySetting @ 0x180167EC8 (TelpReadUsersPolicySetting.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180030090 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegOpenKey @ 0x180030940 (LocalBaseRegOpenKey.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     EnumTableRemoveKey @ 0x18005D938 (EnumTableRemoveKey.c)
 *     RemoveUnitFromList @ 0x180076AA4 (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x18007C780 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B2660 (IsBaseRegCloseKeyPresent.c)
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
  HANDLE v10; // rcx
  __int64 v11; // rsi
  _QWORD *v12; // r12
  ULONG v13; // r14d
  int inited; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // rbx
  LSTATUS result; // eax
  _QWORD *v20; // rax
  __int64 v21; // rcx
  int v22; // eax
  __int64 ClassesEnumTableAddressInternal; // rax
  __int64 v24; // rcx
  unsigned __int64 v25; // rbx
  bool v26; // al
  __int64 v27; // r9
  __int16 v28; // [rsp+30h] [rbp-58h] BYREF
  int v29; // [rsp+34h] [rbp-54h]
  HANDLE Handle; // [rsp+38h] [rbp-50h] BYREF
  __int64 v31; // [rsp+40h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-40h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v34; // [rsp+A0h] [rbp+18h]

  v34 = a3;
  KeyHandle = hKey;
  v7 = SourceString;
  v9 = 0LL;
  v10 = 0LL;
  Handle = 0LL;
  v11 = 0LL;
  v31 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA || hKey == HKEY_PERFORMANCE_TEXT || hKey == HKEY_PERFORMANCE_NLSTEXT )
    return 6;
  v12 = a5;
  if ( !a5 )
    return 87;
  *a5 = 0LL;
  if ( !SourceString )
  {
    v28 = 0;
    v7 = (const WCHAR *)&v28;
  }
  if ( ((unsigned __int64)(hKey + 0x20000000) & 0xFFFFFFFFFFFFFFF8uLL) != 0 || (a4 & 0x300) != 0 || v7 && *v7 )
  {
    if ( !v7 )
    {
      v13 = 1010;
      v29 = 1010;
      goto LABEL_14;
    }
    v13 = MapPredefinedHandleInternal(hKey, &KeyHandle, &Handle, &v31);
    v29 = v13;
    if ( !v13 )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, v7);
      if ( inited < 0 )
      {
        v13 = RtlNtStatusToDosError(inited);
        v29 = v13;
      }
      else
      {
        DestinationString.Length += 2;
        v17 = (unsigned __int64)KeyHandle;
        if ( ((unsigned __int8)KeyHandle & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v16, v15) )
          {
            LODWORD(KeyHandle) = 0;
            v25 = v17 & 0xFFFFFFFFFFFFFFFEuLL;
            v26 = (unsigned __int8)IsBaseRegCloseKeyPresent(v24, SourceString)
               && !(unsigned int)BaseRegGetVersion(v25, &KeyHandle)
               && (_DWORD)KeyHandle == 6;
            v27 = a4 & 0xFFFFFCFF;
            if ( v26 )
              v27 = a4;
            v13 = BaseRegOpenKey(v25, &DestinationString, v34, v27, v12);
            v29 = v13;
            if ( !v13 )
              *v12 |= 1uLL;
          }
        }
        else
        {
          v13 = LocalBaseRegOpenKey(KeyHandle, &DestinationString, (__int64)v12, a6);
          v29 = v13;
        }
      }
    }
  }
  else
  {
    if ( hKey == HKEY_CLASSES_ROOT )
    {
LABEL_25:
      *v12 = hKey;
      v13 = 0;
      v29 = 0;
      goto LABEL_14;
    }
    result = RegCloseKey(hKey);
    if ( result )
      return result;
    v13 = MapPredefinedHandleInternal(hKey, 0LL, &Handle, &v31);
    v29 = v13;
    if ( !v13 )
    {
      v10 = Handle;
      v11 = v31;
      goto LABEL_25;
    }
  }
  v11 = v31;
  v10 = Handle;
LABEL_14:
  KeyHandle = v10;
  if ( v10 )
  {
    if ( v10 == (HANDLE)-2147483644LL || v10 == (HANDLE)-2147483568LL || v10 == (HANDLE)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v10, SourceString) )
        PerfRegCloseKey(&KeyHandle);
    }
    else
    {
      if ( ((unsigned __int8)v10 & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, KeyHandle, 2LL);
        v10 = KeyHandle;
      }
      v22 = NtClose(v10);
      if ( v22 < 0 )
        RtlNtStatusToDosError(v22);
      else
        KeyHandle = 0LL;
    }
  }
  if ( v11 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v11 + 8))-- == 1 )
    {
      v20 = *(_QWORD **)(v11 + 16);
      v21 = v20[1];
      if ( v11 != v21 || *(_QWORD *)v11 != *v20 )
      {
        v9 = (HKEY *)v11;
        *(_QWORD *)(*(_QWORD *)(v11 + 16) + 8LL) = RemoveUnitFromList(v21, v11);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v9 )
    {
      RegCloseKey(*v9);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
      return v29;
    }
  }
  return v13;
}
