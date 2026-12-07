/*
 * XREFs of ?ValidateWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 * Callers:
 *     ?IsCompressedSpatialFormat@@YA_NPEBUtWAVEFORMATEX@@@Z
 *     ?IsStreamFormatSupportedForMixFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@3PEAPEAU4@@Z
 *     ?ProcessPropertyChange@CSpatialProperties@@QEAAXPEAVEffectPack@@AEBU_tagpropertykey@@PEAUSpatialAudioRelatedGlobalSettings@@PEBUtWAVEFORMATEX@@PEAH@Z
 *     ?RuntimeClassInitialize@CVADServer@@QEAAJPEAUIAudioProcess@@PEBGW4_AUDCLNT_SHAREMODE@@KPEBUtWAVEFORMATEX@@PEBU_GUID@@PEAUVadServerSettings@@PEAPEAGPEAUIProcessSubmixProxy@@@Z
 *     ?SetSpatialAudioSettingsInternal@CSpatialProperties@@AEAAXPEAVEffectPack@@_NPEBUtWAVEFORMATEX@@PEAUWAVEFORMATEXTENSIBLE@@@Z
 *     ?UpdateDeviceFormatEPProperty@CEndpointCharacteristics@@QEAAJ_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@@Z
 *     ?ValidateUncompressedWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     CEndpointCharacteristics::ForEachCandidateFormatForMode__lambda_5789e60fd85b99cd3c89d9f341e01d71___
 *     CEndpointCharacteristics::GetDefaultFormat__lambda_53e50f4d36d820af02fa3fa8c2905d02___
 *     CEndpointCharacteristics::GetDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda___
 *     CEndpointCharacteristics::GetDeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02___
 *     CEndpointCharacteristics::GetDeviceFormatInternal__lambda_8e14c3ef8ca8112e9c42aed54b541fda___
 * Callees:
 *     <none>
 */

__int64 __fastcall ValidateWaveFormatEx(const struct tWAVEFORMATEX *a1)
{
  unsigned int v1; // r8d
  int nChannels; // r11d
  DWORD nSamplesPerSec; // r10d
  DWORD nAvgBytesPerSec; // ebx
  int nBlockAlign; // edi
  WORD cbSize; // dx
  __int64 v7; // rax
  __int64 v8; // rdx
  WORD v9; // dx
  WORD wFormatTag; // ax
  __int64 v12; // rax
  WORD wBitsPerSample; // ax
  int v14; // edx

  v1 = 0;
  if ( !a1 )
  {
    return (unsigned int)-2147467261;
  }
  nChannels = a1->nChannels;
  if ( !(_WORD)nChannels )
  {
    return (unsigned int)-2147024809;
  }
  nSamplesPerSec = a1->nSamplesPerSec;
  if ( !nSamplesPerSec )
  {
    return (unsigned int)-2147024809;
  }
  nAvgBytesPerSec = a1->nAvgBytesPerSec;
  if ( !nAvgBytesPerSec )
  {
    return (unsigned int)-2147024809;
  }
  nBlockAlign = a1->nBlockAlign;
  if ( !(_WORD)nBlockAlign )
  {
    return (unsigned int)-2147024809;
  }
  cbSize = a1->cbSize;
  if ( cbSize > 0x400u )
  {
    return (unsigned int)-2147024809;
  }
  if ( ((a1->wFormatTag - 1) & 0xFFFD) != 0 )
  {
    if ( a1->wFormatTag != 0xFFFE )
    {
      return v1;
    }
    if ( cbSize < 0x16u )
    {
      return (unsigned int)-2147024809;
    }
    v7 = *(_QWORD *)&GUID_00000001_0000_0010_8000_00aa00389b71.Data1 - *(_QWORD *)((char *)&a1[1].nSamplesPerSec + 2);
    if ( *(_QWORD *)&GUID_00000001_0000_0010_8000_00aa00389b71.Data1 == *(_QWORD *)((char *)&a1[1].nSamplesPerSec + 2) )
    {
      v7 = *(_QWORD *)GUID_00000001_0000_0010_8000_00aa00389b71.Data4 - *(_QWORD *)&a1[1].wBitsPerSample;
    }
    if ( !v7 )
    {
      goto LABEL_13;
    }
    v12 = *(_QWORD *)&GUID_00000003_0000_0010_8000_00aa00389b71.Data1 - *(_QWORD *)((char *)&a1[1].nSamplesPerSec + 2);
    if ( *(_QWORD *)&GUID_00000003_0000_0010_8000_00aa00389b71.Data1 == *(_QWORD *)((char *)&a1[1].nSamplesPerSec + 2) )
    {
      v12 = *(_QWORD *)GUID_00000003_0000_0010_8000_00aa00389b71.Data4 - *(_QWORD *)&a1[1].wBitsPerSample;
    }
    if ( !v12 )
    {
LABEL_13:
      v8 = *(_QWORD *)&GUID_00000001_0000_0010_8000_00aa00389b71.Data1 - *(_QWORD *)((char *)&a1[1].nSamplesPerSec + 2);
      if ( !v8 )
      {
        v8 = *(_QWORD *)GUID_00000001_0000_0010_8000_00aa00389b71.Data4 - *(_QWORD *)&a1[1].wBitsPerSample;
      }
      if ( v8 )
      {
        wBitsPerSample = a1->wBitsPerSample;
        v9 = wBitsPerSample;
        if ( wBitsPerSample != 32 && wBitsPerSample != 64 )
        {
          return (unsigned int)-2147024809;
        }
      }
      else
      {
        v9 = a1->wBitsPerSample;
        if ( ((v9 - 8) & 0xFFE7) != 0 )
        {
          return (unsigned int)-2147024809;
        }
      }
      wFormatTag = a1[1].wFormatTag;
      if ( wFormatTag
        && v9 >= wFormatTag
        && nAvgBytesPerSec == (nSamplesPerSec * v9 * nChannels) >> 3
        && nBlockAlign == v9 * nChannels / 8 )
      {
        return v1;
      }
      return (unsigned int)-2147024809;
    }
  }
  else
  {
    if ( cbSize )
    {
      return (unsigned int)-2147024809;
    }
    v14 = a1->wBitsPerSample;
    if ( (v14 & 7) != 0
      || (unsigned __int16)nChannels > 2u
      || nAvgBytesPerSec != (nSamplesPerSec * v14 * nChannels) >> 3 )
    {
      return (unsigned int)-2147024809;
    }
  }
  return v1;
}
