/*
 * XREFs of TppRaiseHandleStatus
 * Callers:
 *     TppJobpRundownJob
 *     TppSetupNextWait
 *     TppWaitTimerExpiration
 * Callees:
 *     __security_check_cookie
 *     RtlRaiseException
 */

void __fastcall TppRaiseHandleStatus(int a1, unsigned __int64 a2, unsigned __int64 a3)
{
  void (__cdecl *v3)(PTP_CALLBACK_INSTANCE, PVOID, PTP_WAIT, TP_WAIT_RESULT); // r9
  __int64 v4; // rax
  EXCEPTION_RECORD ExceptionRecord; // [rsp+20h] [rbp-59h] BYREF

  if ( a3 )
  {
    v3 = *(void (__cdecl **)(PTP_CALLBACK_INSTANCE, PVOID, PTP_WAIT, TP_WAIT_RESULT))(a3 + 80);
    ExceptionRecord.NumberParameters = 5;
    if ( v3 == RtlpTpWaitCallback && (v4 = *(_QWORD *)(a3 + 88), *(_QWORD *)(v4 + 32)) )
    {
      ExceptionRecord.ExceptionInformation[4] = *(_QWORD *)(v4 + 32);
    }
    else
    {
      ExceptionRecord.ExceptionInformation[4] = (unsigned __int64)v3;
    }
  }
  else
  {
    ExceptionRecord.NumberParameters = 4;
  }
  ExceptionRecord.ExceptionRecord = 0LL;
  ExceptionRecord.ExceptionInformation[3] = 0LL;
  ExceptionRecord.ExceptionInformation[0] = a1;
  ExceptionRecord.ExceptionCode = -1073740022;
  ExceptionRecord.ExceptionInformation[1] = a2;
  ExceptionRecord.ExceptionInformation[2] = a3;
  ExceptionRecord.ExceptionFlags = 1;
  RtlRaiseException(&ExceptionRecord);
}
