/*
 * XREFs of PoCaptureReasonContext
 * Callers:
 *     NtSetThreadExecutionState
 *     NtSetTimer
 *     NtSetTimerEx
 *     PoCreatePowerRequest
 *     PoCreateThermalRequest
 *     PopInitializeHighPerfPowerRequest
 *     PopPowerAggregatorInitialize
 *     PopPowerRequestCreateUserModeRequest
 *     PoRegisterSystemState
 * Callees:
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     PoGetRequester
 *     PopCaptureReasonContext
 */

__int64 __fastcall PoCaptureReasonContext(unsigned __int64 a1, char a2, void *a3, char a4, bool *a5, __int64 *a6)
{
  __int64 result; // rax
  NTSTATUS Requester; // edi
  __int128 v10; // [rsp+28h] [rbp-30h] BYREF
  __int128 v11; // [rsp+38h] [rbp-20h]
  __int64 v12; // [rsp+48h] [rbp-10h]

  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  *a6 = 0LL;
  if ( a1 && a2 )
  {
    if ( !a4 )
    {
      if ( (a1 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( a1 + 40 > 0x7FFFFFFF0000LL || a1 + 40 < a1 )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
      v10 = *(_OWORD *)a1;
      v11 = *(_OWORD *)(a1 + 16);
      v12 = *(_QWORD *)(a1 + 32);
      a1 = (unsigned __int64)&v10;
    }
    result = PopCaptureReasonContext(a1, a2, a5, a6);
  }
  else
  {
    result = PopCaptureReasonContext(a1, a2, a5, a6);
  }
  if ( (int)result >= 0 )
  {
    Requester = PoGetRequester(a2, a3, *a6);
    if ( Requester < 0 )
    {
      if ( *a6 )
      {
        ExFreePoolWithTag((PVOID)*a6, 'xCRP');
        *a6 = 0LL;
      }
    }
    return (unsigned int)Requester;
  }
  return result;
}
