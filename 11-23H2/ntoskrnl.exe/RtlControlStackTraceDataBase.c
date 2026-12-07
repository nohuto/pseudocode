/*
 * XREFs of RtlControlStackTraceDataBase
 * Callers:
 *     InitBootProcessor
 * Callees:
 *     RtlpInitializeStackTraceDatabase
 */

__int64 __fastcall RtlControlStackTraceDataBase(__int64 a1, __int64 a2, __int64 a3)
{
  if ( a3 )
  {
    return RtlpInitializeStackTraceDatabase(*(_QWORD *)a3, *(_QWORD *)(a3 + 8), *(_QWORD *)(a3 + 16));
  }
  else
  {
    return 3221225713LL;
  }
}
