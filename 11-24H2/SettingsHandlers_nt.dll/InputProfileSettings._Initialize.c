/*
 * XREFs of ?_Initialize@InputProfileSettings@@AEAA_NXZ
 * Callers:
 *     ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z
 * Callees:
 *     ?_CacheCustomProfiles@InputProfileSettings@@AEAA_NXZ
 *     ?_OpenRegistryKeys@InputProfileSettings@@AEAA_NPEBG0000@Z
 */

char __fastcall InputProfileSettings::_Initialize(
        InputProfileSettings *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  DWORD v7; // r9d
  char v8; // bl

  v8 = 0;
  if ( InputProfileSettings::_OpenRegistryKeys(this, a2, a3, a4) )
  {
    return InputProfileSettings::_CacheCustomProfiles(this, v5, v6, v7) != 0;
  }
  return v8;
}
