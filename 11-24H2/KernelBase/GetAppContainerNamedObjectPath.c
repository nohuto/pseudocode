/*
 * XREFs of GetAppContainerNamedObjectPath @ 0x1800BF810
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     RtlStringCchCopyW @ 0x1800BFAC0 (RtlStringCchCopyW.c)
 */

BOOL __cdecl GetAppContainerNamedObjectPath(
        HANDLE Token,
        PSID AppContainerSid,
        ULONG ObjectPathLength,
        LPWSTR ObjectPath,
        PULONG ReturnLength)
{
  __int64 v5; // rbx
  NTSTATUS AppContainerNamedObjectPath; // eax
  PWCH Buffer; // r8
  NTSTATUS v9; // ecx
  int v11; // ebx
  _UNICODE_STRING ObjectPatha; // [rsp+20h] [rbp-18h] BYREF

  v5 = ObjectPathLength;
  ObjectPatha = 0LL;
  if ( !ReturnLength )
  {
    v9 = -1073741811;
    goto LABEL_6;
  }
  if ( !ObjectPath && ObjectPathLength )
  {
    v9 = -1073741776;
    goto LABEL_6;
  }
  AppContainerNamedObjectPath = RtlGetAppContainerNamedObjectPath(Token, AppContainerSid, 1u, &ObjectPatha);
  if ( AppContainerNamedObjectPath < 0 )
  {
    v9 = AppContainerNamedObjectPath;
    goto LABEL_6;
  }
  Buffer = ObjectPatha.Buffer;
  if ( !ObjectPatha.Buffer )
  {
    v9 = -1073700352;
LABEL_6:
    BaseSetLastNTError(v9);
    return 0;
  }
  *ReturnLength = ObjectPatha.MaximumLength >> 1;
  if ( ObjectPatha.MaximumLength > (unsigned __int64)(2 * v5) )
  {
    RtlFreeUnicodeString(&ObjectPatha);
    v9 = -1073741789;
    goto LABEL_6;
  }
  v11 = RtlStringCchCopyW(ObjectPath, v5, Buffer);
  if ( v11 < 0 )
  {
    RtlFreeUnicodeString(&ObjectPatha);
    v9 = v11;
    goto LABEL_6;
  }
  RtlFreeUnicodeString(&ObjectPatha);
  return 1;
}
