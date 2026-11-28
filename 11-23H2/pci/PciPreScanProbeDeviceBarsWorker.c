/*
 * XREFs of PciPreScanProbeDeviceBarsWorker @ 0x1C000A6D0
 * Callers:
 *     PciPreScanProbeDeviceBars @ 0x1C0052E88 (PciPreScanProbeDeviceBars.c)
 * Callees:
 *     PciWriteConfigRaw @ 0x1C000A870 (PciWriteConfigRaw.c)
 *     PciReadConfigRaw @ 0x1C000ABA0 (PciReadConfigRaw.c)
 *     WPP_RECORDER_SF_DDDdD @ 0x1C000B080 (WPP_RECORDER_SF_DDDdD_ea_1C000B080.c)
 *     PciPreScanDisconnectDevice @ 0x1C000B14C (PciPreScanDisconnectDevice.c)
 *     memset @ 0x1C000E580 (memset.c)
 */

__int64 __fastcall PciPreScanProbeDeviceBarsWorker(__int64 a1, __int64 a2)
{
  int v2; // r9d
  int v3; // r8d
  __int64 v4; // r13
  __int64 v5; // rcx
  char v6; // al
  __int64 v7; // rsi
  __int64 v8; // r14
  unsigned int v9; // ebx
  unsigned int v10; // ebp
  int v11; // r15d
  void *v12; // rdi
  unsigned int v13; // r12d
  char v14; // di
  unsigned int v15; // ebx
  unsigned int v16; // esi
  __int64 v17; // rcx
  __int64 v18; // rbp
  char v19; // r14
  int v20; // edx
  int v21; // r9d
  int v23; // [rsp+20h] [rbp-68h]
  __int64 v24; // [rsp+30h] [rbp-58h]
  __int16 v25; // [rsp+98h] [rbp+10h] BYREF
  __int16 v26; // [rsp+A0h] [rbp+18h] BYREF

  v2 = *(_DWORD *)(a2 + 36);
  v3 = *(_DWORD *)(a2 + 32);
  v4 = a2;
  v25 = 0;
  v24 = *(_QWORD *)(a2 + 48);
  v5 = *(_QWORD *)(a2 + 24);
  v6 = *(_BYTE *)(a2 + 40);
  LOBYTE(a2) = *(_BYTE *)(a2 + 41);
  PciPreScanDisconnectDevice(v5, a2, v3, v2, v6, (__int64)&v25, v24);
  v7 = *(_QWORD *)(v4 + 8);
  v8 = *(_QWORD *)(v4 + 24);
  v9 = *(_DWORD *)(v4 + 36);
  v10 = *(_DWORD *)(v4 + 32);
  v11 = *(_DWORD *)(v4 + 20);
  v12 = *(void **)v4;
  v13 = 4 * *(_DWORD *)(v4 + 16);
  PciReadConfigRaw(v8, v10, v9, v7, v11, v13);
  memset(v12, 255, v13);
  PciWriteConfigRaw(v8, v10, v9, v12, v11, v13);
  PciReadConfigRaw(v8, v10, v9, v12, v11, v13);
  PciWriteConfigRaw(v8, v10, v9, v7, v11, v13);
  v14 = v25;
  v15 = *(_DWORD *)(v4 + 36);
  v16 = *(_DWORD *)(v4 + 32);
  v17 = *(_QWORD *)(v4 + 24);
  v18 = *(_QWORD *)(v4 + 48);
  v19 = *(_BYTE *)(v4 + 40);
  v26 = v25;
  PciWriteConfigRaw(v17, v16, v15, &v26, 4, 2);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_DDDdD(
      v18,
      v20,
      (unsigned __int8)v15 >> 5,
      v21,
      v23,
      v16,
      v15 & 0x1F,
      (unsigned __int8)v15 >> 5,
      v19,
      v14);
  }
  return 0LL;
}
