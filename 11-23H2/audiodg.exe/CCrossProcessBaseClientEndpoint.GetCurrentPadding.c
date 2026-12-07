/*
 * XREFs of ?GetCurrentPadding@CCrossProcessBaseClientEndpoint@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?GetCurrentPadding@CCrossProcessBaseEndpoint@@UEAAXPEA_JPEAUAE_CURRENT_POSITION@@@Z
 */

__int64 __fastcall CCrossProcessBaseClientEndpoint::GetCurrentPadding(
        CCrossProcessBaseClientEndpoint *this,
        unsigned int *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  v8 = 0LL;
  if ( a2 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)this - 88, 1, 1) )
    {
      CCrossProcessBaseEndpoint::GetCurrentPadding(
        (CCrossProcessBaseClientEndpoint *)((char *)this - 400),
        &v8,
        0LL,
        a4);
      *a2 = (int)((double)(int)(*(_DWORD *)(*((_QWORD *)this - 41) + 188LL)
                              / (unsigned int)*(unsigned __int16 *)(*((_QWORD *)this - 41) + 192LL))
                * (double)(int)v8
                / 10000000.0
                + 0.5);
      return v4;
    }
    v4 = -2005139437;
  }
  else
  {
    v4 = -2147467261;
  }
  AudCPTraceLoggingErrorHelper("CCrossProcessBaseClientEndpoint::GetCurrentPadding", 1213, v4, a4);
  return v4;
}
