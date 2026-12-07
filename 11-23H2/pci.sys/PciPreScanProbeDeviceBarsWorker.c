/*
 * XREFs of PciPreScanProbeDeviceBarsWorker
 * Callers:
 *     PciPreScanProbeDeviceBars
 * Callees:
 *     memset
 *     PciPreScanDisconnectDevice
 *     PciReadConfigRaw
 *     PciWriteConfigRaw
 *     WPP_RECORDER_SF_DDDdD
 */

__int64 __fastcall PciPreScanProbeDeviceBarsWorker(__int64 a1, __int64 a2)
{
  unsigned int v2; // r9d
  unsigned int v3; // r8d
  unsigned __int8 *v5; // rsi
  __int64 v6; // r14
  unsigned int v7; // ebx
  unsigned int v8; // ebp
  unsigned int v9; // r15d
  void *v10; // rdi
  unsigned int v11; // r12d
  unsigned int v12; // ebx
  unsigned int v13; // esi
  __int64 v14; // rcx
  void *v15; // rbp
  __int64 v16; // rdx
  __int64 v17; // r9
  int v19; // [rsp+20h] [rbp-68h]
  __int16 v20; // [rsp+98h] [rbp+10h] BYREF
  __int16 v21; // [rsp+A0h] [rbp+18h] BYREF

  v2 = *(_DWORD *)(a2 + 36);
  v3 = *(_DWORD *)(a2 + 32);
  v20 = 0;
  PciPreScanDisconnectDevice(
    *(_QWORD *)(a2 + 24),
    *(_BYTE *)(a2 + 41),
    v3,
    v2,
    *(_BYTE *)(a2 + 40),
    (unsigned __int8 *)&v20,
    *(PVOID *)(a2 + 48));
  v5 = *(unsigned __int8 **)(a2 + 8);
  v6 = *(_QWORD *)(a2 + 24);
  v7 = *(_DWORD *)(a2 + 36);
  v8 = *(_DWORD *)(a2 + 32);
  v9 = *(_DWORD *)(a2 + 20);
  v10 = *(void **)a2;
  v11 = 4 * *(_DWORD *)(a2 + 16);
  PciReadConfigRaw(v6, v8, v7, v5, v9, v11);
  memset(v10, 255, v11);
  PciWriteConfigRaw(v6, v8, v7, (unsigned __int8 *)v10, v9, v11);
  PciReadConfigRaw(v6, v8, v7, (unsigned __int8 *)v10, v9, v11);
  PciWriteConfigRaw(v6, v8, v7, v5, v9, v11);
  v12 = *(_DWORD *)(a2 + 36);
  v13 = *(_DWORD *)(a2 + 32);
  v14 = *(_QWORD *)(a2 + 24);
  v15 = *(void **)(a2 + 48);
  v21 = v20;
  PciWriteConfigRaw(v14, v13, v12, (unsigned __int8 *)&v21, 4u, 2u);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_DDDdD(v15, v16, (unsigned __int8)v12 >> 5, v17, v19, v13);
  }
  return 0LL;
}
