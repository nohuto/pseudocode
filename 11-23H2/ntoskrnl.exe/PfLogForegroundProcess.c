/*
 * XREFs of PfLogForegroundProcess
 * Callers:
 *     MiTrimOrAgeWorkingSet
 * Callees:
 *     PfLogEvent
 */

__int64 __fastcall PfLogForegroundProcess(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+2Ch] [rbp-Ch]

  v1 = *(unsigned int *)(a1 - 576);
  v4 = 0;
  v3 = v1;
  return PfLogEvent(
           7,
           dword_140C6506C
         + (unsigned int)((((SharedUserData.TickCountMultiplier
                           * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1]) << 8)
                         + ((SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.TickCount.LowPart) >> 24)) >> 10),
           &v3,
           0x10u,
           v1,
           *(unsigned int *)(a1 - 140));
}
