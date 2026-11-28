/*
 * XREFs of IsDeveloperModePolicyApplied @ 0x1800E3000
 * Callers:
 *     ?IsLockdownDeveloperModeEnabled@@YAJPEAH@Z @ 0x1800E2DC8 (-IsLockdownDeveloperModeEnabled@@YAJPEAH@Z.c)
 * Callees:
 *     GetPersistedRegistryValueW @ 0x1800E3090 (GetPersistedRegistryValueW.c)
 */

__int64 __fastcall IsDeveloperModePolicyApplied(_DWORD *a1)
{
  int v1; // ebx
  signed int PersistedRegistryValueW; // eax
  signed int v4; // ecx
  bool v5; // sf
  unsigned int v7; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  v7 = 0xFFFF;
  PersistedRegistryValueW = GetPersistedRegistryValueW(
                              L"AppxPolicies",
                              L"SOFTWARE\\Policies\\Microsoft\\Windows\\Appx",
                              L"AllowDevelopmentWithoutDevLicense",
                              16LL,
                              0LL,
                              &v7,
                              4,
                              0LL);
  v4 = 0;
  if ( PersistedRegistryValueW != 2 )
    v4 = PersistedRegistryValueW;
  v5 = v4 < 0;
  if ( v4 > 0 )
  {
    v4 = (unsigned __int16)v4 | 0x80070000;
    v5 = v4 < 0;
  }
  if ( !v5 )
  {
    LOBYTE(v1) = v7 < 2;
    *a1 = v1;
  }
  return (unsigned int)v4;
}
