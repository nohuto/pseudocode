/*
 * XREFs of ?CreateShutdownEvent@@YAJPEBGKPEAPEAX@Z
 * Callers:
 *     ?InitiateWin32kCleanup@@YAHXZ
 *     RawInputThread
 * Callees:
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

NTSTATUS __fastcall CreateShutdownEvent(const unsigned __int16 *a1, __int64 a2, void **a3)
{
  int v4; // edi
  unsigned int *v6; // rax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-D0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR SourceString[256]; // [rsp+70h] [rbp-90h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  v4 = a2;
  v6 = (unsigned int *)SGDGetUserSessionState(a1, a2, a3);
  RtlStringCchPrintfW(SourceString, 0x100uLL, (size_t *)L"\\Sessions\\%ld\\BaseNamedObjects\\%ws", *v6, a1);
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = v4 | 0x240;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  return ZwCreateEvent(a3, 0x1F0003u, &ObjectAttributes, SynchronizationEvent, 0);
}
