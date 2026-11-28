/*
 * XREFs of PciIommuBusInterface_GetSecondaryDeviceId @ 0x1C0010590
 * Callers:
 *     <none>
 * Callees:
 *     PciWalkDevicePath @ 0x1C000B4B0 (PciWalkDevicePath.c)
 *     PciIsDeviceUnderPcieToPciXBridge @ 0x1C00106D4 (PciIsDeviceUnderPcieToPciXBridge.c)
 *     memset @ 0x1C0010D00 (memset.c)
 *     PciWalkDevicePathFindPath @ 0x1C0025B90 (PciWalkDevicePathFindPath.c)
 */

__int64 __fastcall PciIommuBusInterface_GetSecondaryDeviceId(__int64 *a1, size_t a2, _DWORD *a3, unsigned __int64 *a4)
{
  __int64 result; // rax
  __int64 v9; // rdi
  unsigned int v10; // r15d
  unsigned __int64 v11; // rbx
  __int64 v12; // r9
  int v13[10]; // [rsp+20h] [rbp-28h] BYREF

  if ( KeGetCurrentIrql() )
    return 3221225488LL;
  v9 = *a1;
  if ( _bittest64((const signed __int64 *)(v9 + 1408), 0x25u) || !(unsigned __int8)PciIsDeviceUnderPcieToPciXBridge(v9) )
    return 3221225659LL;
  v13[0] = 1;
  result = PciWalkDevicePath(
             v9,
             (__int64 (__fastcall *)(__int64, __int64))PciWalkDevicePathFindLengthCallback,
             (__int64)v13,
             0LL);
  if ( (int)result >= 0 )
  {
    v10 = v13[0];
    v11 = (unsigned int)(2 * v13[0]) + 24LL;
    if ( a2 >= v11 )
    {
      if ( a2 && a3 )
        memset(a3, 0, a2);
      *((_WORD *)a3 + 2) |= 3u;
      *a3 = 1;
      *((_WORD *)a3 + 6) = *(_WORD *)(*(_QWORD *)(v9 + 144) + 292LL) << 8;
      *((_WORD *)a3 + 4) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 136) + 8LL) + 8LL);
      *((_QWORD *)a3 + 2) = a3 + 6;
      *((_WORD *)a3 + 7) = v10;
      v12 = *(_DWORD *)(v9 + 32) >> 5;
      LOBYTE(v12) = v12 & 7;
      result = PciWalkDevicePathFindPath(v9, v10, a3, v12);
    }
    else
    {
      result = 3221225507LL;
    }
    if ( a4 )
      *a4 = v11;
  }
  return result;
}
