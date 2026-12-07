/*
 * XREFs of PciBusInterface_GetDmaAdapter
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct _DMA_ADAPTER *__fastcall PciBusInterface_GetDmaAdapter(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG *v3; // rsi
  __int64 v4; // rdi
  __int64 v7; // r9

  v3 = (ULONG *)a3;
  v4 = a2;
  if ( _bittest64((const signed __int64 *)(a1 + 1408), 0x26u) )
  {
    LOBYTE(a3) = *(_BYTE *)(a1 + 32) & 0x1F;
    LOBYTE(a2) = *(_BYTE *)(a1 + 28);
    v7 = *(_DWORD *)(a1 + 32) >> 5;
    LOBYTE(v7) = v7 & 7;
    if ( (unsigned __int8)VslGetSecurePciDeviceAlternateFunctionNumberForVtl0Dma(
                            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL) + 8LL),
                            a2,
                            a3,
                            v7) == 0xFF )
    {
      return 0LL;
    }
  }
  if ( *(_DWORD *)(v4 + 20) == 5 )
  {
    *(_DWORD *)(v4 + 12) = *(_DWORD *)(a1 + 28);
  }
  return IoGetDmaAdapter(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 144) + 280LL), (struct _DEVICE_DESCRIPTION *)v4, v3);
}
