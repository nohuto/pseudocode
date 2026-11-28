/*
 * XREFs of GetAppContainerNamedObjectPath @ 0x1800047F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007940 @ 0x180007940 (sub_180007940.c)
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __cdecl GetAppContainerNamedObjectPath(
        HANDLE Token,
        PSID AppContainerSid,
        ULONG ObjectPathLength,
        LPWSTR ObjectPath,
        PULONG ReturnLength)
{
  __int64 v6; // rbx
  NTSTATUS AppContainerNamedObjectPath; // eax
  __int64 v8; // rcx
  int v10; // ebx
  _UNICODE_STRING ObjectPatha; // [rsp+20h] [rbp-18h] BYREF

  v6 = ObjectPathLength;
  if ( !ReturnLength )
  {
    v8 = 3221225485LL;
    goto LABEL_6;
  }
  if ( !ObjectPath && ObjectPathLength )
  {
    v8 = 3221225520LL;
    goto LABEL_6;
  }
  AppContainerNamedObjectPath = RtlGetAppContainerNamedObjectPath(Token, AppContainerSid, 1u, &ObjectPatha);
  if ( AppContainerNamedObjectPath < 0 )
  {
    v8 = (unsigned int)AppContainerNamedObjectPath;
    goto LABEL_6;
  }
  if ( !ObjectPatha.Buffer )
  {
    v8 = 3221266944LL;
LABEL_6:
    sub_18002BF60(v8);
    return 0;
  }
  *ReturnLength = ObjectPatha.MaximumLength >> 1;
  if ( ObjectPatha.MaximumLength > (unsigned __int64)(2 * v6) )
  {
    RtlFreeUnicodeString(&ObjectPatha);
    v8 = 3221225507LL;
    goto LABEL_6;
  }
  v10 = sub_180007940(ObjectPath, v6);
  if ( v10 < 0 )
  {
    RtlFreeUnicodeString(&ObjectPatha);
    v8 = (unsigned int)v10;
    goto LABEL_6;
  }
  RtlFreeUnicodeString(&ObjectPatha);
  return 1;
}
