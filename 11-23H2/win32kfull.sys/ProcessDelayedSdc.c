/*
 * XREFs of ProcessDelayedSdc
 * Callers:
 *     PowerOnGdi
 * Callees:
 *     <none>
 */

__int64 __fastcall ProcessDelayedSdc(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rax
  __int64 v4; // [rsp+28h] [rbp-40h]

  if ( *(_DWORD *)(SGDGetUserGdiSessionState() + 16) && !gProtocolType )
  {
    v3 = SGDGetUserGdiSessionState();
    LOBYTE(v4) = 0;
    xxxUserSetDisplayConfig(0LL, 0LL, *(unsigned int *)(v3 + 16), 0LL, grpdeskRitInput, v4, 0LL, 0LL, 0LL, a1, 0LL);
  }
  result = SGDGetUserGdiSessionState();
  *(_DWORD *)(result + 16) = 0;
  return result;
}
