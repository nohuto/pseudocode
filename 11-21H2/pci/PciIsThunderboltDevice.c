/*
 * XREFs of PciIsThunderboltDevice @ 0x1C005A3DC
 * Callers:
 *     PciProcessNewDevice @ 0x1C004F0C0 (PciProcessNewDevice.c)
 * Callees:
 *     PciWalkDevicePath @ 0x1C000B4B0 (PciWalkDevicePath.c)
 */

char __fastcall PciIsThunderboltDevice(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rax
  int v3; // eax
  char v4; // cl
  char v6; // [rsp+30h] [rbp+8h] BYREF

  if ( _bittest64((const signed __int64 *)(a1 + 1408), 0x27u) )
    return 1;
  v1 = *(_QWORD *)(a1 + 200);
  if ( v1 )
  {
    if ( *(_WORD *)(v1 + 1824) )
      return 1;
  }
  v2 = *(_QWORD *)(a1 + 192);
  if ( v2 )
  {
    if ( *(_WORD *)(v2 + 44) )
      return 1;
  }
  v6 = 0;
  v3 = PciWalkDevicePath(
         a1,
         (__int64 (__fastcall *)(__int64, __int64))PciIsThunderboltDeviceCallback,
         (__int64)&v6,
         0LL);
  v4 = v6;
  if ( v3 < 0 )
    return 0;
  return v4;
}
