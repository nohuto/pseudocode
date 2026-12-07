/*
 * XREFs of ParseTcgEndSession
 * Callers:
 *     TcglibpCloseSession
 * Callees:
 *     ParseToken
 *     WPP_SF_d
 */

__int64 __fastcall ParseTcgEndSession(__int64 a1)
{
  __int64 result; // rax
  int v2; // r9d
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  result = ParseToken(a1 + 56, &v3);
  if ( (int)result >= 0 )
  {
    v2 = *(_DWORD *)(v3 + 8);
    if ( v2 != 3 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x18u, (__int64)&WPP_d27db7d0d3983550ea60457830c64ea4_Traceguids, v2);
      }
      return 3221225861LL;
    }
  }
  return result;
}
