/*
 * XREFs of EtwLogTraceEvent
 * Callers:
 *     <none>
 * Callees:
 *     EtwpTraceUmEvent
 *     NtTraceEvent
 *     RtlNtStatusToDosError
 */

__int64 __fastcall EtwLogTraceEvent(int a1, unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  NTSTATUS v5; // eax

  v2 = 0;
  if ( !a2 )
  {
    return 87LL;
  }
  if ( (a1 & 0x1000000) != 0 )
  {
    return (unsigned int)EtwpTraceUmEvent(a1, a2, 0x30u, -1072431104);
  }
  v5 = NtTraceEvent((HANDLE)(unsigned __int16)a1, 0x100u, 0x30u, a2);
  if ( v5 )
  {
    return RtlNtStatusToDosError(v5);
  }
  return v2;
}
