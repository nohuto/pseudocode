/*
 * XREFs of PciDevice_RetireD0Irp
 * Callers:
 *     PciBus_RetireChildPowerIrps
 *     PciDevice_SetPower
 * Callees:
 *     PciGetDeviceD0DelayTime
 *     PciPowerUpDeviceTimerCallback
 *     WPP_RECORDER_SF_DDDd
 *     WPP_RECORDER_SF_qDDD
 */

void __fastcall PciDevice_RetireD0Irp(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // rbx
  __int64 v6; // r8
  _EX_TIMER *v7; // rcx
  __int64 v8; // rcx
  char v9[8]; // [rsp+28h] [rbp-30h]
  __int64 v10; // [rsp+30h] [rbp-28h]
  __int64 v11; // [rsp+38h] [rbp-20h]
  __int64 v12; // [rsp+40h] [rbp-18h]
  unsigned __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  v13 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_qDDD(
      *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
      4u,
      a3,
      0xEu,
      (LPGUID)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
      a1,
      *(_DWORD *)(*(_QWORD *)(a1 + 144) + 292LL),
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
  }
  PciGetDeviceD0DelayTime(a1, &v13);
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
  {
    v5 = v13;
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 144);
    v5 = v13;
    LODWORD(v12) = v13;
    LODWORD(v11) = (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5;
    LODWORD(v10) = *(_DWORD *)(a1 + 32) & 0x1F;
    *(_DWORD *)v9 = *(_DWORD *)(v4 + 292);
    WPP_RECORDER_SF_DDDd(
      *(PVOID *)(v4 + 864),
      4u,
      6u,
      0xFu,
      (LPGUID)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
      *(_QWORD *)v9,
      v10,
      v11,
      v12);
  }
  *(_DWORD *)(a1 + 1108) = 0;
  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 160), 0LL, File, 1u, 0x20u) < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      v8 = *(_QWORD *)(a1 + 144);
      LODWORD(v12) = (*(_DWORD *)(a1 + 32) >> 5) & 7;
      LODWORD(v11) = *(_DWORD *)(a1 + 32) & 0x1F;
      LODWORD(v10) = *(_DWORD *)(v8 + 292);
      WPP_RECORDER_SF_qDDD(
        *(PVOID *)(v8 + 864),
        3u,
        v6,
        0x10u,
        (LPGUID)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
        a1,
        v10,
        v11,
        v12);
    }
  }
  else
  {
    v7 = *(_EX_TIMER **)(a1 + 1120);
    if ( v5 )
    {
      ExSetTimer(v7, -(__int64)v5, 0LL, 0LL);
    }
    else
    {
      PciPowerUpDeviceTimerCallback(v7, (int *)a1);
    }
  }
}
