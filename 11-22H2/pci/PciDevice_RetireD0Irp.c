/*
 * XREFs of PciDevice_RetireD0Irp @ 0x1C00038C8
 * Callers:
 *     PciDevice_SetPower @ 0x1C0003EA0 (PciDevice_SetPower.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C0018A74 (PciBus_RetireChildPowerIrps.c)
 * Callees:
 *     PciGetDeviceD0DelayTime @ 0x1C0003344 (PciGetDeviceD0DelayTime.c)
 *     PciPowerUpDeviceTimerCallback @ 0x1C0003540 (PciPowerUpDeviceTimerCallback.c)
 *     WPP_RECORDER_SF_DDDd @ 0x1C000D1C4 (WPP_RECORDER_SF_DDDd.c)
 *     WPP_RECORDER_SF_qDDD @ 0x1C000D2BC (WPP_RECORDER_SF_qDDD.c)
 */

char __fastcall PciDevice_RetireD0Irp(__int64 a1, __int64 a2, int a3)
{
  int v4; // edx
  int v5; // edx
  __int64 v6; // rbx
  NTSTATUS v7; // eax
  int v8; // r8d
  __int64 v9; // rcx
  int v10; // edx
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF

  v12 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    v4 = *(_DWORD *)(a1 + 32) & 0x1F;
    LOBYTE(v4) = 4;
    WPP_RECORDER_SF_qDDD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      v4,
      a3,
      14,
      (__int64)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
      a1,
      *(_DWORD *)(*(_QWORD *)(a1 + 144) + 292LL),
      *(_BYTE *)(a1 + 32) & 0x1F,
      (*(_DWORD *)(a1 + 32) >> 5) & 7);
  }
  PciGetDeviceD0DelayTime(a1, &v12);
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    v6 = v12;
  }
  else
  {
    v6 = v12;
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_DDDd(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      v5,
      6,
      15,
      (__int64)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
      *(_DWORD *)(*(_QWORD *)(a1 + 144) + 292LL),
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
      v12);
  }
  *(_DWORD *)(a1 + 1108) = 0;
  v7 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 160), 0LL, File, 1u, 0x20u);
  if ( v7 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4);
      if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        v10 = *(_DWORD *)(a1 + 32) & 0x1F;
        LOBYTE(v10) = 3;
        LOBYTE(v7) = WPP_RECORDER_SF_qDDD(
                       *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
                       v10,
                       v8,
                       16,
                       (__int64)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
                       a1,
                       *(_DWORD *)(*(_QWORD *)(a1 + 144) + 292LL),
                       *(_BYTE *)(a1 + 32) & 0x1F,
                       (*(_DWORD *)(a1 + 32) >> 5) & 7);
      }
    }
  }
  else
  {
    v9 = *(_QWORD *)(a1 + 1120);
    if ( v6 )
      LOBYTE(v7) = ExSetTimer(v9, -v6, 0LL, 0LL);
    else
      LOBYTE(v7) = PciPowerUpDeviceTimerCallback(v9, a1);
  }
  return v7;
}
