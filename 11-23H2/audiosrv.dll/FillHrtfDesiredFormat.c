/*
 * XREFs of FillHrtfDesiredFormat
 * Callers:
 *     ?IsTechnologySupported@CSpatialAudioTechHRTF@@UEBA_NPEAVEffectPack@@PEBUtWAVEFORMATEX@@1KPEAIPEA_NPEAUWAVEFORMATEXTENSIBLE@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall FillHrtfDesiredFormat(
        __int16 a1,
        unsigned __int16 a2,
        __int16 a3,
        int a4,
        struct WAVEFORMATEXTENSIBLE *a5)
{
  WORD v5; // cx
  __int64 result; // rax

  a5->Format.wFormatTag = -2;
  a5->Format.cbSize = 22;
  a5->Format.nSamplesPerSec = a4;
  a5->Format.wBitsPerSample = a2;
  a5->Samples.wValidBitsPerSample = a3;
  a5->Format.nChannels = a1;
  a5->SubFormat = GUID_00000001_0000_0010_8000_00aa00389b71;
  switch ( a1 )
  {
    case 2:
      a5->dwChannelMask = 3;
      break;
    case 6:
      a5->dwChannelMask = 1551;
      break;
    case 8:
      a5->dwChannelMask = 1599;
      break;
  }
  v5 = a1 * (a2 >> 3);
  a5->Format.nBlockAlign = v5;
  result = a4 * (unsigned int)v5;
  a5->Format.nAvgBytesPerSec = result;
  return result;
}
