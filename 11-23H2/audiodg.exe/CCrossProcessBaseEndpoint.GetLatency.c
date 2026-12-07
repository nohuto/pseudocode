/*
 * XREFs of ?GetLatency@CCrossProcessBaseEndpoint@@UEAAJPEA_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 */

__int64 __fastcall CCrossProcessBaseEndpoint::GetLatency(
        CCrossProcessBaseEndpoint *this,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( *((_DWORD *)this + 14) )
  {
    if ( a2 )
    {
      *a2 = *((_QWORD *)this + 21);
      return v4;
    }
    v4 = -2147467261;
  }
  else
  {
    v4 = -2005139437;
  }
  AudCPTraceLoggingErrorHelper("CCrossProcessBaseEndpoint::GetLatency", 353, v4, a4);
  return v4;
}
