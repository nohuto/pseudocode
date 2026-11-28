/*
 * XREFs of sub_1800A9F74 @ 0x1800A9F74
 * Callers:
 *     UpdatePackageStatus @ 0x1800A9F40 (UpdatePackageStatus.c)
 * Callees:
 *     sub_18000F364 @ 0x18000F364 (sub_18000F364.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     GetPackageStatus @ 0x18001C300 (GetPackageStatus.c)
 *     sub_18001C654 @ 0x18001C654 (sub_18001C654.c)
 *     RegSetValueExW @ 0x18002C370 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x18002C7E0 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 *     RegDeleteKeyExInternalW @ 0x18005E6E0 (RegDeleteKeyExInternalW.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180162458 @ 0x180162458 (sub_180162458.c)
 *     sub_180162690 @ 0x180162690 (sub_180162690.c)
 */

__int64 __fastcall sub_1800A9F74(_WORD *a1, int a2, int a3)
{
  unsigned int PackageStatus; // eax
  unsigned int v7; // edi
  __int64 v9; // r8
  _WORD *v10; // rcx
  __int16 v11; // ax
  _WORD *v12; // rax
  NTSTATUS v13; // eax
  __int64 v14; // rbx
  int v15; // eax
  PVOID v16; // rbx
  unsigned int v17; // [rsp+50h] [rbp-B0h] BYREF
  BYTE Data[4]; // [rsp+54h] [rbp-ACh] BYREF
  PRTL_SRWLOCK SRWLock; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  _WORD v22[144]; // [rsp+70h] [rbp-90h] BYREF
  _UNKNOWN *retaddr; // [rsp+1C8h] [rbp+C8h]

  sub_180041F1C(&SRWLock, &stru_180384CF8);
  PackageStatus = GetPackageStatus(a1, (__int64)&v17);
  v7 = PackageStatus;
  if ( !PackageStatus )
  {
    *(_DWORD *)Data = a3 | v17 & ~a2;
    if ( *(_DWORD *)Data == v17 )
    {
      if ( SRWLock )
        RtlReleaseSRWLockExclusive(SRWLock);
      return 0LL;
    }
    v9 = 140LL;
    v10 = v22;
    do
    {
      if ( v9 == -2147483506 )
        break;
      v11 = *(_WORD *)((char *)v10 + (char *)L"PackageList\\" - (char *)v22);
      if ( !v11 )
        break;
      *v10++ = v11;
      --v9;
    }
    while ( v9 );
    v12 = v10 - 1;
    if ( v9 )
      v12 = v10;
    *v12 = 0;
    v13 = sub_18001C654(v22, 140LL, (__int64)a1);
    if ( v13 < 0 )
    {
      v14 = RtlNtStatusToDosErrorNoTeb(v13);
      sub_180162458(a1, v14, *(unsigned int *)Data, v17);
LABEL_16:
      if ( SRWLock )
        RtlReleaseSRWLockExclusive(SRWLock);
      return (unsigned int)v14;
    }
    P = 0LL;
    hKey = (HKEY)v22;
    v15 = sub_18000F364((__int64)off_1801B62E0, (__int64)&hKey, 1uLL, &P);
    LODWORD(v14) = v15;
    if ( v15 < 0 )
    {
      sub_180013598((int)retaddr, 353, (int)"onecore\\base\\appmodel\\runtime\\src\\packagestatusinternal.cpp", v15);
      AppXFreeMemory_0(P);
      goto LABEL_16;
    }
    v16 = P;
    if ( *(_DWORD *)Data )
    {
      v7 = RegCreateKeyExInternalW(-2147483646LL, (const WCHAR *)P, 0, 0LL, 0, 0xF013Fu, 0LL, &hKey, 0LL, 0LL);
      if ( v7 )
        goto LABEL_27;
      v7 = RegSetValueExW(hKey, L"PackageStatus", 0, 4u, Data, 4u);
      RegCloseKey(hKey);
    }
    else
    {
      v7 = RegDeleteKeyExInternalW(HKEY_LOCAL_MACHINE, (const WCHAR *)P, 0x100u, 0, 0LL);
      if ( v7 == 2 )
        v7 = 0;
    }
    if ( !v7 )
    {
      sub_180162690(a1, *(unsigned int *)Data, v17);
LABEL_28:
      AppXFreeMemory_0(v16);
      goto LABEL_29;
    }
LABEL_27:
    sub_180162458(a1, v7, *(unsigned int *)Data, v17);
    goto LABEL_28;
  }
  sub_180162458(a1, PackageStatus, 0xFFFFFFFFLL, 0xFFFFFFFFLL);
LABEL_29:
  if ( SRWLock )
    RtlReleaseSRWLockExclusive(SRWLock);
  return v7;
}
