/*
 * XREFs of ?TrySendLaunchMessage@details@DirectLaunch@@YA_NPEAUHWND__@@V?$basic_zstring_view@G@wil@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@@Z @ 0x1800FFD4C
 * Callers:
 *     ?TryDirectLaunchUri@DirectLaunch@@YA_NV?$basic_zstring_view@G@wil@@0V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@@Z @ 0x1800FF884 (-TryDirectLaunchUri@DirectLaunch@@YA_NV-$basic_zstring_view@G@wil@@0V-$duration@_JU-$ratio@$00$0.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

bool __fastcall DirectLaunch::details::TrySendLaunchMessage(HWND hWnd, __m128i *a2, UINT a3)
{
  __m128i v6; // xmm1
  __int128 v8; // [rsp+48h] [rbp+7h]
  DWORD dwProcessId; // [rsp+60h] [rbp+1Fh] BYREF
  ULONG_PTR dwResult; // [rsp+68h] [rbp+27h] BYREF
  LPARAM lParam[2]; // [rsp+70h] [rbp+2Fh] BYREF
  unsigned __int64 v12; // [rsp+80h] [rbp+3Fh]

  if ( GetWindowThreadProcessId(hWnd, &dwProcessId) )
    AllowSetForegroundWindow(dwProcessId);
  v6 = *a2;
  *(_QWORD *)&v8 = 0LL;
  dwResult = 0LL;
  v12 = _mm_move_epi64(v6).m128i_u64[0];
  *((_QWORD *)&v8 + 1) = 2 * _mm_srli_si128(v6, 8).m128i_u32[0] + 2;
  *(_OWORD *)lParam = v8;
  return SendMessageTimeoutW(hWnd, 0x4Au, 0LL, (LPARAM)lParam, 0x21u, a3, &dwResult) != 0;
}
