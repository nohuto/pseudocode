/*
 * XREFs of ?GetBufferSize@CCrossProcessBaseClientEndpoint@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 */

__int64 __fastcall CCrossProcessBaseClientEndpoint::GetBufferSize(
        CCrossProcessBaseClientEndpoint *this,
        unsigned int *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  int v5; // ebx
  __int64 v6; // r9

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this - 392);
  v5 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this - 392));
  if ( a2 )
  {
    if ( *((_DWORD *)this - 88) )
    {
      *a2 = *((_DWORD *)this - 64) / *((_DWORD *)this - 80);
    }
    else
    {
      v5 = -2005139437;
    }
  }
  else
  {
    v5 = -2147467261;
  }
  LeaveCriticalSection(v2);
  if ( v5 < 0 )
  {
    AudCPTraceLoggingErrorHelper("CCrossProcessBaseClientEndpoint::GetBufferSize", 1162, (unsigned int)v5, v6);
  }
  return (unsigned int)v5;
}
