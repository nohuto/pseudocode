/*
 * XREFs of StorEnableAdapterOperationalEvents
 * Callers:
 *     RaidAdapterStartMiniport
 *     StorEtwEnableCallback
 * Callees:
 *     RaCallMiniportAdapterControl
 *     RaidIsAdapterControlSupported
 */

__int64 __fastcall StorEnableAdapterOperationalEvents(__int64 a1)
{
  char v2; // bl
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  v2 = StorMiniportOperationalEventsEnabled;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  if ( !(unsigned int)RaidIsAdapterControlSupported(a1, 20) )
  {
    return 3221225659LL;
  }
  if ( ((*(_BYTE *)(a1 + 110) & 8) != 0) == v2 )
  {
    return 0LL;
  }
  LODWORD(v4) = 1;
  BYTE4(v4) = v2;
  result = RaCallMiniportAdapterControl(a1 + 336, 20LL, (__int64)&v4);
  if ( (int)result >= 0 )
  {
    *(_BYTE *)(a1 + 110) ^= (*(_BYTE *)(a1 + 110) ^ (8 * v2)) & 8;
  }
  return result;
}
