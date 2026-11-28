/*
 * XREFs of RegQueryValueExW @ 0x18002FD60
 * Callers:
 *     ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x180008EA0 (-GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18000B3AC (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18000EC48 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18000F8D0 (-ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_A.c)
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x18001C324 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18001CEC8 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18002B174 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18002BF94 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     RegGetValueW @ 0x18002EE70 (RegGetValueW.c)
 *     NullTerminateRegExpandSzString @ 0x1800579E4 (NullTerminateRegExpandSzString.c)
 *     GetPackageVolumeSisPath @ 0x1800619C0 (GetPackageVolumeSisPath.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x180086FC4 (GetSpecificDynamicTimeZoneInformation.c)
 *     GetFirstAndLastEntryValues @ 0x18008739C (GetFirstAndLastEntryValues.c)
 *     IsInternetESCEnabled @ 0x18008A640 (IsInternetESCEnabled.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x1800A991C (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     AddExtensionProgId @ 0x1800AA710 (AddExtensionProgId.c)
 *     ?try_get_registry_value@fc@@YAJPEAUHKEY__@@PEBGAEAUregistry_data_block@1@@Z @ 0x1800E98D4 (-try_get_registry_value@fc@@YAJPEAUHKEY__@@PEBGAEAUregistry_data_block@1@@Z.c)
 *     _lambda_03384131ed3804f2b3b15245a8483f81_::operator() @ 0x1800EACCC (_lambda_03384131ed3804f2b3b15245a8483f81_--operator().c)
 *     ?GetStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x1800F62AA (-GetStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x180157528 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     ?GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z @ 0x18015D1B8 (-GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x18015D58C (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180030090 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegQueryValue @ 0x180030480 (LocalBaseRegQueryValue.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006D978 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x180076AA4 (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B2660 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegQueryValueExW(
        HKEY hKey,
        LPCWSTR lpValueName,
        LPDWORD lpReserved,
        LPDWORD lpType,
        LPBYTE lpData,
        LPDWORD lpcbData)
{
  HKEY *v8; // rsi
  LPBYTE v9; // r15
  LPDWORD v10; // r14
  ULONG v11; // ebx
  int inited; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  DWORD v15; // edi
  unsigned __int64 v16; // r12
  unsigned int v17; // edx
  DWORD v18; // r8d
  __int64 v19; // r9
  __int64 v20; // rdi
  _QWORD *v22; // rax
  __int64 v23; // rcx
  LSTATUS v25; // [rsp+30h] [rbp-78h]
  DWORD v26; // [rsp+34h] [rbp-74h] BYREF
  __int64 v27; // [rsp+38h] [rbp-70h] BYREF
  __int64 v28; // [rsp+40h] [rbp-68h] BYREF
  __int64 v29; // [rsp+48h] [rbp-60h] BYREF
  __int64 v30; // [rsp+50h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-50h] BYREF
  HANDLE KeyHandle; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v33; // [rsp+C0h] [rbp+18h] BYREF
  LPDWORD v34; // [rsp+C8h] [rbp+20h]

  v34 = lpType;
  KeyHandle = hKey;
  v8 = 0LL;
  v26 = 0;
  v29 = 0LL;
  v30 = 0LL;
  if ( lpReserved )
    return 87;
  v9 = lpData;
  v10 = lpcbData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  v11 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v29, &v30);
  v25 = v11;
  if ( !v11 )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, lpValueName);
    if ( inited < 0 )
    {
      v11 = RtlNtStatusToDosError(inited);
      v25 = v11;
      goto LABEL_36;
    }
    DestinationString.Length += 2;
    LODWORD(v27) = 0;
    if ( v10 )
      v15 = *v10;
    else
      v15 = 0;
    LODWORD(v28) = v15;
    LODWORD(v33) = v15;
    v16 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v14, v13) )
      {
        v11 = RemoteRegQueryValueWrapper(v16 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString, &v26, v9, &v33, &v27);
        v25 = v11;
        if ( !v11 || v11 == 234 )
        {
          v17 = v33;
          if ( (unsigned int)v33 > 0x7FFF0000 )
          {
            v11 = 13;
            v25 = 13;
            goto LABEL_36;
          }
        }
        else
        {
          v17 = v33;
        }
        if ( v11 )
          goto LABEL_31;
        if ( v9 && v17 > v15 )
        {
          v11 = 13;
          v25 = 13;
          goto LABEL_36;
        }
LABEL_13:
        if ( !v11 && v9 )
        {
          v18 = v26;
          if ( (v26 - 1 <= 1 || v26 == 7) && v17 > 2 )
          {
            v19 = v17 >> 1;
            if ( *(_WORD *)&v9[2 * (unsigned int)(v19 - 1)] )
            {
              if ( (unsigned __int64)v17 + 2 <= v15 )
                *(_WORD *)&v9[2 * v19] = 0;
            }
          }
          goto LABEL_32;
        }
LABEL_31:
        v18 = v26;
LABEL_32:
        if ( v10 )
          *v10 = v17;
        if ( lpType )
          *lpType = v18;
        goto LABEL_36;
      }
    }
    else
    {
      v11 = LocalBaseRegQueryValue(KeyHandle, &DestinationString, (__int64)&v33, (__int64)&v27);
      v25 = v11;
    }
    v17 = v33;
    goto LABEL_13;
  }
LABEL_36:
  v28 = v29;
  if ( v29 )
    BaseRegCloseKeyInternal(&v28);
  v20 = v30;
  if ( v30 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v20 + 8))-- == 1 )
    {
      v22 = *(_QWORD **)(v20 + 16);
      v23 = v22[1];
      if ( v20 != v23 || *(_QWORD *)v20 != *v22 )
      {
        v8 = (HKEY *)v20;
        *(_QWORD *)(*(_QWORD *)(v20 + 16) + 8LL) = RemoveUnitFromList(v23, v20);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v8 )
    {
      RegCloseKey(*v8);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
      return v25;
    }
  }
  return v11;
}
