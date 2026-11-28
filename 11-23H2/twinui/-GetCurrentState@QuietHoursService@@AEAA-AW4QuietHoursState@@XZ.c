/*
 * XREFs of ?GetCurrentState@QuietHoursService@@AEAA?AW4QuietHoursState@@XZ @ 0x1803514A4
 * Callers:
 *     ?TryWriteCurrentStateToRegistry@QuietHoursService@@AEAAXXZ @ 0x180113BC4 (-TryWriteCurrentStateToRegistry@QuietHoursService@@AEAAXXZ.c)
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ @ 0x180351B84 (-RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall QuietHoursService::GetCurrentState(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_BYTE *)(a1 + 441) )
    return 2 - (unsigned int)(*(_BYTE *)(a1 + 440) != 0);
  return result;
}
