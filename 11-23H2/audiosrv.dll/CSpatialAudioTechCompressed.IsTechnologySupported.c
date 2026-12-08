/*
 * XREFs of ?IsTechnologySupported@CSpatialAudioTechCompressed@@IEBA_NPEAVEffectPack@@PEBUtWAVEFORMATEX@@PEBU_GUID@@IPEAIPEA_NPEAUWAVEFORMATEXTENSIBLE@@@Z
 * Callers:
 *     ?IsTechnologySupported@CSpatialAudioDolbyAtmosMAT@@UEBA_NPEAVEffectPack@@PEBUtWAVEFORMATEX@@1KPEAIPEA_NPEAUWAVEFORMATEXTENSIBLE@@@Z
 *     ?IsTechnologySupported@CSpatialAudioDtsxHdmi@@UEBA_NPEAVEffectPack@@PEBUtWAVEFORMATEX@@1KPEAIPEA_NPEAUWAVEFORMATEXTENSIBLE@@@Z
 * Callees:
 *     ??A?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAU_GUID@@H@Z
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?GetSharedModeEnginePeriodicity@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@U_GUID@@W4PeriodicityType@@PEAI444@Z
 *     ?GetSupportedConnectorModesInternal@EffectPack@@AEAAPEAVCAudioSignalProcessingModeArray@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@W4SED_RESOLVEOPT@@@Z
 *     ?IsCompressedSpatialFormat@@YA_NPEBUtWAVEFORMATEX@@@Z
 *     ?IsFormatSupportedOnHostConnector@EffectPack@@QEAA_NPEBUWAVEFORMATEXTENSIBLE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall CSpatialAudioTechCompressed::IsTechnologySupported(
        CSpatialAudioTechCompressed *this,
        struct EffectPack *a2,
        const struct WAVEFORMATEXTENSIBLE *a3,
        const struct _GUID *a4,
        unsigned int a5,
        unsigned int *a6,
        bool *a7,
        struct WAVEFORMATEXTENSIBLE *a8)
{
  unsigned int v8; // esi
  char IsFormatSupportedOnHostConnector; // di
  unsigned int i; // ebx
  struct _GUID v14; // xmm0
  __int64 v15; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int128 v19; // xmm6
  __int128 v20; // xmm7
  unsigned int v21; // r8d
  unsigned int v22; // ecx
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 SupportedConnectorModesInternal; // rax
  __int64 *v26; // r11
  GUID v27; // xmm0
  struct _GUID *v28; // r11
  __int64 v29; // xmm0_8
  PROPVARIANT pvar; // [rsp+60h] [rbp-71h] BYREF
  unsigned int *v31; // [rsp+78h] [rbp-59h]
  bool *v32; // [rsp+80h] [rbp-51h]
  GUID v33; // [rsp+88h] [rbp-49h] BYREF
  _BYTE v34[40]; // [rsp+98h] [rbp-39h] BYREF

  v8 = 0;
  v32 = a7;
  *a6 = 0;
  *a7 = 0;
  v31 = a6;
  IsFormatSupportedOnHostConnector = 0;
  memset(v34, 0, sizeof(v34));
  if ( a3
    && a3->Format.wFormatTag == 0xFFFE
    && a3->Format.cbSize == 22
    && a3->Format.nSamplesPerSec == 192000
    && a3->Format.nChannels == 8
    && a3->Format.wBitsPerSample == 16
    && a3->Samples.wValidBitsPerSample == 16
    && (a3->dwChannelMask == 1599 || a3->dwChannelMask == 255)
    && a5 )
  {
    do
    {
      v17 = v8;
      v18 = *(_QWORD *)&a3->SubFormat.Data1 - *(_QWORD *)&a4[v17].Data1;
      if ( !v18 )
      {
        v18 = *(_QWORD *)a3->SubFormat.Data4 - *(_QWORD *)a4[v17].Data4;
      }
      if ( !v18 )
      {
        IsFormatSupportedOnHostConnector = EffectPack::IsFormatSupportedOnHostConnector(a2, a3);
        if ( IsFormatSupportedOnHostConnector )
        {
          v19 = *(_OWORD *)&a3->Format.wFormatTag;
          v20 = *(_OWORD *)&a3->Format.cbSize;
          *(_QWORD *)&v34[32] = *(_QWORD *)a3->SubFormat.Data4;
          goto LABEL_45;
        }
      }
      ++v8;
    }
    while ( v8 < a5 );
  }
  for ( i = 0; i < a5; ++a4 )
  {
    v14 = *a4;
    *(_DWORD *)v34 = 589822;
    *(_DWORD *)&v34[14] = 1441808;
    *(struct _GUID *)&v34[24] = v14;
    *(_DWORD *)&v34[4] = 192000;
    *(_WORD *)&v34[18] = 16;
    *(_DWORD *)&v34[20] = 1599;
    *(_WORD *)&v34[12] = 16;
    *(_DWORD *)&v34[8] = 3072000;
    if ( IsCompressedSpatialFormat((const struct tWAVEFORMATEX *)v34) )
    {
      IsFormatSupportedOnHostConnector = 0;
      v15 = *((_QWORD *)a2 + 161);
      memset(&pvar, 0, sizeof(pvar));
      if ( (*(int (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**(_QWORD **)(v15 + 72) + 40LL))(
             *(_QWORD *)(v15 + 72),
             &PKEY_Endpoint_EncodedFormatSupport,
             &pvar) >= 0
        && pvar.vt == 65
        && pvar.lVal >= 0xCu )
      {
        v21 = *((_DWORD *)pvar.bstrblobVal.pData + 2);
        if ( pvar.ulVal == 16LL * v21 + 12 )
        {
          v22 = 0;
          if ( v21 )
          {
            while ( 1 )
            {
              v23 = 16LL * v22;
              v24 = *(_QWORD *)&v34[24] - *(_QWORD *)&pvar.bstrblobVal.pData[v23 + 12];
              if ( *(_QWORD *)&v34[24] == *(_QWORD *)&pvar.bstrblobVal.pData[v23 + 12] )
              {
                v24 = *(_QWORD *)&v34[32] - *(_QWORD *)&pvar.bstrblobVal.pData[v23 + 20];
              }
              if ( !v24 )
              {
                break;
              }
              if ( ++v22 >= v21 )
              {
                goto LABEL_9;
              }
            }
            IsFormatSupportedOnHostConnector = 1;
          }
        }
      }
LABEL_9:
      PropVariantClear(&pvar);
      if ( IsFormatSupportedOnHostConnector )
      {
        goto LABEL_44;
      }
    }
    else
    {
      SupportedConnectorModesInternal = EffectPack::GetSupportedConnectorModesInternal((unsigned __int64 *)a2, 0, 0, 0);
      if ( *(_DWORD *)(SupportedConnectorModesInternal + 8) )
      {
        if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                             (__int64 *)SupportedConnectorModesInternal,
                             &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) == -1 )
        {
          if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                               v26,
                               &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) == -1 )
          {
            v27 = *(GUID *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](v28, 0);
          }
          else
          {
            v27 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
          }
        }
        else
        {
          v27 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
        }
      }
      else
      {
        v27 = GUID_00000000_0000_0000_0000_000000000000;
      }
      v33 = v27;
      if ( (int)EffectPack::GetSharedModeEnginePeriodicity(
                  (__int64)a2,
                  0,
                  (const struct tWAVEFORMATEX *)v34,
                  (__int64 *)&v33,
                  0,
                  0LL,
                  0LL,
                  0LL,
                  0LL) >= 0 )
      {
        IsFormatSupportedOnHostConnector = 1;
LABEL_44:
        v19 = *(_OWORD *)v34;
        v20 = *(_OWORD *)&v34[16];
LABEL_45:
        v29 = *(_QWORD *)&v34[32];
        *v31 = 1;
        *v32 = 0;
        *(_OWORD *)&a8->Format.wFormatTag = v19;
        *(_OWORD *)&a8->Format.cbSize = v20;
        *(_QWORD *)a8->SubFormat.Data4 = v29;
        return IsFormatSupportedOnHostConnector;
      }
      IsFormatSupportedOnHostConnector = 0;
    }
    ++i;
  }
  return IsFormatSupportedOnHostConnector;
}
