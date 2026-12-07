/*
 * XREFs of RtlpSetProcessBacktraces
 * Callers:
 *     RtlSetProcessDebugInformation
 * Callees:
 *     RtlControlStackTraceDataBase
 */

__int64 __fastcall RtlpSetProcessBacktraces(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // r8

  v1 = *(_QWORD *)(a1 + 104);
  if ( !v1 )
  {
    return 3221225495LL;
  }
  if ( *(_DWORD *)v1 )
  {
    v3 = v1 + 8;
  }
  else
  {
    if ( *(_DWORD *)(v1 + 4) < 0x18u )
    {
      return 3221225485LL;
    }
    v3 = v1 + 8;
    if ( *(_QWORD *)(v1 + 8) || *(_QWORD *)(v1 + 16) )
    {
      return 3221225485LL;
    }
  }
  return RtlControlStackTraceDataBase(*(_DWORD *)v1, *(_DWORD *)(v1 + 4), v3);
}
