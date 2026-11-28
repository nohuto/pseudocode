/*
 * XREFs of QueryMemoryResourceNotification @ 0x180084DC0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

BOOL __stdcall QueryMemoryResourceNotification(HANDLE ResourceNotificationHandle, PBOOL ResourceState)
{
  BOOL v3; // ebx
  int v4; // eax
  BOOL result; // eax
  char EventInformation; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]

  if ( (char *)ResourceNotificationHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL && (v3 = 0, ResourceState) )
  {
    v4 = NtQueryEvent(ResourceNotificationHandle, EventBasicInformation, &EventInformation, 8u, 0LL);
    if ( v4 >= 0 )
    {
      result = 1;
      LOBYTE(v3) = v7 == 1;
      *ResourceState = v3;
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
