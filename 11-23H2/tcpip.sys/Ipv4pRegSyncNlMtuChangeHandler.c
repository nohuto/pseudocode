/*
 * XREFs of Ipv4pRegSyncNlMtuChangeHandler
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     WPP_SF_SD
 */

__int64 __fastcall Ipv4pRegSyncNlMtuChangeHandler(const wchar_t **a1, __int64 a2, __int64 a3)
{
  if ( a3 )
  {
    memmove((void *)(a2 + *(unsigned int *)a1), (const void *)(a3 + 12), *((unsigned int *)a1 + 1));
  }
  else
  {
    *(_DWORD *)(a2 + 120) = 0;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
  {
    WPP_SF_SD(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_fe964fbfabc0365bf06fdb8430c99319_Traceguids, a1[2], 0);
  }
  return 0LL;
}
