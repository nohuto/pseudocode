/*
 * XREFs of NtfsWriteEtwEvent @ 0x1C0262694
 * Callers:
 *     NtfsRepairWriteEvent @ 0x1C025E4BC (NtfsRepairWriteEvent.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C025E5F0 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsRepairWriteResumedEvent @ 0x1C025E9DC (NtfsRepairWriteResumedEvent.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 */

NTSTATUS __fastcall NtfsWriteEtwEvent(
        PCEVENT_DESCRIPTOR EventDescriptor,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  NTSTATUS result; // eax
  NTSTATUS v4; // [rsp+68h] [rbp+20h]

  if ( qword_1C00A4300 )
  {
    result = EtwWrite(qword_1C00A4300, EventDescriptor, 0LL, UserDataCount, UserData);
    v4 = result;
    if ( result < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)result < 0xFFFFFFED
        && result != -1073741802
        && result != -1073741807
        && (unsigned int)(result + 2147483643) > 1
        && result != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, result, 0x2E392Bu);
      }
      _InterlockedIncrement((_DWORD *)&xmmword_1C00A3800 + 1);
      return v4;
    }
  }
  else
  {
    _InterlockedIncrement((_DWORD *)&xmmword_1C00A3800 + 1);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x2E391Cu);
    return -1073741816;
  }
  return result;
}
