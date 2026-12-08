/*
 * XREFs of StorEnableAdapterDiagnosticEvents
 * Callers:
 *     RaidAdapterStartMiniport
 *     StorEtwEnableCallback
 * Callees:
 *     RaCallMiniportAdapterControl
 *     RaidIsAdapterControlSupported
 */

__int64 __fastcall StorEnableAdapterDiagnosticEvents(__int64 a1)
{
  char v2; // bl
  __int64 result; // rax

  v2 = StorMiniportDiagnosticEventsEnabled;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  if ( !(unsigned int)RaidIsAdapterControlSupported(a1, 20) )
  {
    return 3221225659LL;
  }
  if ( ((*(_BYTE *)(a1 + 110) & 0x20) != 0) == v2 )
  {
    return 0LL;
  }
  result = RaCallMiniportAdapterControl(a1 + 336);
  if ( (int)result >= 0 )
  {
    *(_BYTE *)(a1 + 110) ^= (*(_BYTE *)(a1 + 110) ^ (32 * v2)) & 0x20;
  }
  return result;
}
