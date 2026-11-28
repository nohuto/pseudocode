/*
 * XREFs of PciGetDmaProperties @ 0x1C005B324
 * Callers:
 *     PciIommuBusInterface_GetDeviceProperties @ 0x1C005B270 (PciIommuBusInterface_GetDeviceProperties.c)
 * Callees:
 *     PciEvaluateDsdForPropertyEx @ 0x1C00496B0 (PciEvaluateDsdForPropertyEx.c)
 */

__int64 __fastcall PciGetDmaProperties(__int64 a1, _DWORD *a2, __int64 a3)
{
  __int64 v3; // rax
  _DEVICE_OBJECT *v4; // rcx
  __int64 v6; // rdx
  __int64 result; // rax
  size_t Size; // [rsp+28h] [rbp-40h]
  GUID v9; // [rsp+50h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+70h] [rbp+8h] BYREF
  __int64 v11; // [rsp+80h] [rbp+18h] BYREF
  __int64 v12; // [rsp+88h] [rbp+20h] BYREF

  v11 = a3;
  v3 = *(_QWORD *)(a1 + 144);
  v4 = *(_DEVICE_OBJECT **)(a1 + 128);
  v10 = 8;
  v6 = *(_QWORD *)(v3 + 864);
  v12 = 0LL;
  LODWORD(Size) = 12;
  LOWORD(v11) = 0;
  v9 = GUID_DSD_PORT_DMA_PROPERTIES;
  result = PciEvaluateDsdForPropertyEx(
             v4,
             v6,
             (__int128 *)&v9,
             "GUID_DSD_PORT_DMA_PROPERTIES",
             "DmaProperty",
             Size,
             &v11,
             &v10,
             &v12);
  if ( (int)result >= 0 )
  {
    *a2 = v12;
    return 0LL;
  }
  return result;
}
