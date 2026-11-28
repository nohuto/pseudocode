/*
 * XREFs of RegQueryValueExW @ 0x180046FC0
 * Callers:
 *     ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x1800094FC (-GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z.c)
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x18000BEB4 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     GetPackageVolumeSisPath @ 0x180015640 (GetPackageVolumeSisPath.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180019C2C (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180019F48 (-ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_A.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18001D8A8 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18001DB68 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     RegGetValueW @ 0x180046310 (RegGetValueW.c)
 *     NullTerminateRegExpandSzString @ 0x1800605F4 (NullTerminateRegExpandSzString.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x1800872FC (GetSpecificDynamicTimeZoneInformation.c)
 *     GetFirstAndLastEntryValues @ 0x1800875F0 (GetFirstAndLastEntryValues.c)
 *     ?GetStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x1800CDD76 (-GetStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     IsInternetESCEnabled @ 0x180100810 (IsInternetESCEnabled.c)
 *     AddExtensionProgId @ 0x180125140 (AddExtensionProgId.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x180128BA8 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x18012CB38 (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     ?GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z @ 0x18012EC80 (-GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180047610 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegQueryValue @ 0x180047A40 (LocalBaseRegQueryValue.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x1800708B0 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x18007509C (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B78D4 (IsBaseRegCloseKeyPresent.c)
 *     Feature_3866020156__private_IsEnabled @ 0x1800BE5B8 (Feature_3866020156__private_IsEnabled.c)
 */

LSTATUS __stdcall RegQueryValueExW(
        HKEY hKey,
        LPCWSTR lpValueName,
        LPDWORD lpReserved,
        LPDWORD lpType,
        LPBYTE lpData,
        LPDWORD lpcbData)
{
  HKEY *v7; // rsi
  LPBYTE v8; // r15
  LPDWORD v9; // rdi
  ULONG v10; // ebx
  int inited; // eax
  __int64 v12; // rcx
  DWORD v13; // r14d
  unsigned __int64 v14; // r12
  unsigned int v15; // r13d
  _BOOL8 v16; // rdx
  __int16 v17; // ax
  unsigned __int64 v18; // rax
  __int64 v19; // rdi
  _QWORD *v21; // rax
  __int64 v22; // rcx
  LSTATUS v24; // [rsp+30h] [rbp-78h]
  DWORD v25; // [rsp+34h] [rbp-74h] BYREF
  int v26; // [rsp+38h] [rbp-70h] BYREF
  __int64 v27; // [rsp+40h] [rbp-68h] BYREF
  __int64 v28; // [rsp+48h] [rbp-60h] BYREF
  __int64 v29; // [rsp+50h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-50h] BYREF
  HKEY v31; // [rsp+B0h] [rbp+8h] BYREF
  unsigned int v32; // [rsp+C0h] [rbp+18h] BYREF
  LPDWORD v33; // [rsp+C8h] [rbp+20h]

  v33 = lpType;
  v31 = hKey;
  v7 = 0LL;
  v25 = 0;
  v28 = 0LL;
  v29 = 0LL;
  if ( lpReserved )
    return 87;
  v8 = lpData;
  v9 = lpcbData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  v10 = MapPredefinedHandleInternal(hKey, &v31, &v28, &v29);
  v24 = v10;
  if ( !v10 )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, lpValueName);
    if ( inited < 0 )
    {
      v10 = RtlNtStatusToDosError(inited);
      v24 = v10;
      goto LABEL_38;
    }
    DestinationString.Length += 2;
    v26 = 0;
    if ( v9 )
      v13 = *v9;
    else
      v13 = 0;
    LODWORD(v27) = v13;
    v32 = v13;
    v14 = (unsigned __int64)v31;
    if ( ((unsigned __int8)v31 & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v12) )
      {
        v10 = RemoteRegQueryValueWrapper(v14 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString, &v25, v8, &v32, &v26);
        v24 = v10;
        if ( (!v10 || v10 == 234) && v32 > 0x7FFF0000 )
        {
          v10 = 13;
          v24 = 13;
          goto LABEL_38;
        }
        if ( (unsigned int)Feature_3866020156__private_IsEnabled() )
        {
          if ( v10 )
            goto LABEL_34;
          if ( v8 && v32 > v13 )
          {
            v10 = 13;
            v24 = 13;
            goto LABEL_38;
          }
        }
      }
    }
    else
    {
      v10 = LocalBaseRegQueryValue(v31, &DestinationString, &v25, v8, &v32, &v26);
      v24 = v10;
    }
    if ( !v10 && v8 && (v25 - 1 <= 1 || v25 == 7) && v32 > 2 )
    {
      v15 = v32 >> 1;
      v16 = (unsigned int)Feature_3866020156__private_IsEnabled() != 0;
      v17 = *(_WORD *)&v8[2 * v15 - 2];
      if ( v16 )
      {
        if ( v17 )
        {
          v18 = v13;
          goto LABEL_32;
        }
      }
      else if ( v17 )
      {
        v18 = *v9;
LABEL_32:
        if ( (unsigned __int64)v32 + 2 <= v18 )
          *(_WORD *)&v8[2 * v15] = 0;
      }
    }
LABEL_34:
    if ( v9 )
      *v9 = v32;
    if ( v33 )
      *v33 = v25;
  }
LABEL_38:
  v27 = v28;
  if ( v28 )
    BaseRegCloseKeyInternal(&v27);
  v19 = v29;
  if ( v29 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v19 + 8))-- == 1 )
    {
      v21 = *(_QWORD **)(v19 + 16);
      v22 = v21[1];
      if ( v19 != v22 || *(_QWORD *)v19 != *v21 )
      {
        v7 = (HKEY *)v19;
        *(_QWORD *)(*(_QWORD *)(v19 + 16) + 8LL) = RemoveUnitFromList(v22, v19);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v7 )
    {
      RegCloseKey(*v7);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
      return v24;
    }
  }
  return v10;
}
