/*
 * XREFs of _BlockInput
 * Callers:
 *     NtUserBlockInput
 * Callees:
 *     UserSetLastError
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall BlockInput(__int64 a1, __int64 a2)
{
  int v2; // edi
  ULONG v3; // eax
  ULONG v5; // eax
  int v6; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+3Ch] [rbp+14h]

  v2 = a1;
  v7 = -1;
  v6 = 12288;
  if ( (_DWORD)a1
    && PsGetCurrentProcess(a1, a2) != gpepCSRSS
    && (*(_QWORD *)(gptiCurrent + 464LL) != grpdeskRitInput
     || !RtlAreAllAccessesGranted(*(_DWORD *)(gptiCurrent + 904LL), 0x20u)) )
  {
    v3 = RtlNtStatusToDosError(STATUS_ACCESS_DENIED);
    UserSetLastError(v3);
    return 0LL;
  }
  if ( !(unsigned __int8)CheckAccess(*(_QWORD *)(gptiCurrent + 432LL) + 896LL, (__int64)&v6) )
  {
    v5 = RtlNtStatusToDosError(STATUS_ACCESS_DENIED);
    UserSetLastError(v5);
    EtwTraceUIPISystemError(*(_QWORD *)(gptiCurrent + 432LL), 0LL, 2LL);
    return 0LL;
  }
  if ( v2 )
  {
    if ( gptiBlockInput || (*(_DWORD *)(gptiCurrent + 496LL) & 1) != 0 )
    {
      return 0LL;
    }
    gptiBlockInput = gptiCurrent;
  }
  else
  {
    if ( gptiBlockInput != gptiCurrent )
    {
      return 0LL;
    }
    gptiBlockInput = 0LL;
  }
  return 1LL;
}
