/*
 * XREFs of PciPreScanNextPopulatedSlot @ 0x1C00519B0
 * Callers:
 *     PciPreScanSubtree @ 0x1C0051BA4 (PciPreScanSubtree.c)
 * Callees:
 *     PciIsDevicePresentRaw @ 0x1C0004190 (PciIsDevicePresentRaw.c)
 *     PciIsDeviceMultifunction @ 0x1C000D5B0 (PciIsDeviceMultifunction.c)
 *     PciTryEnableBridgeARIRaw @ 0x1C000DC0C (PciTryEnableBridgeARIRaw.c)
 *     PciReadNextARIFunctionRaw @ 0x1C001BC1C (PciReadNextARIFunctionRaw.c)
 */

bool __fastcall PciPreScanNextPopulatedSlot(__int64 a1, __int64 a2)
{
  char v2; // al
  bool v5; // di
  unsigned int v6; // eax
  int v7; // eax
  bool v8; // zf
  bool result; // al
  int v10; // eax
  int v11; // ecx
  int NextARIFunctionRaw; // eax

  v2 = *(_BYTE *)(a2 + 48);
  v5 = v2 == 0;
  while ( 1 )
  {
    if ( !v2 )
    {
      if ( *(_BYTE *)(a2 + 134) )
      {
        NextARIFunctionRaw = PciReadNextARIFunctionRaw(a1, *(unsigned int *)(a2 + 72), *(unsigned int *)(a2 + 56));
        if ( !NextARIFunctionRaw )
          return 0;
        *(_DWORD *)(a2 + 56) = (32 * (NextARIFunctionRaw & 7)) | ((unsigned __int8)NextARIFunctionRaw >> 3);
      }
      else
      {
        v6 = *(_DWORD *)(a2 + 56);
        if ( (v6 & 0xE0) != 0 || v5 && PciIsDeviceMultifunction(a1, *(_DWORD *)(a2 + 72), v6) )
        {
          v10 = *(_DWORD *)(a2 + 56);
          v11 = v10 ^ ((unsigned __int8)v10 ^ (unsigned __int8)(v10 + 32)) & 0xE0;
          *(_DWORD *)(a2 + 56) = v11;
          if ( (((unsigned __int8)v10 ^ ((unsigned __int8)v10 ^ (unsigned __int8)(v10 + 32)) & 0xE0) & 0xE0) != 0 )
            goto LABEL_8;
          *(_DWORD *)(a2 + 56) = v11 ^ ((unsigned __int8)v11 ^ (unsigned __int8)(v11 + 1)) & 0x1F;
          v8 = (((unsigned __int8)v11 ^ ((unsigned __int8)v11 ^ (unsigned __int8)(v11 + 1)) & 0x1F) & 0x1F) == 0;
        }
        else
        {
          v7 = *(_DWORD *)(a2 + 56);
          *(_DWORD *)(a2 + 56) = v7 ^ ((unsigned __int8)v7 ^ (unsigned __int8)(v7 + 1)) & 0x1F;
          v8 = (((unsigned __int8)v7 ^ ((unsigned __int8)v7 ^ (unsigned __int8)(v7 + 1)) & 0x1F) & 0x1F) == 0;
        }
        if ( v8 )
          return 0;
      }
    }
LABEL_8:
    result = PciIsDevicePresentRaw(a1, *(_DWORD *)(a2 + 72), *(_DWORD *)(a2 + 56));
    v5 = result;
    if ( result )
    {
      if ( *(_BYTE *)(a2 + 48) )
        break;
    }
    *(_BYTE *)(a2 + 48) = 0;
    if ( result )
      return result;
    v2 = 0;
  }
  *(_BYTE *)(a2 + 134) = PciTryEnableBridgeARIRaw(
                           a1,
                           *(_DWORD *)(a2 + 72),
                           *(_DWORD *)(a2 + 56),
                           *(_DWORD *)(a2 + 68),
                           *(_DWORD *)(a2 + 52),
                           (_BYTE *)(a2 + 122));
  result = v5;
  *(_BYTE *)(a2 + 48) = 0;
  return result;
}
