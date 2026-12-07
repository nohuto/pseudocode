/*
 * XREFs of SmpCreateInitialSession
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     SmpStartCsr
 *     SmpTerminate
 *     SmpUnhandledExceptionFilter
 */

void __fastcall SmpCreateInitialSession(PTP_CALLBACK_INSTANCE Instance, PVOID Context, PTP_WORK Work)
{
  __int64 v4; // rax
  int started; // [rsp+20h] [rbp-198h]
  unsigned __int64 Parameters[3]; // [rsp+28h] [rbp-190h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-178h] BYREF
  _BYTE v8[8]; // [rsp+50h] [rbp-168h] BYREF
  __int64 v9; // [rsp+58h] [rbp-160h]
  int v10; // [rsp+78h] [rbp-140h]
  int v11; // [rsp+80h] [rbp-138h]
  int v12; // [rsp+84h] [rbp-134h]

  v11 = -1;
  v12 = 0;
  v10 = 5;
  v9 = SmpUniqueProcessId;
  started = SmpStartCsr((__int64)v8, 0LL, 0LL);
  if ( started < 0 )
  {
    v4 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
    SmpGlobalLog[2 * v4 + 2] = 860;
    SmpGlobalLog[2 * v4 + 3] = started;
    *(_QWORD *)&SmpGlobalLog[2 * v4 + 4] = Instance;
    RtlInitUnicodeString(&DestinationString, L"Session Manager Core Session failure");
    Parameters[0] = (unsigned __int64)&DestinationString;
    Parameters[1] = started;
    SmpTerminate(Parameters, 1u, 2u);
    JUMPOUT(0x140010DCCLL);
  }
}
