/*
 * XREFs of IaLpssWriteCmdStatus
 * Callers:
 *     IaLpssPciSetPower
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall IaLpssWriteCmdStatus(unsigned int *a1)
{
  if ( !IaLpssCmdStatus || !a1 )
  {
    return 2LL;
  }
  ((void (__fastcall *)(__int64, _QWORD))off_140C06B38[0])(IaLpssCmdStatus, *a1);
  return 0LL;
}
