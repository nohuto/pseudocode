/*
 * XREFs of RaiseException @ 0x1800604F0
 * Callers:
 *     OutputDebugStringW @ 0x180060070 (OutputDebugStringW.c)
 *     OutputDebugStringA @ 0x180060170 (OutputDebugStringA.c)
 *     CreateThreadpoolIo @ 0x1800731B0 (CreateThreadpoolIo.c)
 *     DelayLoadFailureHook @ 0x18007DB90 (DelayLoadFailureHook.c)
 *     _purecall @ 0x1800B22E0 (_purecall.c)
 *     sub_180188A70 @ 0x180188A70 (sub_180188A70.c)
 *     sub_180188AA0 @ 0x180188AA0 (sub_180188AA0.c)
 *     sub_180188AD0 @ 0x180188AD0 (sub_180188AD0.c)
 *     sub_180188B00 @ 0x180188B00 (sub_180188B00.c)
 *     sub_180188B30 @ 0x180188B30 (sub_180188B30.c)
 *     sub_180188B60 @ 0x180188B60 (sub_180188B60.c)
 *     sub_180188B90 @ 0x180188B90 (sub_180188B90.c)
 *     sub_180188BC0 @ 0x180188BC0 (sub_180188BC0.c)
 *     sub_180188BF0 @ 0x180188BF0 (sub_180188BF0.c)
 *     sub_180188C20 @ 0x180188C20 (sub_180188C20.c)
 *     sub_180188C50 @ 0x180188C50 (sub_180188C50.c)
 *     sub_180188C80 @ 0x180188C80 (sub_180188C80.c)
 *     sub_180188CB0 @ 0x180188CB0 (sub_180188CB0.c)
 *     sub_180188CE0 @ 0x180188CE0 (sub_180188CE0.c)
 *     sub_180188D10 @ 0x180188D10 (sub_180188D10.c)
 *     sub_180188D40 @ 0x180188D40 (sub_180188D40.c)
 *     sub_180188D70 @ 0x180188D70 (sub_180188D70.c)
 *     sub_180188DA0 @ 0x180188DA0 (sub_180188DA0.c)
 *     sub_180188DD0 @ 0x180188DD0 (sub_180188DD0.c)
 *     sub_18018C3E0 @ 0x18018C3E0 (sub_18018C3E0.c)
 *     sub_18018C410 @ 0x18018C410 (sub_18018C410.c)
 *     sub_18018C440 @ 0x18018C440 (sub_18018C440.c)
 *     sub_1801947A0 @ 0x1801947A0 (sub_1801947A0.c)
 *     sub_1801A2380 @ 0x1801A2380 (sub_1801A2380.c)
 *     sub_1801A23B0 @ 0x1801A23B0 (sub_1801A23B0.c)
 *     sub_1801A2400 @ 0x1801A2400 (sub_1801A2400.c)
 *     sub_1801A2430 @ 0x1801A2430 (sub_1801A2430.c)
 *     sub_1801A2460 @ 0x1801A2460 (sub_1801A2460.c)
 *     sub_1801A2490 @ 0x1801A2490 (sub_1801A2490.c)
 *     sub_1801A24C0 @ 0x1801A24C0 (sub_1801A24C0.c)
 *     sub_1801A24F0 @ 0x1801A24F0 (sub_1801A24F0.c)
 *     sub_1801A2520 @ 0x1801A2520 (sub_1801A2520.c)
 *     sub_1801A2550 @ 0x1801A2550 (sub_1801A2550.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

void __stdcall RaiseException(
        DWORD dwExceptionCode,
        DWORD dwExceptionFlags,
        DWORD nNumberOfArguments,
        const ULONG_PTR *lpArguments)
{
  DWORD v4; // eax
  EXCEPTION_RECORD ExceptionRecord; // [rsp+20h] [rbp-B8h] BYREF

  HIDWORD(ExceptionRecord.ExceptionRecord) = 0;
  ExceptionRecord.ExceptionCode = dwExceptionCode;
  *(_QWORD *)&ExceptionRecord.ExceptionFlags = dwExceptionFlags & 1;
  ExceptionRecord.ExceptionAddress = RaiseException;
  if ( lpArguments )
  {
    v4 = 15;
    if ( nNumberOfArguments <= 0xF )
      v4 = nNumberOfArguments;
    ExceptionRecord.NumberParameters = v4;
    memcpy(ExceptionRecord.ExceptionInformation, lpArguments, 8LL * v4);
  }
  else
  {
    ExceptionRecord.NumberParameters = 0;
  }
  RtlRaiseException(&ExceptionRecord);
}
