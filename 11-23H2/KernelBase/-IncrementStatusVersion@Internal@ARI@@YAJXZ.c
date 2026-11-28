/*
 * XREFs of ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x1800A991C
 * Callers:
 *     IncrementPackageStatusVersion @ 0x1800A9910 (IncrementPackageStatusVersion.c)
 * Callees:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18000F6BC (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18000F6BC.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegSetValueExW @ 0x18002C370 (RegSetValueExW.c)
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180041E0C (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x1800A7A74 (-EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z.c)
 *     ?EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z @ 0x18015AD8C (-EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z.c)
 */

__int64 __fastcall ARI::Internal::IncrementStatusVersion(ARI::Internal *this)
{
  int PersistedRegKeyPath; // eax
  unsigned int v2; // ebx
  unsigned int v3; // edi
  const unsigned __int16 *v4; // r8
  LSTATUS v5; // eax
  const unsigned __int16 *v6; // r8
  int v7; // eax
  const unsigned __int16 *v8; // r8
  struct _EVENT_DATA_DESCRIPTOR *v9; // r9
  PVOID P; // [rsp+30h] [rbp-10h] BYREF
  PRTL_SRWLOCK SRWLock; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int Data; // [rsp+60h] [rbp+20h] BYREF
  DWORD cbData; // [rsp+68h] [rbp+28h] BYREF
  DWORD Type; // [rsp+70h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+38h] BYREF

  P = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (Common **)&Common::StateSeparation::AppxStateChange,
                          (PRTL_SRWLOCK *)&P);
  v2 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x350,
      (int)"onecore\\base\\appmodel\\runtime\\src\\packagestatusinternal.cpp",
      (const char *)(unsigned int)PersistedRegKeyPath);
    goto LABEL_11;
  }
  v3 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, (PCWSTR)P, 0, 0x2011Fu, &hKey, 0LL);
  if ( !v3 )
  {
    wil::AcquireSRWLockExclusive(&SRWLock, &stru_180379CD8);
    cbData = 4;
    v5 = RegQueryValueExW(hKey, L"PackageVersion", 0LL, &Type, (LPBYTE)&Data, &cbData);
    v2 = v5;
    if ( v5 != 2 )
    {
      if ( !v5 )
      {
        if ( Type == 4 )
        {
          v7 = Data;
          goto LABEL_7;
        }
        v2 = 15701;
      }
      ARI::Internal::EtwIncrementPackageStatusVersionError((ARI::Internal *)v2, (int)L"Read:PackageVersion", v6);
      RegCloseKey(hKey);
      goto LABEL_9;
    }
    v7 = 0;
LABEL_7:
    Data = v7 + 1;
    v2 = RegSetValueExW(hKey, L"PackageVersion", 0, 4u, (const BYTE *)&Data, 4u);
    RegCloseKey(hKey);
    if ( v2 )
      ARI::Internal::EtwIncrementPackageStatusVersionError((ARI::Internal *)v2, (int)L"Write:PackageVersion", v8);
    else
      ARI::Internal::EtwLogEvent(&AppModelPackageStatusVersionIncremented, 0, 0LL, v9);
LABEL_9:
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
    goto LABEL_11;
  }
  if ( v3 == 2 )
    v3 = 15701;
  ARI::Internal::EtwIncrementPackageStatusVersionError((ARI::Internal *)v3, (int)L"Open:stateChangeKeyRoot", v4);
  v2 = v3;
LABEL_11:
  Common::GlobalHeap::Free(P);
  return v2;
}
