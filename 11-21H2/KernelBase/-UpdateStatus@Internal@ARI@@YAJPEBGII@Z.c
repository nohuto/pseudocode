/*
 * XREFs of ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x18012CCD0
 * Callers:
 *     UpdatePackageStatus @ 0x180129540 (UpdatePackageStatus.c)
 * Callees:
 *     GetPackageStatus @ 0x18000BE90 (GetPackageStatus.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18000C694 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18001B074 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18001B074.c)
 *     RegCreateKeyExInternalW @ 0x180043C10 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     RegSetValueExW @ 0x180049290 (RegSetValueExW.c)
 *     RegDeleteKeyExInternalW @ 0x18006B3D0 (RegDeleteKeyExInternalW.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ?EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z @ 0x18012C870 (-EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z.c)
 *     ?EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z @ 0x18012CAA8 (-EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z.c)
 */

__int64 __fastcall ARI::Internal::UpdateStatus(ARI::Internal *this, const unsigned __int16 *a2, int a3)
{
  int v5; // ebx
  unsigned int *v6; // r8
  unsigned int PackageStatus; // eax
  unsigned int v8; // edi
  int v9; // r8d
  __int64 v10; // r9
  __int64 v11; // r8
  unsigned __int16 *v12; // rcx
  unsigned __int16 v13; // ax
  unsigned __int16 *v14; // rax
  NTSTATUS v15; // eax
  int PersistedRegKeyPath; // eax
  HKEY v17; // rbx
  struct _EVENT_DATA_DESCRIPTOR *v18; // r9
  unsigned int v20; // [rsp+50h] [rbp-B0h] BYREF
  BYTE Data[4]; // [rsp+54h] [rbp-ACh] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v23; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v24[144]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v5 = (int)a2;
  RtlAcquireSRWLockExclusive(&stru_18033B248);
  PackageStatus = GetPackageStatus(this, (const unsigned __int16 *)&v20, v6);
  v8 = PackageStatus;
  if ( PackageStatus )
  {
    v9 = -1;
    v10 = 0xFFFFFFFFLL;
LABEL_13:
    ARI::Internal::EtwUpdatePackageStatusError(
      this,
      (const unsigned __int16 *)PackageStatus,
      v9,
      (struct _EVENT_DATA_DESCRIPTOR *)v10);
    goto LABEL_25;
  }
  *(_DWORD *)Data = a3 | v20 & ~v5;
  if ( *(_DWORD *)Data != v20 )
  {
    v11 = 140LL;
    v12 = v24;
    do
    {
      if ( v11 == -2147483506 )
        break;
      v13 = *(unsigned __int16 *)((char *)v12 + (char *)L"PackageList\\" - (char *)v24);
      if ( !v13 )
        break;
      *v12++ = v13;
      --v11;
    }
    while ( v11 );
    v14 = v12 - 1;
    if ( v11 )
      v14 = v12;
    *v14 = 0;
    v15 = RtlStringCchCatW(v24, 140LL, (char *)this);
    if ( v15 < 0 )
    {
      PackageStatus = RtlNtStatusToDosErrorNoTeb(v15);
      v10 = v20;
      v8 = PackageStatus;
      v9 = *(_DWORD *)Data;
      goto LABEL_13;
    }
    hKey = 0LL;
    v23 = v24;
    PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                            (Common **)&Common::StateSeparation::AppxStateChange,
                            (const unsigned __int16 **)&v23,
                            1uLL,
                            (unsigned __int16 **)&hKey);
    v17 = hKey;
    v8 = PersistedRegKeyPath;
    if ( PersistedRegKeyPath < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x165,
        (int)"onecore\\base\\appmodel\\runtime\\src\\packagestatusinternal.cpp",
        (const char *)(unsigned int)PersistedRegKeyPath);
LABEL_24:
      Common::GlobalHeap::Free(v17);
      goto LABEL_25;
    }
    if ( *(_DWORD *)Data )
    {
      v8 = RegCreateKeyExInternalW(-2147483646LL, (const WCHAR *)hKey, 0, 0LL, 0, 0xF013Fu, 0LL, &hKey, 0LL, 0LL);
      if ( v8 )
        goto LABEL_23;
      v8 = RegSetValueExW(hKey, L"PackageStatus", 0, 4u, Data, 4u);
      RegCloseKey(hKey);
    }
    else
    {
      v8 = RegDeleteKeyExInternalW(HKEY_LOCAL_MACHINE, (const WCHAR *)hKey, 0x100u, 0, 0LL);
      if ( v8 == 2 )
        v8 = 0;
    }
    if ( !v8 )
    {
      ARI::Internal::EtwUpdatePackageStatusSuccess(this, (const unsigned __int16 *)*(unsigned int *)Data, v20, v18);
      goto LABEL_24;
    }
LABEL_23:
    ARI::Internal::EtwUpdatePackageStatusError(
      this,
      (const unsigned __int16 *)v8,
      *(int *)Data,
      (struct _EVENT_DATA_DESCRIPTOR *)v20);
    goto LABEL_24;
  }
  v8 = 0;
LABEL_25:
  RtlReleaseSRWLockExclusive(&stru_18033B248);
  return v8;
}
