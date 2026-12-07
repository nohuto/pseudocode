/*
 * XREFs of UserSetLastStatus
 * Callers:
 *     NtUserGetDpiForMonitor
 *     NtUserGetPrecisionTouchPadConfiguration
 *     NtUserSetPrecisionTouchPadConfiguration
 * Callees:
 *     UserSetLastError
 */

_NT_TIB *__fastcall UserSetLastStatus(NTSTATUS Status)
{
  NTSTATUS v2; // ebx
  _NT_TIB *result; // rax
  ULONG v4; // eax

  if ( (Status & 0x1FFF0000) == 0x3F0000 || (Status & 0x1FFF0000) == 0x3E0000 )
  {
    v2 = 0;
    if ( Status < 0 )
    {
      v2 = STATUS_UNSUCCESSFUL;
    }
  }
  else
  {
    v2 = Status;
  }
  result = (_NT_TIB *)KeIsAttachedProcess();
  if ( !(_BYTE)result )
  {
    LODWORD(KeGetPcr()->NtTib.Self[83].ArbitraryUserPointer) = Status;
    if ( PsGetCurrentProcessWow64Process() )
    {
      HIDWORD(KeGetPcr()->NtTib.Self[200].Self) = Status;
    }
    v4 = RtlNtStatusToDosError(v2);
    return UserSetLastError(v4);
  }
  return result;
}
