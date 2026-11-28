/*
 * XREFs of ??0TestExpirationTimer@details@tip2@@QEAA@P6A_NI@_EI@Z @ 0x1800D14F4
 * Callers:
 *     ??$InitGlobalWithStorage@VTestExpirationTimer@details@tip2@@P6A_NI@_E@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVTestExpirationTimer@0tip2@@$$QEAP6A_NI@_E@Z @ 0x1800BC514 (--$InitGlobalWithStorage@VTestExpirationTimer@details@tip2@@P6A_NI@_E@details@wil@@YAXW4WilIniti.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tip2::details::TestExpirationTimer::TestExpirationTimer(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  *(_DWORD *)a1 = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 4) = 1800000;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = a2;
  RtlQueryPerformanceFrequency(&PerformanceFrequency);
  result = a1;
  *(_QWORD *)(a1 + 40) = PerformanceFrequency.QuadPart / 1000;
  return result;
}
