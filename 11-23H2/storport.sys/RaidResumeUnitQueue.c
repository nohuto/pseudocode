/*
 * XREFs of RaidResumeUnitQueue
 * Callers:
 *     RaidAdapterResumeUnit
 *     RaidCompletionDpcRoutine
 *     RaidSetUnitPauseTimer
 *     RaidUnitPauseTimerDpcRoutine
 *     RaidUnitProcessSetDevicePowerIrpComplete
 *     RaUnitRequestPowerUp
 *     StorPortCompleteRequest
 * Callees:
 *     DbgLogRequest
 *     RaidResumeIoQueue
 */

__int64 __fastcall RaidResumeUnitQueue(__int64 a1)
{
  unsigned int v2; // eax
  __int64 v3; // rcx
  unsigned int v4; // edi
  unsigned __int8 v5; // dl
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v2 = RaidResumeIoQueue(a1 + 640);
  v3 = *(_QWORD *)(a1 + 24);
  v4 = v2;
  if ( v3 )
  {
    v5 = *(_BYTE *)(v3 + 56);
  }
  else
  {
    v5 = -1;
  }
  if ( (qword_1C0093468 & 0x200) != 0 )
  {
    DbgLogRequest(
      *(_QWORD *)(a1 + 24),
      5,
      retaddr,
      (unsigned __int8)BYTE2(*(_DWORD *)(a1 + 96)) | (unsigned __int64)(((unsigned __int8)BYTE1(*(_DWORD *)(a1 + 96)) | (((unsigned __int8)*(_DWORD *)(a1 + 96) | (v5 << 8)) << 8)) << 8),
      *(int *)(a1 + 680),
      v2,
      0LL);
  }
  return v4;
}
