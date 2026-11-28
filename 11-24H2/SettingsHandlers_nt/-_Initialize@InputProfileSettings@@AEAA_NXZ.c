/*
 * XREFs of ?_Initialize@InputProfileSettings@@AEAA_NXZ @ 0x1802992BC
 * Callers:
 *     ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z @ 0x180297804 (-EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z.c)
 * Callees:
 *     ?_CacheCustomProfiles@InputProfileSettings@@AEAA_NXZ @ 0x180298538 (-_CacheCustomProfiles@InputProfileSettings@@AEAA_NXZ.c)
 *     ?_OpenRegistryKeys@InputProfileSettings@@AEAA_NPEBG0000@Z @ 0x18029931C (-_OpenRegistryKeys@InputProfileSettings@@AEAA_NPEBG0000@Z.c)
 */

char __fastcall InputProfileSettings::_Initialize(
        InputProfileSettings *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  DWORD v7; // r9d
  char v8; // bl
  const unsigned __int16 *v10; // [rsp+20h] [rbp-18h]
  const unsigned __int16 *v11; // [rsp+28h] [rbp-10h]

  v8 = 0;
  if ( InputProfileSettings::_OpenRegistryKeys(this, a2, a3, a4, v10, v11) )
    return InputProfileSettings::_CacheCustomProfiles(this, v5, v6, v7) != 0;
  return v8;
}
