/*
 * XREFs of PciPreScanNextPopulatedSlot @ 0x1C0051C90
 * Callers:
 *     PciPreScanSubtree @ 0x1C0051978 (PciPreScanSubtree.c)
 * Callees:
 *     PciIsDevicePresentRaw @ 0x1C0009980 (PciIsDevicePresentRaw.c)
 *     PciIsDeviceMultifunction @ 0x1C000B1F0 (PciIsDeviceMultifunction.c)
 *     PciTryEnableBridgeARIRaw @ 0x1C000D570 (PciTryEnableBridgeARIRaw.c)
 *     PciReadNextARIFunctionRaw @ 0x1C001B5D0 (PciReadNextARIFunctionRaw.c)
 */

bool __fastcall PciPreScanNextPopulatedSlot(__int64 a1, __int64 a2)
{
  char v2; // al
  unsigned int *v3; // rsi
  unsigned int *v4; // r14
  bool v7; // bl
  unsigned int *v8; // rdx
  _DWORD *v9; // r15
  unsigned int *v10; // r9
  unsigned int *v11; // rcx
  unsigned int v12; // eax
  int v13; // ecx
  bool result; // al
  unsigned int v15; // eax
  bool v16; // zf
  unsigned int NextARIFunctionRaw; // eax

  v2 = *(_BYTE *)(a2 + 48);
  v3 = (unsigned int *)(a2 + 56);
  v4 = (unsigned int *)(a2 + 72);
  v7 = v2 == 0;
  v8 = v4;
  v9 = v3;
  v10 = v4;
  v11 = v3;
  if ( v2 )
    goto LABEL_5;
  while ( 1 )
  {
    if ( *(_BYTE *)(a2 + 134) )
    {
      NextARIFunctionRaw = PciReadNextARIFunctionRaw(a1, *v10, *v11);
      if ( !NextARIFunctionRaw )
        return 0;
      *v9 ^= (*v9 ^ (32 * NextARIFunctionRaw)) & 0xE0;
      *v9 = *(_BYTE *)v9 ^ ((unsigned __int8)*v9 ^ (unsigned __int8)(NextARIFunctionRaw >> 3)) & 0x1F;
    }
    else
    {
      if ( (*v11 & 0xE0) != 0 || v7 && PciIsDeviceMultifunction(a1, *v8, *v11) )
      {
        v12 = *v3;
        v13 = v12 ^ ((unsigned __int8)v12 ^ (unsigned __int8)(v12 + 32)) & 0xE0;
        *v3 = v13;
        if ( (((unsigned __int8)v12 ^ ((unsigned __int8)v12 ^ (unsigned __int8)(v12 + 32)) & 0xE0) & 0xE0) != 0 )
          goto LABEL_5;
        *v3 = v13 ^ ((unsigned __int8)v13 ^ (unsigned __int8)(v13 + 1)) & 0x1F;
        v16 = (((unsigned __int8)v13 ^ ((unsigned __int8)v13 ^ (unsigned __int8)(v13 + 1)) & 0x1F) & 0x1F) == 0;
      }
      else
      {
        v15 = *v3;
        *v3 ^= ((unsigned __int8)*v3 ^ (unsigned __int8)(*v3 + 1)) & 0x1F;
        v16 = (((unsigned __int8)v15 ^ ((unsigned __int8)v15 ^ (unsigned __int8)(v15 + 1)) & 0x1F) & 0x1F) == 0;
      }
      if ( v16 )
        return 0;
    }
LABEL_5:
    result = PciIsDevicePresentRaw(a1, *v4, *v3);
    v7 = result;
    if ( result )
    {
      if ( *(_BYTE *)(a2 + 48) )
        break;
    }
    *(_BYTE *)(a2 + 48) = 0;
    if ( result )
      return result;
    v9 = v3;
    v8 = v4;
    v10 = v4;
    v11 = v3;
  }
  *(_BYTE *)(a2 + 134) = PciTryEnableBridgeARIRaw(
                           a1,
                           *v4,
                           *v3,
                           *(_DWORD *)(a2 + 68),
                           *(_DWORD *)(a2 + 52),
                           (_BYTE *)(a2 + 122));
  result = v7;
  *(_BYTE *)(a2 + 48) = 0;
  return result;
}
