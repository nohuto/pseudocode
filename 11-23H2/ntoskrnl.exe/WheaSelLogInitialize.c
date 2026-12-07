/*
 * XREFs of WheaSelLogInitialize
 * Callers:
 *     InitBootProcessor
 * Callees:
 *     IpmiHwInitializeContext
 *     WheaSelLogCheckPoint
 *     WheaSelLogSetNtSchedulerAvailability
 */

__int64 __fastcall WheaSelLogInitialize(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx

  WheaIpmiContextLock = 0LL;
  result = *(_QWORD *)(a1 + 240);
  v4 = *(_QWORD *)(result + 3704);
  if ( v4 )
  {
    result = IpmiHwInitializeContext(v4, a2);
    if ( (int)result >= 0 )
    {
      result = (__int64)WheaSelLogSetNtSchedulerAvailability(v5);
      v6 = *(_QWORD *)(a1 + 240);
      if ( (*(_DWORD *)(v6 + 132) & 0x80000) != 0 )
      {
        return WheaSelLogCheckPoint(5u, (*(_BYTE *)(v6 + 2648) & 4) != 0 ? 3 : 0);
      }
    }
  }
  return result;
}
