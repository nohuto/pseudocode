/*
 * XREFs of ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x180045A48
 * Callers:
 *     IncrementPackageStatusVersion @ 0x180113000 (IncrementPackageStatusVersion.c)
 * Callees:
 *     ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x18004599C (-EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z.c)
 *     ?EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z @ 0x180045BF0 (-EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z.c)
 *     RegSetValueExW @ 0x180047270 (RegSetValueExW.c)
 *     RegOpenKeyExInternalW @ 0x18004A6F0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C5F0 (RegCloseKey.c)
 *     RegQueryValueExW @ 0x18004D780 (RegQueryValueExW.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCB0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18007E02C (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18007E02C.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ARI::Internal::IncrementStatusVersion(ARI::Internal *this)
{
  int PersistedRegKeyPath; // eax
  unsigned int v2; // ebx
  unsigned int v3; // edi
  const unsigned __int16 *v4; // r8
  LSTATUS v5; // eax
  const unsigned __int16 *v6; // r8
  int v8; // eax
  const unsigned __int16 *v9; // r8
  struct _EVENT_DATA_DESCRIPTOR *v10; // r9
  int lpData; // [rsp+20h] [rbp-20h]
  PCWSTR SourceString; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int Data; // [rsp+60h] [rbp+20h] BYREF
  DWORD Type; // [rsp+68h] [rbp+28h] BYREF
  DWORD cbData; // [rsp+70h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+38h] BYREF

  SourceString = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppxStateChange,
                          (unsigned __int16 **)&SourceString);
  v2 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x260,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagestatusinternal.cpp",
      (const char *)(unsigned int)PersistedRegKeyPath,
      lpData);
    goto LABEL_7;
  }
  hKey = 0LL;
  v3 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, SourceString, (PHANDLE)&hKey, 0LL);
  if ( !v3 )
  {
    RtlAcquireSRWLockExclusive(&stru_1803B0660);
    Data = 0;
    Type = 0;
    cbData = 4;
    v5 = RegQueryValueExW(hKey, L"PackageVersion", 0LL, &Type, (LPBYTE)&Data, &cbData);
    v2 = v5;
    if ( v5 == 2 )
    {
      v8 = 0;
    }
    else
    {
      if ( v5 )
      {
LABEL_5:
        ARI::Internal::EtwIncrementPackageStatusVersionError((ARI::Internal *)v2, (int)L"Read:PackageVersion", v6);
        RegCloseKey(hKey);
LABEL_6:
        RtlReleaseSRWLockExclusive(&stru_1803B0660);
        goto LABEL_7;
      }
      if ( Type != 4 )
      {
        v2 = 15701;
        goto LABEL_5;
      }
      v8 = Data;
    }
    Data = v8 + 1;
    v2 = RegSetValueExW(hKey, L"PackageVersion", 0, 4u, (const BYTE *)&Data, 4u);
    RegCloseKey(hKey);
    if ( v2 )
      ARI::Internal::EtwIncrementPackageStatusVersionError((ARI::Internal *)v2, (int)L"Write:PackageVersion", v9);
    else
      ARI::Internal::EtwLogEvent(&AppModelPackageStatusVersionIncremented, 0, 0LL, v10);
    goto LABEL_6;
  }
  if ( v3 == 2 )
    v3 = 15701;
  ARI::Internal::EtwIncrementPackageStatusVersionError((ARI::Internal *)v3, (int)L"Open:stateChangeKeyRoot", v4);
  v2 = v3;
LABEL_7:
  Common::GlobalHeap::Free((void *)SourceString);
  return v2;
}
