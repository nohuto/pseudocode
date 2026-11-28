/*
 * XREFs of QueryMemoryResourceNotification @ 0x1800B56D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall QueryMemoryResourceNotification(HANDLE ResourceNotificationHandle, PBOOL ResourceState)
{
  BOOL v2; // ebx
  int v4; // eax
  BOOL result; // eax
  __int64 EventInformation; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  EventInformation = 0LL;
  if ( (char *)ResourceNotificationHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL && ResourceState )
  {
    v4 = NtQueryEvent(ResourceNotificationHandle, EventBasicInformation, &EventInformation, 8u, 0LL);
    if ( v4 >= 0 )
    {
      result = 1;
      LOBYTE(v2) = HIDWORD(EventInformation) == 1;
      *ResourceState = v2;
      return result;
    }
    BaseSetLastNTError(v4);
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
  }
  return 0;
}
