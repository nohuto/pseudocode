/*
 * XREFs of ?IsTechnologySupported@CSpatialAudioDolbyAtmosMAT@@UEBA_NPEAVEffectPack@@PEBUtWAVEFORMATEX@@1KPEAIPEA_NPEAUWAVEFORMATEXTENSIBLE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTechnologySupported@CSpatialAudioTechCompressed@@IEBA_NPEAVEffectPack@@PEBUtWAVEFORMATEX@@PEBU_GUID@@IPEAIPEA_NPEAUWAVEFORMATEXTENSIBLE@@@Z
 *     __security_check_cookie
 *     IsGetDefaultSpatialRenderingModePresent
 */

char __fastcall CSpatialAudioDolbyAtmosMAT::IsTechnologySupported(
        CSpatialAudioDolbyAtmosMAT *this,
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
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  int v17; // eax
  struct _GUID v18; // [rsp+40h] [rbp-30h] BYREF
  int v19; // [rsp+50h] [rbp-20h]
  int v20; // [rsp+54h] [rbp-1Ch]
  int v21; // [rsp+58h] [rbp-18h]
  int v22; // [rsp+5Ch] [rbp-14h]

  v8 = 0;
  *a6 = 0;
  *a7 = 0;
  if ( *((_QWORD *)this + 1) || !byte_1801CEA80 )
  {
    v18.Data1 = 268;
    v11 = 2;
    *(_DWORD *)&v18.Data2 = 1051882;
    *(_DWORD *)v18.Data4 = -1442840448;
    *(_DWORD *)&v18.Data4[4] = 1905997824;
    v19 = 12;
    v20 = 1051882;
    v21 = -1442840448;
    v22 = 1905997824;
    if ( IsGetDefaultSpatialRenderingModePresent() )
    {
      v17 = IsDolbyMatSupportedByAudioDriver(v13, v12, v14, v15);
      v13 = 1LL;
      if ( v17 )
      {
        v11 = 1;
      }
    }
    return CSpatialAudioTechCompressed::IsTechnologySupported(
             (CSpatialAudioTechCompressed *)v13,
             a2,
             a4,
             &v18,
             v11,
             a6,
             a7,
             a8);
  }
  return v8;
}
