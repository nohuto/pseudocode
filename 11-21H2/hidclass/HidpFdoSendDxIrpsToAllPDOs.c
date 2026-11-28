/*
 * XREFs of HidpFdoSendDxIrpsToAllPDOs @ 0x1C001F3B4
 * Callers:
 *     HIDSM_WaitingForPDOsToPowerOff @ 0x1C0021140 (HIDSM_WaitingForPDOsToPowerOff.c)
 * Callees:
 *     HIDSM_AddEvent @ 0x1C000B3E0 (HIDSM_AddEvent.c)
 *     HidpPdoRequestDIrp @ 0x1C001FCC4 (HidpPdoRequestDIrp.c)
 */

void __fastcall HidpFdoSendDxIrpsToAllPDOs(__int64 a1)
{
  unsigned int v2; // esi
  _DWORD *v3; // rcx
  unsigned int v4; // ebx

  v2 = 0;
  v3 = *(_DWORD **)(a1 + 272);
  if ( !v3 || v3 == MmBadPointer )
  {
    _InterlockedExchange((volatile __int32 *)(a1 + 464), 0);
LABEL_10:
    HIDSM_AddEvent((char *)(a1 + 704), 2018);
    return;
  }
  v4 = 4;
  if ( *(int *)(a1 + 344) > 1 )
    v4 = *(_DWORD *)(a1 + 344);
  _InterlockedExchange((volatile __int32 *)(a1 + 464), *v3 + 1);
  if ( **(_DWORD **)(a1 + 272) )
  {
    do
      HidpPdoRequestDIrp(*(_QWORD *)(*(_QWORD *)(a1 + 288) + 8LL * v2++) + 32LL, v4, HidpPdoIdleOutComplete);
    while ( v2 < **(_DWORD **)(a1 + 272) );
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 464), 0xFFFFFFFF) == 1 )
    goto LABEL_10;
}
