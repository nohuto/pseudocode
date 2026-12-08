/*
 * XREFs of WheaSelLogInitialize
 * Callers:
 *     InitBootProcessor
 * Callees:
 *     IpmiHwInitializeContext
 *     WheaSelLogCheckPoint
 *     WheaSelLogSetNtSchedulerAvailability
 */

__int64 __fastcall WheaSelLogInitialize(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx

  WheaIpmiContextLock = 0LL;
  result = *(_QWORD *)(a1 + 240);
  if ( *(_QWORD *)(result + 3704) )
  {
    result = IpmiHwInitializeContext();
    if ( (int)result >= 0 )
    {
      result = (__int64)WheaSelLogSetNtSchedulerAvailability(v3);
      v4 = *(_QWORD *)(a1 + 240);
      if ( (*(_DWORD *)(v4 + 132) & 0x80000) != 0 )
      {
        return WheaSelLogCheckPoint(5u, (*(_BYTE *)(v4 + 2648) & 4) != 0 ? 3 : 0);
      }
    }
  }
  return result;
}
