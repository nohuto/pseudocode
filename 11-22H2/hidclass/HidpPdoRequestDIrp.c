/*
 * XREFs of HidpPdoRequestDIrp @ 0x1C0020444
 * Callers:
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x1C001FA04 (HidpFdoSendD0IrpsToAllPDOs.c)
 *     HidpFdoSendDxIrpsToAllPDOs @ 0x1C001FB34 (HidpFdoSendDxIrpsToAllPDOs.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E760 (WPP_RECORDER_SF_qdqd.c)
 *     WPP_RECORDER_SF_qdqLd @ 0x1C0019484 (WPP_RECORDER_SF_qdqLd.c)
 */

NTSTATUS __fastcall HidpPdoRequestDIrp(__int64 a1, POWER_STATE a2, REQUEST_POWER_COMPLETE *a3)
{
  __int64 Context; // rdi
  NTSTATUS result; // eax
  int v8; // edx
  int v9; // edx

  Context = *(_QWORD *)(a1 + 64) + 32LL;
  result = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(*(_QWORD *)(a1 + 64) + 672LL), (PVOID)0x50444954, File, 1u, 0x20u);
  if ( result < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      result = (int)WPP_GLOBAL_Control;
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v8) = 5;
        result = WPP_RECORDER_SF_qdqd(
                   *(_QWORD *)(Context + 672),
                   v8,
                   9,
                   14,
                   (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids,
                   *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
                   *(_DWORD *)(a1 + 8),
                   *(_QWORD *)(a1 + 48),
                   LOBYTE(a2.SystemState) - 1);
      }
    }
    goto LABEL_12;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v8) = 5;
    WPP_RECORDER_SF_qdqd(
      *(_QWORD *)(Context + 672),
      v8,
      9,
      12,
      (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(a1 + 48),
      LOBYTE(a2.SystemState) - 1);
  }
  result = PoRequestPowerIrp(*(PDEVICE_OBJECT *)(a1 + 48), 2u, a2, a3, (PVOID)Context, 0LL);
  if ( result < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v9) = 5;
        result = WPP_RECORDER_SF_qdqLd(
                   *(_QWORD *)(Context + 672),
                   v9,
                   9,
                   13,
                   (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids,
                   *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
                   *(_DWORD *)(a1 + 8),
                   *(_QWORD *)(a1 + 48),
                   LOBYTE(a2.SystemState) - 1,
                   result);
      }
    }
LABEL_12:
    _InterlockedDecrement((volatile signed __int32 *)(Context + 464));
  }
  return result;
}
