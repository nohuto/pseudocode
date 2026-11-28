/*
 * XREFs of PciFpbPdoSetResourceDescriptor @ 0x1C00232C0
 * Callers:
 *     PciDeviceStartWorker @ 0x1C004C100 (PciDeviceStartWorker.c)
 *     PciFpbpConfigureDeviceBusNumbers @ 0x1C0073E30 (PciFpbpConfigureDeviceBusNumbers.c)
 * Callees:
 *     PciFpbResourceDescriptorSetRange @ 0x1C0073668 (PciFpbResourceDescriptorSetRange.c)
 */

__int64 __fastcall PciFpbPdoSetResourceDescriptor(__int64 a1, int a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // r11
  unsigned int v6; // r10d
  int v7; // edx
  int v8; // edx
  __int64 v9; // rcx

  v5 = a4;
  v6 = -1073741811;
  v7 = a2 - 1;
  if ( !v7 )
  {
    v9 = a1 + 64;
    goto LABEL_7;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v9 = a1 + 120;
    goto LABEL_7;
  }
  if ( v8 == 1 )
  {
    v9 = a1 + 176;
LABEL_7:
    LOBYTE(a4) = a5;
    return (unsigned int)PciFpbResourceDescriptorSetRange(v9, a3, v5, a4);
  }
  return v6;
}
