/*
 * XREFs of IncrementPackageStatusVersion_0 @ 0x1800A9A2C
 * Callers:
 *     IncrementPackageStatusVersion @ 0x1800A9A20 (IncrementPackageStatusVersion.c)
 * Callees:
 *     sub_18000F6BC @ 0x18000F6BC (sub_18000F6BC.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     RegSetValueExW @ 0x18002C370 (RegSetValueExW.c)
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 *     sub_1800A7B84 @ 0x1800A7B84 (sub_1800A7B84.c)
 *     sub_1801623DC @ 0x1801623DC (sub_1801623DC.c)
 */

__int64 IncrementPackageStatusVersion_0()
{
  int v0; // eax
  unsigned int v1; // ebx
  unsigned int v2; // edi
  LSTATUS v3; // eax
  int v4; // eax
  PVOID P; // [rsp+30h] [rbp-10h] BYREF
  PRTL_SRWLOCK SRWLock; // [rsp+38h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]
  int Data; // [rsp+60h] [rbp+20h] BYREF
  DWORD cbData; // [rsp+68h] [rbp+28h] BYREF
  DWORD Type; // [rsp+70h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+38h] BYREF

  P = 0LL;
  v0 = sub_18000F6BC((HMODULE *)off_1801B62E0, (PRTL_SRWLOCK *)&P);
  v1 = v0;
  if ( v0 < 0 )
  {
    sub_180013598((int)retaddr, 848, (int)"onecore\\base\\appmodel\\runtime\\src\\packagestatusinternal.cpp", v0);
    goto LABEL_11;
  }
  v2 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, (PCWSTR)P, 0, 0x2011Fu, &hKey, 0LL);
  if ( !v2 )
  {
    sub_180041F1C(&SRWLock, &stru_180384CF8);
    cbData = 4;
    v3 = RegQueryValueExW(hKey, L"PackageVersion", 0LL, &Type, (LPBYTE)&Data, &cbData);
    v1 = v3;
    if ( v3 != 2 )
    {
      if ( !v3 )
      {
        if ( Type == 4 )
        {
          v4 = Data;
          goto LABEL_7;
        }
        v1 = 15701;
      }
      sub_1801623DC(v1, L"Read:PackageVersion");
      RegCloseKey(hKey);
      goto LABEL_9;
    }
    v4 = 0;
LABEL_7:
    Data = v4 + 1;
    v1 = RegSetValueExW(hKey, L"PackageVersion", 0, 4u, (const BYTE *)&Data, 4u);
    RegCloseKey(hKey);
    if ( v1 )
      sub_1801623DC(v1, L"Write:PackageVersion");
    else
      sub_1800A7B84(&stru_18029CA30, 0, 0LL);
LABEL_9:
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
    goto LABEL_11;
  }
  if ( v2 == 2 )
    v2 = 15701;
  sub_1801623DC(v2, L"Open:stateChangeKeyRoot");
  v1 = v2;
LABEL_11:
  AppXFreeMemory_0(P);
  return v1;
}
