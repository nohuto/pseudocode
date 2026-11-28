/*
 * XREFs of PciPreScanProbeDeviceBarsWorker @ 0x1C0007450
 * Callers:
 *     PciPreScanProbeDeviceBars @ 0x1C0051AC0 (PciPreScanProbeDeviceBars.c)
 * Callees:
 *     PciProbeConfigRegistersRaw @ 0x1C0005C50 (PciProbeConfigRegistersRaw.c)
 *     PciPreScanReconnectDevice @ 0x1C00074F4 (PciPreScanReconnectDevice.c)
 *     PciPreScanDisconnectDevice @ 0x1C0007664 (PciPreScanDisconnectDevice.c)
 */

__int64 __fastcall PciPreScanProbeDeviceBarsWorker(__int64 a1, __int64 a2)
{
  int v2; // r9d
  int v3; // r8d
  __int64 v4; // rbx
  __int64 v5; // rcx
  char v6; // al
  int v7; // r9d
  size_t Size; // [rsp+30h] [rbp-18h]
  size_t Sizea; // [rsp+30h] [rbp-18h]
  __int16 v11; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a2 + 36);
  v3 = *(_DWORD *)(a2 + 32);
  v4 = a2;
  v11 = 0;
  Size = *(_QWORD *)(a2 + 48);
  v5 = *(_QWORD *)(a2 + 24);
  v6 = *(_BYTE *)(a2 + 40);
  LOBYTE(a2) = *(_BYTE *)(a2 + 41);
  PciPreScanDisconnectDevice(v5, a2, v3, v2, v6, (__int64)&v11, Size);
  LODWORD(Sizea) = 4 * *(_DWORD *)(v4 + 16);
  PciProbeConfigRegistersRaw(
    *(_QWORD *)(v4 + 24),
    *(unsigned int *)(v4 + 32),
    *(unsigned int *)(v4 + 36),
    *(_QWORD *)(v4 + 8),
    *(void **)v4,
    *(_DWORD *)(v4 + 20),
    Sizea);
  LOBYTE(v7) = *(_BYTE *)(v4 + 40);
  PciPreScanReconnectDevice(
    *(_QWORD *)(v4 + 24),
    *(_DWORD *)(v4 + 32),
    *(_DWORD *)(v4 + 36),
    v7,
    v11,
    *(_QWORD *)(v4 + 48));
  return 0LL;
}
