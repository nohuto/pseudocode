/*
 * XREFs of ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x18000BEB4
 * Callers:
 *     GetPackageStatus @ 0x18000BE90 (GetPackageStatus.c)
 * Callees:
 *     ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x18000C008 (-MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18000C694 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18001B074 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18001B074.c)
 *     RegQueryValueExW @ 0x180046FC0 (RegQueryValueExW.c)
 *     RegOpenKeyExInternalW @ 0x180047310 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ?EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z @ 0x18012C610 (-EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z.c)
 */

__int64 __fastcall ARI::Internal::GetStatus(ARI::Internal *this, unsigned __int16 *a2, unsigned int *a3)
{
  unsigned __int16 *v5; // rcx
  __int64 v6; // r8
  unsigned __int16 v7; // ax
  unsigned __int16 *v8; // rax
  NTSTATUS v9; // eax
  int PersistedRegKeyPath; // eax
  ULONG v11; // ebx
  unsigned int v12; // eax
  const unsigned __int16 *v13; // r8
  unsigned int v14; // eax
  int v15; // r8d
  const unsigned __int16 *v17; // rdx
  int v18; // r8d
  int v19; // eax
  int lpData; // [rsp+20h] [rbp-E0h]
  BYTE Data[4]; // [rsp+30h] [rbp-D0h] BYREF
  DWORD cbData; // [rsp+34h] [rbp-CCh] BYREF
  DWORD Type[2]; // [rsp+38h] [rbp-C8h] BYREF
  PVOID P; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v26[144]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v5 = v26;
  v6 = 140LL;
  do
  {
    if ( v6 == -2147483506 )
      break;
    v7 = *(unsigned __int16 *)((char *)v5 + (char *)L"PackageList\\" - (char *)v26);
    if ( !v7 )
      break;
    *v5++ = v7;
    --v6;
  }
  while ( v6 );
  v8 = v5 - 1;
  if ( v6 )
    v8 = v5;
  *v8 = 0;
  v9 = RtlStringCchCatW(v26, 0x8CuLL, (const unsigned __int16 *)this);
  if ( v9 < 0 )
  {
    v11 = RtlNtStatusToDosErrorNoTeb(v9);
    ARI::Internal::EtwGetPackageStatusError(this, (const unsigned __int16 *)v11, v18);
    return v11;
  }
  P = 0LL;
  *(_QWORD *)Type = v26;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppxStateChange,
                          (const unsigned __int16 **)Type,
                          1uLL,
                          (unsigned __int16 **)&P);
  v11 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10A,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagestatusinternal.cpp",
      (const char *)(unsigned int)PersistedRegKeyPath,
      lpData);
    goto LABEL_13;
  }
  v12 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, (PCWSTR)P, (__int64)&hKey, 0LL);
  if ( !v12 )
  {
    cbData = 4;
    v11 = RegQueryValueExW(hKey, L"PackageStatus", 0LL, Type, Data, &cbData);
    RegCloseKey(hKey);
    if ( v11 == 2 )
    {
      v19 = 0;
      *(_DWORD *)Data = 0;
LABEL_26:
      *(_DWORD *)a2 = v19;
      goto LABEL_12;
    }
    if ( !v11 )
    {
      if ( Type[0] == 4 )
      {
        v19 = *(_DWORD *)Data;
        goto LABEL_26;
      }
      v11 = 15701;
    }
    v17 = (const unsigned __int16 *)v11;
    goto LABEL_24;
  }
  v14 = ARI::Registry::MapErrorForInvalidPackageFullName((ARI::Registry *)v12, (int)this, v13);
  v11 = v14;
  if ( v14 != 1168 )
  {
    v17 = (const unsigned __int16 *)v14;
LABEL_24:
    ARI::Internal::EtwGetPackageStatusError(this, v17, v15);
    goto LABEL_13;
  }
  *(_DWORD *)a2 = 0;
LABEL_12:
  v11 = 0;
LABEL_13:
  Common::GlobalHeap::Free(P);
  return v11;
}
