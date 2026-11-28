/*
 * XREFs of PciIommuBusInterface_GetDeviceId @ 0x1C000B270
 * Callers:
 *     <none>
 * Callees:
 *     PciWalkDevicePath @ 0x1C000B4B0 (PciWalkDevicePath.c)
 *     PciIsDeviceUnderPcieToPciXBridge @ 0x1C00106D4 (PciIsDeviceUnderPcieToPciXBridge.c)
 *     memset @ 0x1C0010D00 (memset.c)
 */

__int64 __fastcall PciIommuBusInterface_GetDeviceId(__int64 *a1, size_t a2, _DWORD *a3, unsigned __int64 *a4)
{
  __int64 result; // rax
  __int64 v9; // rdi
  int v10; // ebx
  __int64 v11; // rax
  unsigned __int64 v12; // r14
  unsigned int v13; // edx
  unsigned __int8 SecurePciDeviceAlternateFunctionNumberForVtl0Dma; // bp
  __int64 v15; // r15
  int v16; // r12d
  __int64 v17; // rax
  _DWORD v18[2]; // [rsp+20h] [rbp-38h] BYREF
  _DWORD *v19; // [rsp+28h] [rbp-30h]

  if ( KeGetCurrentIrql() )
    return 3221225488LL;
  v9 = *a1;
  v10 = 1;
  if ( !v9 )
    return 3221225485LL;
  v11 = *(_QWORD *)(v9 + 144);
  while ( *(_QWORD *)(v11 + 144) )
  {
    v11 = *(_QWORD *)(v11 + 104);
    ++v10;
  }
  v12 = (unsigned int)(2 * v10) + 24LL;
  if ( a2 >= v12 )
  {
    v13 = *(_DWORD *)(v9 + 32);
    SecurePciDeviceAlternateFunctionNumberForVtl0Dma = (v13 >> 5) & 7;
    if ( _bittest64((const signed __int64 *)(v9 + 1408), 0x25u) )
    {
      SecurePciDeviceAlternateFunctionNumberForVtl0Dma = VslGetSecurePciDeviceAlternateFunctionNumberForVtl0Dma(
                                                           *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v9 + 136) + 8LL)
                                                                               + 8LL),
                                                           *(unsigned __int8 *)(v9 + 28),
                                                           v13 & 0x1F,
                                                           SecurePciDeviceAlternateFunctionNumberForVtl0Dma);
      if ( SecurePciDeviceAlternateFunctionNumberForVtl0Dma == 0xFF )
        SecurePciDeviceAlternateFunctionNumberForVtl0Dma = (*(_DWORD *)(v9 + 32) >> 5) & 7;
    }
    if ( a2 && a3 )
      memset(a3, 0, a2);
    *a3 = 1;
    v15 = *(_QWORD *)(v9 + 144);
    v16 = SecurePciDeviceAlternateFunctionNumberForVtl0Dma | (8
                                                            * (*(_DWORD *)(v9 + 32) & 0x1F | (32
                                                                                            * (unsigned __int8)*(_DWORD *)(v9 + 28))));
    if ( v15 && *(_QWORD *)(v15 + 144) )
    {
      if ( (unsigned __int8)PciIsDeviceUnderPcieToPciXBridge(v9) )
      {
        *((_WORD *)a3 + 2) |= 3u;
      }
      else
      {
        v17 = *(_QWORD *)(v15 + 144);
        if ( !*(_BYTE *)(v17 + 925) && !*(_BYTE *)(v17 + 924) )
        {
          *((_WORD *)a3 + 2) |= 1u;
          LOWORD(v16) = (unsigned __int8)*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 280) + 64LL) + 28LL) << 8;
        }
      }
    }
    *((_WORD *)a3 + 6) = v16;
    *((_WORD *)a3 + 4) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 136) + 8LL) + 8LL);
    *((_WORD *)a3 + 7) = v10;
    *((_QWORD *)a3 + 2) = a3 + 6;
    *((_WORD *)a3 + (unsigned int)(v10 - 1) + 12) = (SecurePciDeviceAlternateFunctionNumberForVtl0Dma << 8) | *(_BYTE *)(v9 + 32) & 0x1F;
    if ( v10 == 1 )
    {
      *((_BYTE *)a3 + 11) = *(_BYTE *)(v9 + 28);
      result = 0LL;
    }
    else
    {
      v18[0] = v10 - 1;
      v18[1] = 1;
      v19 = a3;
      result = PciWalkDevicePath(v9, PciWalkDevicePathFindPathCallback, v18, 0LL);
    }
  }
  else
  {
    result = 3221225507LL;
  }
  if ( a4 )
    *a4 = v12;
  return result;
}
