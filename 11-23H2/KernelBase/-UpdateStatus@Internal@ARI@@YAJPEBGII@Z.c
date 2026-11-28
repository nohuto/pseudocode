/*
 * XREFs of ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x1800A9E64
 * Callers:
 *     UpdatePackageStatus @ 0x1800A9E30 (UpdatePackageStatus.c)
 * Callees:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18000F364 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetPackageStatus @ 0x18001C300 (GetPackageStatus.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001C654 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     RegSetValueExW @ 0x18002C370 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x18002C7E0 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180041E0C (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     RegDeleteKeyExInternalW @ 0x18005E5D0 (RegDeleteKeyExInternalW.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z @ 0x18015AE08 (-EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z.c)
 *     ?EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z @ 0x18015B040 (-EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z.c)
 */

__int64 __fastcall ARI::Internal::UpdateStatus(ARI::Internal *this, const unsigned __int16 *a2, int a3)
{
  int v3; // ebx
  unsigned int *v6; // r8
  unsigned int PackageStatus; // eax
  unsigned int v8; // edi
  __int64 v10; // r8
  unsigned __int16 *v11; // rcx
  unsigned __int16 v12; // ax
  unsigned __int16 *v13; // rax
  NTSTATUS v14; // eax
  ULONG v15; // ebx
  int PersistedRegKeyPath; // eax
  PVOID v17; // rbx
  unsigned int v18; // r9d
  unsigned int lpData; // [rsp+20h] [rbp-E0h]
  unsigned int lpDataa; // [rsp+20h] [rbp-E0h]
  unsigned int v21; // [rsp+50h] [rbp-B0h] BYREF
  BYTE Data[4]; // [rsp+54h] [rbp-ACh] BYREF
  PRTL_SRWLOCK SRWLock; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v26[144]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v3 = (int)a2;
  wil::AcquireSRWLockExclusive(&SRWLock, &stru_180379CD8);
  PackageStatus = GetPackageStatus(this, (const unsigned __int16 *)&v21, v6);
  v8 = PackageStatus;
  if ( !PackageStatus )
  {
    *(_DWORD *)Data = a3 | v21 & ~v3;
    if ( *(_DWORD *)Data == v21 )
    {
      if ( SRWLock )
        RtlReleaseSRWLockExclusive(SRWLock);
      return 0LL;
    }
    v10 = 140LL;
    v11 = v26;
    do
    {
      if ( v10 == -2147483506 )
        break;
      v12 = *(unsigned __int16 *)((char *)v11 + (char *)L"PackageList\\" - (char *)v26);
      if ( !v12 )
        break;
      *v11++ = v12;
      --v10;
    }
    while ( v10 );
    v13 = v11 - 1;
    if ( v10 )
      v13 = v11;
    *v13 = 0;
    v14 = RtlStringCchCatW(v26, 140LL, (char *)this);
    if ( v14 < 0 )
    {
      v15 = RtlNtStatusToDosErrorNoTeb(v14);
      ARI::Internal::EtwUpdatePackageStatusError(this, (const unsigned __int16 *)v15, *(int *)Data, v21, lpData);
LABEL_16:
      if ( SRWLock )
        RtlReleaseSRWLockExclusive(SRWLock);
      return v15;
    }
    P = 0LL;
    hKey = (HKEY)v26;
    PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                            (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppxStateChange,
                            (const unsigned __int16 **)&hKey,
                            1uLL,
                            (unsigned __int16 **)&P);
    v15 = PersistedRegKeyPath;
    if ( PersistedRegKeyPath < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x161,
        (int)"onecore\\base\\appmodel\\runtime\\src\\packagestatusinternal.cpp",
        (const char *)(unsigned int)PersistedRegKeyPath);
      Common::GlobalHeap::Free(P);
      goto LABEL_16;
    }
    v17 = P;
    if ( *(_DWORD *)Data )
    {
      v8 = RegCreateKeyExInternalW(-2147483646LL, (const WCHAR *)P, 0, 0LL, 0, 0xF013Fu, 0LL, &hKey, 0LL, 0LL);
      if ( v8 )
        goto LABEL_27;
      v8 = RegSetValueExW(hKey, L"PackageStatus", 0, 4u, Data, 4u);
      RegCloseKey(hKey);
    }
    else
    {
      v8 = RegDeleteKeyExInternalW(HKEY_LOCAL_MACHINE, (const WCHAR *)P, 0x100u, 0, 0LL);
      if ( v8 == 2 )
        v8 = 0;
    }
    if ( !v8 )
    {
      ARI::Internal::EtwUpdatePackageStatusSuccess(this, (const unsigned __int16 *)*(unsigned int *)Data, v21, v18);
LABEL_28:
      Common::GlobalHeap::Free(v17);
      goto LABEL_29;
    }
LABEL_27:
    ARI::Internal::EtwUpdatePackageStatusError(this, (const unsigned __int16 *)v8, *(int *)Data, v21, lpDataa);
    goto LABEL_28;
  }
  ARI::Internal::EtwUpdatePackageStatusError(this, (const unsigned __int16 *)PackageStatus, -1, 0xFFFFFFFF, lpData);
LABEL_29:
  if ( SRWLock )
    RtlReleaseSRWLockExclusive(SRWLock);
  return v8;
}
