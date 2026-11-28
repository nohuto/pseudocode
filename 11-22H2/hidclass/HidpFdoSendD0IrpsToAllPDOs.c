/*
 * XREFs of HidpFdoSendD0IrpsToAllPDOs @ 0x1C001FA04
 * Callers:
 *     HIDSM_SendingD0IrpsToAllPDOs @ 0x1C0021780 (HIDSM_SendingD0IrpsToAllPDOs.c)
 * Callees:
 *     HIDSM_AddEvent @ 0x1C0005E50 (HIDSM_AddEvent.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C000EAD0 (HidpFdoUpdatePdosInStableState.c)
 *     WPP_RECORDER_SF_ @ 0x1C0017CAC (WPP_RECORDER_SF_.c)
 *     HidpPdoRequestDIrp @ 0x1C0020444 (HidpPdoRequestDIrp.c)
 */

void __fastcall HidpFdoSendD0IrpsToAllPDOs(__int64 a1)
{
  _DWORD *v2; // rcx
  unsigned int v3; // edi

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      10,
      (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids);
  v2 = *(_DWORD **)(a1 + 272);
  if ( !v2 || v2 == MmBadPointer )
  {
    _InterlockedExchange((volatile __int32 *)(a1 + 464), 0);
LABEL_11:
    HidpFdoUpdatePdosInStableState(a1, 1);
    HIDSM_AddEvent((char *)(a1 + 704), 2038);
    goto LABEL_12;
  }
  v3 = 0;
  _InterlockedExchange((volatile __int32 *)(a1 + 464), *v2 + 1);
  if ( **(_DWORD **)(a1 + 272) )
  {
    do
      HidpPdoRequestDIrp(*(_QWORD *)(*(_QWORD *)(a1 + 288) + 8LL * v3++) + 32LL, 1LL, HidpPdoPowerUpPoCompletion);
    while ( v3 < **(_DWORD **)(a1 + 272) );
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 464), 0xFFFFFFFF) == 1 )
    goto LABEL_11;
LABEL_12:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        5,
        9,
        11,
        (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids);
  }
}
