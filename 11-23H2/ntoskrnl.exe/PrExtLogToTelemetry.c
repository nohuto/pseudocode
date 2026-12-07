/*
 * XREFs of PrExtLogToTelemetry
 * Callers:
 *     HalpProcInitSystem
 * Callees:
 *     PrpWriteTraceLoggingEvent
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 __fastcall PrExtLogToTelemetry(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  _OWORD v4[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h]
  int v6; // [rsp+48h] [rbp-10h]

  v2 = -1073741637;
  if ( IsTraceloggingEnabled
    || (IsTraceloggingEnabled = (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
                                       (char *)&dword_140C067C8,
                                       0LL,
                                       0LL) >= 0) != 0 )
  {
    v6 = dword_140C14980;
    v4[0] = xmmword_140C14958;
    v5 = qword_140C14978;
    v4[1] = xmmword_140C14968;
    PrpWriteTraceLoggingEvent((__int64)v4, a2);
    return 0;
  }
  return v2;
}
