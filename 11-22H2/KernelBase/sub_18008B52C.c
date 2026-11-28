/*
 * XREFs of sub_18008B52C @ 0x18008B52C
 * Callers:
 *     IsDeveloperModeEnabled @ 0x18008B450 (IsDeveloperModeEnabled.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18001AA0C @ 0x18001AA0C (sub_18001AA0C.c)
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     GetPersistedRegistryValueW @ 0x18006B4B0 (GetPersistedRegistryValueW.c)
 *     sub_18008B5C0 @ 0x18008B5C0 (sub_18008B5C0.c)
 *     IsDeveloperModePolicyApplied @ 0x18016C510 (IsDeveloperModePolicyApplied.c)
 */

__int64 __fastcall sub_18008B52C(_DWORD *a1)
{
  signed int v2; // ebx
  HKEY v3; // rcx
  int v5; // edx
  BOOLEAN IsStateSeparationEnabled; // al
  const WCHAR *v7; // rdx
  LSTATUS v8; // eax
  int PersistedRegistryValueW; // eax
  __int64 v10; // [rsp+48h] [rbp-20h] BYREF
  char v11; // [rsp+50h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+20h]
  int v13; // [rsp+90h] [rbp+28h] BYREF
  int v14; // [rsp+98h] [rbp+30h] BYREF
  int v15; // [rsp+A0h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+A8h] [rbp+40h] BYREF

  *a1 = 0;
  v13 = 0;
  v14 = 0;
  hKey = 0LL;
  v15 = 0;
  v2 = sub_18008B5C0(&v13);
  if ( v2 < 0 )
  {
    v5 = 49;
LABEL_14:
    sub_180013598((int)retaddr, v5, (int)"minkernel\\appmodel\\unlock\\appmodelunlock.cpp", v2);
LABEL_15:
    v3 = hKey;
    goto LABEL_16;
  }
  if ( !v13 && !RtlIsStateSeparationEnabled() )
    goto LABEL_4;
  v2 = IsDeveloperModePolicyApplied(&v14);
  if ( v2 < 0 )
  {
    v5 = 59;
    goto LABEL_14;
  }
  if ( v14 )
  {
LABEL_4:
    *a1 = 1;
LABEL_5:
    v3 = hKey;
LABEL_6:
    if ( v3 )
      RegCloseKey(v3);
    return 0LL;
  }
  v10 = 0LL;
  v11 = 1;
  IsStateSeparationEnabled = RtlIsStateSeparationEnabled();
  v7 = L"OSBOOT\\SYSTEM\\CurrentControlSet\\Control\\CI\\Developer\\DeveloperUnlock";
  if ( !IsStateSeparationEnabled )
    v7 = L"SYSTEM\\CurrentControlSet\\Control\\CI\\Developer\\DeveloperUnlock";
  v8 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, v7, 0, 0x20019u, &v10, 0LL);
  v2 = v8;
  if ( v8 > 0 )
    v2 = (unsigned __int16)v8 | 0x80070000;
  if ( v11 )
    sub_18001AA0C(&hKey, (HKEY)v10);
  if ( (int)(v2 + 0x80000000) >= 0 && v2 != -2147024894 )
    goto LABEL_15;
  if ( !RtlIsStateSeparationEnabled() || v2 != -2147024894 )
  {
    if ( v2 < 0 )
      goto LABEL_5;
    goto LABEL_4;
  }
  PersistedRegistryValueW = GetPersistedRegistryValueW(
                              (__int64)L"AppModelUnlock",
                              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModelUnlock",
                              L"AllowDevelopmentWithoutDevLicense",
                              0x10u,
                              0LL,
                              &v15,
                              4u,
                              0LL);
  v2 = PersistedRegistryValueW;
  if ( PersistedRegistryValueW > 0 )
    v2 = (unsigned __int16)PersistedRegistryValueW | 0x80070000;
  if ( v2 >= 0 )
  {
    if ( !v15 )
      goto LABEL_5;
    goto LABEL_4;
  }
  v3 = hKey;
  if ( v2 == -2147024894 )
    goto LABEL_6;
LABEL_16:
  if ( v3 )
    RegCloseKey(v3);
  return (unsigned int)v2;
}
