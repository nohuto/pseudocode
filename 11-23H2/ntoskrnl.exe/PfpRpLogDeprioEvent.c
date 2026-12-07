/*
 * XREFs of PfpRpLogDeprioEvent
 * Callers:
 *     PfCheckDeprioritizeFile
 * Callees:
 *     PfLogEvent
 */

__int64 __fastcall PfpRpLogDeprioEvent(__int64 a1, unsigned int a2, int a3)
{
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+34h] [rbp-14h]

  v6 = 0;
  v5 = a3;
  return PfLogEvent(
           30,
           dword_140C6506C
         + (unsigned int)((((SharedUserData.TickCountMultiplier
                           * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1]) << 8)
                         + ((SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.TickCount.LowPart) >> 24)) >> 10),
           &v4,
           0x18u,
           a1,
           __SPAIR64__(a2, dword_140D0C390));
}
