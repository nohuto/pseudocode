/*
 * XREFs of ?IsTechnologySupported@CSpatialAudioDtsxHdmi@@UEBA_NPEAVEffectPack@@PEBUtWAVEFORMATEX@@1KPEAIPEA_NPEAUWAVEFORMATEXTENSIBLE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTechnologySupported@CSpatialAudioTechCompressed@@IEBA_NPEAVEffectPack@@PEBUtWAVEFORMATEX@@PEBU_GUID@@IPEAIPEA_NPEAUWAVEFORMATEXTENSIBLE@@@Z
 *     __security_check_cookie
 *     IsGetDefaultSpatialRenderingModePresent
 */

char __fastcall CSpatialAudioDtsxHdmi::IsTechnologySupported(
        CSpatialAudioDtsxHdmi *this,
        struct EffectPack *a2,
        const struct tWAVEFORMATEX *a3,
        const struct WAVEFORMATEXTENSIBLE *a4,
        unsigned int a5,
        unsigned int *a6,
        bool *a7,
        struct WAVEFORMATEXTENSIBLE *a8)
{
  char v8; // bl
  unsigned int v11; // edi
  __int64 v12; // rcx
  int v14; // eax
  struct _GUID v15; // [rsp+40h] [rbp-40h] BYREF
  int v16; // [rsp+50h] [rbp-30h]
  int v17; // [rsp+54h] [rbp-2Ch]
  int v18; // [rsp+58h] [rbp-28h]
  int v19; // [rsp+5Ch] [rbp-24h]
  int v20; // [rsp+60h] [rbp-20h]
  int v21; // [rsp+64h] [rbp-1Ch]
  int v22; // [rsp+68h] [rbp-18h]
  int v23; // [rsp+6Ch] [rbp-14h]

  v8 = 0;
  *a6 = 0;
  *a7 = 0;
  if ( *((_QWORD *)this + 1) )
  {
    v15.Data1 = 779;
    v11 = 3;
    *(_DWORD *)&v15.Data2 = 1051882;
    *(_DWORD *)v15.Data4 = -1442840448;
    *(_DWORD *)&v15.Data4[4] = 1905997824;
    v16 = 267;
    v17 = 1051882;
    v18 = -1442840448;
    v19 = 1905997824;
    v20 = 11;
    v21 = 1051882;
    v22 = -1442840448;
    v23 = 1905997824;
    if ( IsGetDefaultSpatialRenderingModePresent() )
    {
      v14 = IsDtsXSupportedByAudioDriver();
      v12 = 2LL;
      if ( v14 )
      {
        v11 = 2;
      }
    }
    return CSpatialAudioTechCompressed::IsTechnologySupported(
             (CSpatialAudioTechCompressed *)v12,
             a2,
             a4,
             &v15,
             v11,
             a6,
             a7,
             a8);
  }
  return v8;
}
