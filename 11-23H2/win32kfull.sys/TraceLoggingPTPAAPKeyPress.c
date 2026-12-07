/*
 * XREFs of TraceLoggingPTPAAPKeyPress
 * Callers:
 *     <none>
 * Callees:
 *     ?TraceLoggingPTPKeyToAATimeDeltas@@YAX_J000W4tagPTP_ACTION@@1@Z
 *     ?TraceLoggingPTPKeyToGestureTiming@@YAX_J0PEBUtagTPTELEMTIMINGS@@00@Z
 *     memset_0
 */

signed __int64 __fastcall TraceLoggingPTPAAPKeyPress(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 v4; // rbp
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rdi
  LARGE_INTEGER v10; // r15
  __int64 v11; // rsi
  signed __int64 result; // rax
  LONGLONG v13; // rcx
  __int64 v14; // r14
  __int64 v15; // rbx
  signed __int64 v16; // r12
  LARGE_INTEGER PerformanceFrequency; // [rsp+68h] [rbp+10h] BYREF

  v3 = a1;
  v4 = SGDGetUserSessionState(a1, a2, a3);
  v8 = SGDGetUserSessionState(v6, v5, v7);
  PerformanceFrequency.QuadPart = 0LL;
  v9 = v8 + 11976;
  v10 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 16488), 0LL, 0LL);
  result = _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 8), 0LL, 0LL);
  if ( v3 && v11 > 0 && result > v11 )
  {
    v13 = v10.QuadPart - _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 32), 0LL, 0LL);
    v14 = 1000 * (result - v11) / PerformanceFrequency.QuadPart;
    v15 = 1000 * v13 / PerformanceFrequency.QuadPart;
    if ( !*(_QWORD *)(v9 + 24) )
    {
      *(_DWORD *)(v9 + 44) = *(_DWORD *)(v9 + 40);
    }
    result = 500LL;
    if ( v14 < 500 || v15 < 500 )
    {
      v16 = _InterlockedCompareExchange64((volatile signed __int64 *)v9, 0LL, 0LL);
      TraceLoggingPTPKeyToGestureTiming(
        *(_QWORD *)(v4 + 16480),
        v11,
        (const struct tagTPTELEMTIMINGS *)v9,
        v10.QuadPart,
        PerformanceFrequency.QuadPart);
      if ( v14 < 500 && *(_DWORD *)(v9 + 40) || v15 < 500 && *(_DWORD *)(v9 + 44) )
      {
        TraceLoggingPTPKeyToAATimeDeltas(
          1000 * (v16 - v11) / PerformanceFrequency.QuadPart,
          v14,
          v15,
          1000 * (v10.QuadPart - v11) / PerformanceFrequency.QuadPart,
          *(_DWORD *)(v9 + 40),
          *(_DWORD *)(v9 + 44));
      }
      result = (signed __int64)memset_0((void *)v9, 0, 0x54uLL);
      *(_DWORD *)(v9 + 80) = -1;
    }
  }
  return result;
}
