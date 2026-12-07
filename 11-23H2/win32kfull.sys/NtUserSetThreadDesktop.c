/*
 * XREFs of NtUserSetThreadDesktop
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 *     xxxSetThreadDesktop
 */

BOOL NtUserSetThreadDesktop(HDESK DesktopHandle)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rcx
  NTSTATUS v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  ULONG v11; // eax
  PVOID Object; // [rsp+38h] [rbp+10h] BYREF

  Object = 0LL;
  EnterCrit(0LL, 0LL);
  LOBYTE(v2) = 1;
  v5 = ValidateHdesk((__int64)DesktopHandle, v2, 0LL, (__int64)&Object);
  if ( v5 < 0 )
  {
    if ( DesktopHandle || PsGetCurrentProcess(v4, v3) != gpepCSRSS )
    {
      LODWORD(DesktopHandle) = 0;
      goto LABEL_9;
    }
    v5 = xxxSetThreadDesktop(0LL, 0LL);
    LOBYTE(DesktopHandle) = v5 >= 0;
  }
  else
  {
    v5 = xxxSetThreadDesktop(DesktopHandle, (__int64)Object);
    DesktopHandle = (HDESK)(v5 >= 0);
    ObfDereferenceObject(Object);
  }
  if ( v5 < 0 )
  {
LABEL_9:
    v11 = RtlNtStatusToDosError(v5);
    UserSetLastError(v11);
  }
  UserSessionSwitchLeaveCrit(v7, v6, v8, v9);
  return (int)DesktopHandle;
}
