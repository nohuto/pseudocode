/*
 * XREFs of ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x18012CB38
 * Callers:
 *     IncrementPackageStatusVersion @ 0x1801294F0 (IncrementPackageStatusVersion.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18001AFA8 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     RegQueryValueExW @ 0x180046FC0 (RegQueryValueExW.c)
 *     RegOpenKeyExInternalW @ 0x180047310 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     RegSetValueExW @ 0x180049290 (RegSetValueExW.c)
 *     ?EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z @ 0x18012C750 (-EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z.c)
 *     ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x18012C7CC (-EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z.c)
 */

__int64 __fastcall ARI::Internal::IncrementStatusVersion(ARI::Internal *this)
{
  int PersistedRegKeyPath; // eax
  unsigned int v2; // ebx
  const unsigned __int16 *v3; // r8
  struct _EVENT_DATA_DESCRIPTOR *v4; // r9
  LSTATUS v5; // eax
  const unsigned __int16 *v6; // r8
  struct _EVENT_DATA_DESCRIPTOR *v7; // r9
  int v8; // eax
  const unsigned __int16 *v10; // r8
  struct _EVENT_DATA_DESCRIPTOR *v11; // r9
  PVOID P; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+10h]
  int Data; // [rsp+60h] [rbp+18h] BYREF
  DWORD cbData; // [rsp+68h] [rbp+20h] BYREF
  DWORD Type; // [rsp+70h] [rbp+28h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+30h] BYREF

  P = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (Common **)&Common::StateSeparation::AppxStateChange,
                          (unsigned __int16 **)&P);
  v2 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x354,
      (int)"onecore\\base\\appmodel\\runtime\\src\\packagestatusinternal.cpp",
      (const char *)(unsigned int)PersistedRegKeyPath);
    goto LABEL_14;
  }
  v2 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, (PCWSTR)P, 0, 0x2011Fu, &hKey, 0LL);
  if ( !v2 )
  {
    RtlAcquireSRWLockExclusive(&stru_18033B248);
    cbData = 4;
    v5 = RegQueryValueExW(hKey, L"PackageVersion", 0LL, &Type, (LPBYTE)&Data, &cbData);
    v2 = v5;
    if ( v5 == 2 )
    {
      v8 = 0;
      goto LABEL_16;
    }
    if ( !v5 )
    {
      if ( Type == 4 )
      {
        v8 = Data;
LABEL_16:
        Data = v8 + 1;
        v2 = RegSetValueExW(hKey, L"PackageVersion", 0, 4u, (const BYTE *)&Data, 4u);
        RegCloseKey(hKey);
        if ( v2 )
          ARI::Internal::EtwIncrementPackageStatusVersionError(
            (ARI::Internal *)v2,
            (__int64)L"Write:PackageVersion",
            v10,
            v11);
        else
          ARI::Internal::EtwLogEvent(&AppModelPackageStatusVersionIncremented, 0, 0LL, v11);
        goto LABEL_13;
      }
      v2 = 15701;
    }
    ARI::Internal::EtwIncrementPackageStatusVersionError((ARI::Internal *)v2, (__int64)L"Read:PackageVersion", v6, v7);
    RegCloseKey(hKey);
LABEL_13:
    RtlReleaseSRWLockExclusive(&stru_18033B248);
    goto LABEL_14;
  }
  if ( v2 == 2 )
    v2 = 15701;
  ARI::Internal::EtwIncrementPackageStatusVersionError((ARI::Internal *)v2, (__int64)L"Open:stateChangeKeyRoot", v3, v4);
LABEL_14:
  Common::GlobalHeap::Free(P);
  return v2;
}
