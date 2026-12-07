/*
 * XREFs of ?CreateDesktopNotificationEvent@@YAJPEAX@Z
 * Callers:
 *     xxxCreateWindowStation
 * Callees:
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

NTSTATUS __fastcall CreateDesktopNotificationEvent(void *a1, __int64 a2, __int64 a3)
{
  unsigned int *v4; // rax
  NTSTATUS result; // eax
  WCHAR *v6; // rdx
  NTSTATUS v7; // ebx
  HANDLE DirectoryHandle; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE EventHandle; // [rsp+50h] [rbp-B8h] BYREF
  PVOID DestinationString[3]; // [rsp+58h] [rbp-B0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-98h] BYREF
  WCHAR SourceString[256]; // [rsp+A8h] [rbp-60h] BYREF

  EventHandle = 0LL;
  *(_OWORD *)&DestinationString[1] = 0LL;
  DirectoryHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  if ( gbNonServiceSession )
  {
    v4 = (unsigned int *)SGDGetUserSessionState(a1, a2, a3);
    result = RtlStringCchPrintfW(SourceString, 0x100uLL, (size_t *)L"\\Sessions\\%ld\\BaseNamedObjects", *v4);
    if ( result < 0 )
    {
      return result;
    }
    v6 = SourceString;
  }
  else
  {
    v6 = L"\\BaseNamedObjects";
  }
  RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], v6);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&DestinationString[1];
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = ZwOpenDirectoryObject(&DirectoryHandle, 0x2000Fu, &ObjectAttributes);
  if ( v7 >= 0 )
  {
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"WinSta0_DesktopSwitch");
    ObjectAttributes.SecurityDescriptor = a1;
    ObjectAttributes.RootDirectory = DirectoryHandle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&DestinationString[1];
    ObjectAttributes.Attributes = OBJ_OPENIF|OBJ_KERNEL_HANDLE;
    ObjectAttributes.SecurityQualityOfService = 0LL;
    v7 = ZwCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
    ZwClose(DirectoryHandle);
    if ( v7 >= 0 )
    {
      DestinationString[0] = 0LL;
      v7 = ObReferenceObjectByHandle(EventHandle, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 0, DestinationString, 0LL);
      gpEventSwitchDesktop = DestinationString[0];
      if ( v7 >= 0 )
      {
        KeAttachProcess(gpepCSRSS);
        v7 = ObOpenObjectByPointer(gpEventSwitchDesktop, 0, 0LL, 0x1F0003u, 0LL, 0, &ghEventSwitchDesktop);
        KeDetachProcess();
      }
      ZwClose(EventHandle);
    }
  }
  return v7;
}
