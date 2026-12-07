/*
 * XREFs of IaLpssReadCmdStatus
 * Callers:
 *     IaLpssPciSetPower
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall IaLpssReadCmdStatus(_DWORD *a1)
{
  if ( !IaLpssCmdStatus || !a1 )
  {
    return 2LL;
  }
  *a1 = off_140C06B30[0]();
  return 0LL;
}
