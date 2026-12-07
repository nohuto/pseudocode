/*
 * XREFs of NtSetTimerEx
 * Callers:
 *     <none>
 * Callees:
 *     ExpSetTimer
 *     ExRaiseDatatypeMisalignment
 *     PoCaptureReasonContext
 *     PoDestroyReasonContext
 */

NTSTATUS NtSetTimerEx(
        HANDLE TimerHandle,
        TIMER_SET_INFORMATION_CLASS TimerSetInformationClass,
        PVOID TimerSetInformation,
        ULONG TimerSetInformationLength)
{
  LARGE_INTEGER *v4; // rbx
  KPROCESSOR_MODE PreviousMode; // si
  char *v7; // rcx
  unsigned __int64 QuadPart; // rcx
  _QWORD *v9; // rdi
  NTSTATUS v10; // eax
  NTSTATUS v11; // ebx
  NTSTATUS result; // eax
  char v13; // [rsp+50h] [rbp-48h] BYREF
  PVOID P; // [rsp+58h] [rbp-40h] BYREF
  __int128 v15; // [rsp+60h] [rbp-38h] BYREF
  __int128 v16; // [rsp+70h] [rbp-28h]
  __int128 v17; // [rsp+80h] [rbp-18h]

  v4 = (LARGE_INTEGER *)TimerSetInformation;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v13 = 0;
  P = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode && TimerSetInformationLength )
  {
    if ( ((unsigned __int8)TimerSetInformation & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v7 = (char *)TimerSetInformation + TimerSetInformationLength;
    if ( (unsigned __int64)v7 > 0x7FFFFFFF0000LL || v7 < TimerSetInformation )
    {
      MEMORY[0x7FFFFFFF0000] = 0;
    }
  }
  if ( TimerSetInformationClass )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  if ( TimerSetInformationLength != 48 )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  if ( PreviousMode )
  {
    v15 = *(_OWORD *)TimerSetInformation;
    v16 = *((_OWORD *)TimerSetInformation + 1);
    v17 = *((_OWORD *)TimerSetInformation + 2);
    v4 = (LARGE_INTEGER *)&v15;
  }
  if ( v4[4].LowPart > 0x7FFFFFFF )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  QuadPart = v4[3].QuadPart;
  if ( !QuadPart
    || (result = PoCaptureReasonContext(QuadPart, PreviousMode, 0LL, 0, (bool *)&v13, (__int64 *)&P), result >= 0) )
  {
    v9 = P;
    v10 = ExpSetTimer(
            TimerHandle,
            PreviousMode,
            v4,
            v4[1].QuadPart,
            v4[2].QuadPart,
            (__int64)P,
            v13,
            v4[4].LowPart,
            v4[4].HighPart,
            (_BYTE *)v4[5].QuadPart);
    v11 = v10;
    if ( v10 < 0 || v10 == STATUS_TIMER_RESUME_IGNORED )
    {
      if ( v9 )
      {
        PoDestroyReasonContext(v9);
      }
    }
    return v11;
  }
  return result;
}
