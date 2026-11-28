/*
 * XREFs of WppControlCallback @ 0x18014A770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WppControlCallback(WMIDPREQUESTCODE a1, _QWORD *a2, ULONG *a3, PVOID a4)
{
  int v5; // ecx
  __int64 result; // rax
  TRACEHANDLE TraceLoggerHandle; // rdi
  ULONG TraceEnableFlags; // eax
  UCHAR TraceEnableLevel; // si

  *a3 = 0;
  v5 = a1 - 4;
  if ( v5 )
  {
    if ( v5 != 1 )
      return 87LL;
    TraceLoggerHandle = 0LL;
    TraceEnableFlags = 0;
    TraceEnableLevel = 0;
  }
  else
  {
    TraceLoggerHandle = GetTraceLoggerHandle(a4);
    TraceEnableLevel = GetTraceEnableLevel(TraceLoggerHandle);
    TraceEnableFlags = GetTraceEnableFlags(TraceLoggerHandle);
  }
  if ( (*((_BYTE *)a2 + 26) & 2) != 0 )
  {
    if ( a2[2] )
      a2 = (_QWORD *)a2[2];
  }
  *((_DWORD *)a2 + 7) = TraceEnableFlags;
  result = 0LL;
  a2[2] = TraceLoggerHandle;
  *((_BYTE *)a2 + 25) = TraceEnableLevel;
  return result;
}
