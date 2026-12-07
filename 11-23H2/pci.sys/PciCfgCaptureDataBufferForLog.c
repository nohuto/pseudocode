/*
 * XREFs of PciCfgCaptureDataBufferForLog
 * Callers:
 *     PciBusInterface_SetBusData
 *     PciDevice_ReadConfig
 *     PciDevice_WriteConfig
 *     PciIsDevicePresentRaw
 *     PciReadSlotIdData
 *     PciWriteSlotConfig
 * Callees:
 *     <none>
 */

__int64 __fastcall PciCfgCaptureDataBufferForLog(unsigned __int8 *a1, unsigned int a2)
{
  __int64 result; // rax
  unsigned __int8 *v3; // r8
  unsigned int v4; // ecx
  int v5; // r9d
  __int64 v6; // r10
  int v7; // edx

  result = 0LL;
  v3 = a1;
  if ( a1 && a2 )
  {
    v4 = 4;
    if ( a2 < 4 )
    {
      v4 = a2;
    }
    v5 = 0;
    v6 = v4;
    do
    {
      v7 = *v3 << v5;
      v5 += 8;
      result = v7 | (unsigned int)result;
      ++v3;
      --v6;
    }
    while ( v6 );
  }
  return result;
}
