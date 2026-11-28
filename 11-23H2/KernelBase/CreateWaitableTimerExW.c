/*
 * XREFs of CreateWaitableTimerExW @ 0x180043E80
 * Callers:
 *     CreateWaitableTimerW @ 0x180086560 (CreateWaitableTimerW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180044DC0 (BaseFormatObjectAttributes.c)
 */

HANDLE __stdcall CreateWaitableTimerExW(
        LPSECURITY_ATTRIBUTES lpTimerAttributes,
        LPCWSTR lpTimerName,
        DWORD dwFlags,
        DWORD dwDesiredAccess)
{
  _UNICODE_STRING *p_DestinationString; // r8
  NTSTATUS v8; // eax
  ULONG v9; // ecx
  NTSTATUS v11; // ecx
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-58h] BYREF
  HANDLE TimerHandle; // [rsp+38h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v15[48]; // [rsp+50h] [rbp-38h] BYREF

  if ( (dwFlags & 0xFFFFFFFC) != 0 )
  {
    v11 = -1073741583;
    goto LABEL_14;
  }
  if ( lpTimerName )
  {
    RtlInitUnicodeString(&DestinationString, lpTimerName);
    p_DestinationString = &DestinationString;
  }
  else
  {
    p_DestinationString = 0LL;
  }
  v8 = BaseFormatObjectAttributes(v15, lpTimerAttributes, p_DestinationString, &ObjectAttributes);
  if ( v8 < 0
    || ((dwFlags & 2) != 0
      ? (v8 = NtCreateTimer2(&TimerHandle, 0LL, ObjectAttributes, (dwFlags << 31) | 4, dwDesiredAccess))
      : (v8 = NtCreateTimer(&TimerHandle, dwDesiredAccess, ObjectAttributes, (TIMER_TYPE)!(dwFlags & 1))),
        v8 < 0) )
  {
    v11 = v8;
LABEL_14:
    BaseSetLastNTError(v11);
    return 0LL;
  }
  if ( v8 == 0x40000000 )
    v9 = 183;
  else
    v9 = 0;
  RtlSetLastWin32Error(v9);
  return TimerHandle;
}
