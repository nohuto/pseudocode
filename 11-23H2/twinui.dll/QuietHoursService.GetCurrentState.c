/*
 * XREFs of ?GetCurrentState@QuietHoursService@@AEAA?AW4QuietHoursState@@XZ
 * Callers:
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ
 *     ?TryWriteCurrentStateToRegistry@QuietHoursService@@AEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall QuietHoursService::GetCurrentState(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_BYTE *)(a1 + 441) )
  {
    return 2 - (unsigned int)(*(_BYTE *)(a1 + 440) != 0);
  }
  return result;
}
