/*
 * XREFs of sub_18001C324 @ 0x18001C324
 * Callers:
 *     GetPackageStatus @ 0x18001C300 (GetPackageStatus.c)
 * Callees:
 *     sub_18000F364 @ 0x18000F364 (sub_18000F364.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18001C4C8 @ 0x18001C4C8 (sub_18001C4C8.c)
 *     sub_18001C654 @ 0x18001C654 (sub_18001C654.c)
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_18016229C @ 0x18016229C (sub_18016229C.c)
 */

__int64 __fastcall sub_18001C324(__int64 a1, _DWORD *a2)
{
  _WORD *v4; // rcx
  __int64 v5; // r8
  __int16 v6; // ax
  _WORD *v7; // rax
  NTSTATUS v8; // eax
  int v9; // eax
  __int64 v10; // rbx
  unsigned int v11; // eax
  unsigned int v12; // eax
  int v14; // eax
  __int64 v15; // rdx
  BYTE Data[4]; // [rsp+30h] [rbp-D0h] BYREF
  DWORD cbData; // [rsp+34h] [rbp-CCh] BYREF
  DWORD Type[2]; // [rsp+38h] [rbp-C8h] BYREF
  PVOID P; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v21[288]; // [rsp+50h] [rbp-B0h] BYREF
  _UNKNOWN *retaddr; // [rsp+198h] [rbp+98h]

  v4 = v21;
  v5 = 140LL;
  do
  {
    if ( v5 == -2147483506 )
      break;
    v6 = *(_WORD *)((char *)v4 + (char *)L"PackageList\\" - v21);
    if ( !v6 )
      break;
    *v4++ = v6;
    --v5;
  }
  while ( v5 );
  v7 = v4 - 1;
  if ( v5 )
    v7 = v4;
  *v7 = 0;
  v8 = sub_18001C654(v21, 140LL, a1);
  if ( v8 < 0 )
  {
    v10 = RtlNtStatusToDosErrorNoTeb(v8);
    sub_18016229C(a1, v10);
    return (unsigned int)v10;
  }
  P = 0LL;
  *(_QWORD *)Type = v21;
  v9 = sub_18000F364((__int64)off_1801B62E0, (__int64)Type, 1uLL, &P);
  LODWORD(v10) = v9;
  if ( v9 < 0 )
  {
    sub_180013598((int)retaddr, 262, (int)"onecore\\base\\appmodel\\runtime\\src\\packagestatusinternal.cpp", v9);
    goto LABEL_13;
  }
  v11 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, (PCWSTR)P, (__int64)&hKey, 0LL);
  if ( !v11 )
  {
    cbData = 4;
    LODWORD(v10) = RegQueryValueExW(hKey, L"PackageStatus", 0LL, Type, Data, &cbData);
    RegCloseKey(hKey);
    if ( (_DWORD)v10 == 2 )
    {
      v14 = 0;
      *(_DWORD *)Data = 0;
LABEL_17:
      *a2 = v14;
      goto LABEL_12;
    }
    if ( !(_DWORD)v10 )
    {
      if ( Type[0] == 4 )
      {
        v14 = *(_DWORD *)Data;
        goto LABEL_17;
      }
      LODWORD(v10) = 15701;
    }
    v15 = (unsigned int)v10;
    goto LABEL_23;
  }
  v12 = sub_18001C4C8(v11, a1);
  LODWORD(v10) = v12;
  if ( v12 != 1168 )
  {
    v15 = v12;
LABEL_23:
    sub_18016229C(a1, v15);
    goto LABEL_13;
  }
  *a2 = 0;
LABEL_12:
  LODWORD(v10) = 0;
LABEL_13:
  AppXFreeMemory_0(P);
  return (unsigned int)v10;
}
