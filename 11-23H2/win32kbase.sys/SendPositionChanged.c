/*
 * XREFs of SendPositionChanged
 * Callers:
 *     _lambda_0106af77700bc4a134663e8cc2385985_::_lambda_invoker_cdecl_
 * Callees:
 *     SendMessageTo
 */

__int64 __fastcall SendPositionChanged(__int64 *a1)
{
  __int64 v1; // rax
  _DWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+28h] [rbp-30h]
  LARGE_INTEGER PerformanceCounter; // [rsp+30h] [rbp-28h]
  __int128 v6; // [rsp+38h] [rbp-20h]

  v1 = *a1;
  v3[1] = 0;
  v6 = 0LL;
  v4 = v1;
  v3[0] = 1;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  return SendMessageTo(0LL, v3, 0x28u);
}
