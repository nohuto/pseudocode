/*
 * XREFs of IsSpatialOnlyFormat
 * Callers:
 *     ?GetAudioFormatForSpatialFormat@CSpatialProperties@@QEAAJPEAVEffectPack@@_NPEBUSpatialAudioSettings@@PEBUtWAVEFORMATEX@@3PEAUSpatialAudioRelatedGlobalSettings@@PEAUWAVEFORMATEXTENSIBLE@@PEA_N@Z
 *     ?GetSpatialFormatForAudioFormat@CSpatialProperties@@QEAAJPEAVEffectPack@@_NPEBUtWAVEFORMATEX@@PEAUSpatialAudioSettings@@@Z
 *     ?ProcessPropertyChange@CSpatialProperties@@QEAAXPEAVEffectPack@@AEBU_tagpropertykey@@PEAUSpatialAudioRelatedGlobalSettings@@PEBUtWAVEFORMATEX@@PEAH@Z
 *     ?SetSpatialAudioSettings@CSpatialProperties@@QEAAXPEAVEffectPack@@PEBUSpatialAudioSettings@@PEBUtWAVEFORMATEX@@PEAUSpatialAudioRelatedGlobalSettings@@_N@Z
 * Callees:
 *     __security_check_cookie
 *     IsGetDefaultSpatialRenderingModePresent
 */

char __fastcall IsSpatialOnlyFormat(_QWORD *a1)
{
  char v1; // bl
  unsigned int v3; // edi
  unsigned int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int v9; // ecx
  __int64 v10; // rax
  unsigned int v11; // ecx
  __int64 v12; // rax
  __int64 v14; // [rsp+20h] [rbp-40h]
  __int64 v15; // [rsp+28h] [rbp-38h]
  int v16; // [rsp+30h] [rbp-30h]
  int v17; // [rsp+34h] [rbp-2Ch]
  int v18; // [rsp+38h] [rbp-28h]
  int v19; // [rsp+3Ch] [rbp-24h]
  int v20; // [rsp+40h] [rbp-20h]
  int v21; // [rsp+44h] [rbp-1Ch]
  int v22; // [rsp+48h] [rbp-18h]
  int v23; // [rsp+4Ch] [rbp-14h]

  v1 = 0;
  v14 = 0x100CEA0000030CLL;
  v15 = 0x719B3800AA000080LL;
  v3 = 3;
  v16 = 268;
  v4 = 3;
  v17 = 1051882;
  v18 = -1442840448;
  v19 = 1905997824;
  v20 = 12;
  v21 = 1051882;
  v22 = -1442840448;
  v23 = 1905997824;
  if ( IsGetDefaultSpatialRenderingModePresent()
    && (unsigned int)IsDolbyMatSupportedByAudioDriver(v6, v5, v7, v8, v14, v15) )
  {
    v4 = 2;
  }
  v9 = 0;
  while ( 1 )
  {
    v10 = *(&v14 + 2 * v9) - *a1;
    if ( !v10 )
    {
      v10 = *(&v15 + 2 * v9) - a1[1];
    }
    if ( !v10 )
    {
      break;
    }
    if ( ++v9 >= v4 )
    {
      v14 = 0x100CEA0000010BLL;
      v15 = 0x719B3800AA000080LL;
      v16 = 779;
      v17 = 1051882;
      v18 = -1442840448;
      v19 = 1905997824;
      v20 = 11;
      v21 = 1051882;
      v22 = -1442840448;
      v23 = 1905997824;
      if ( IsGetDefaultSpatialRenderingModePresent() && (unsigned int)IsDtsXSupportedByAudioDriver() )
      {
        v3 = 2;
      }
      v11 = 0;
      while ( 1 )
      {
        v12 = *(&v14 + 2 * v11) - *a1;
        if ( !v12 )
        {
          v12 = *(&v15 + 2 * v11) - a1[1];
        }
        if ( !v12 )
        {
          break;
        }
        if ( ++v11 >= v3 )
        {
          return v1;
        }
      }
      return 1;
    }
  }
  return 1;
}
