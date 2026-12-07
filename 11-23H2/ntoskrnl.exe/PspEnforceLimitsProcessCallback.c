/*
 * XREFs of PspEnforceLimitsProcessCallback
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     ObReferenceObjectSafeWithTag
 *     PspAddAccountingValues
 *     PsQueryStatisticsProcess
 */

__int64 __fastcall PspEnforceLimitsProcessCallback(_QWORD *Object, _QWORD *a2)
{
  _QWORD v5[15]; // [rsp+20h] [rbp-78h] BYREF

  memset(v5, 0, 0x68uLL);
  if ( (Object[140] & 2) == 0 )
  {
    PsQueryStatisticsProcess((__int64)Object, v5);
    PspAddAccountingValues((_QWORD *)(Object[162] + 1336LL), (char *)v5);
    if ( !a2[2] && *a2 && v5[1] > *a2 && ObReferenceObjectSafeWithTag(Object, 'bJsP') )
    {
      a2[2] = Object;
    }
  }
  return 0LL;
}
