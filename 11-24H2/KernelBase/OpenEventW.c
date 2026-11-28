/*
 * XREFs of OpenEventW @ 0x180069D20
 * Callers:
 *     OpenEventA @ 0x180069C50 (OpenEventA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BasepGetNamedObjectDirectoryForToken @ 0x1800689D0 (BasepGetNamedObjectDirectoryForToken.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HANDLE __stdcall OpenEventW(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCWSTR lpName)
{
  void *v5; // rbx
  int v6; // eax
  int v8; // r15d
  NTSTATUS NamedObjectDirectoryForToken; // r14d
  HANDLE v10; // rcx
  HANDLE TokenHandle; // [rsp+38h] [rbp-29h] BYREF
  HANDLE EventHandle; // [rsp+40h] [rbp-21h] BYREF
  __int64 ThreadInformation; // [rsp+48h] [rbp-19h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-11h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-1h] BYREF
  HANDLE v16; // [rsp+D8h] [rbp+77h] BYREF
  HANDLE Handle; // [rsp+E0h] [rbp+7Fh] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  EventHandle = 0LL;
  DestinationString = 0LL;
  if ( !lpName )
  {
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
  RtlInitUnicodeString(&DestinationString, lpName);
  v5 = (void *)BaseNamedObjectDirectory;
  v16 = 0LL;
  TokenHandle = 0LL;
  ThreadInformation = 0LL;
  Handle = 0LL;
  if ( BaseNamedObjectDirectory )
    goto LABEL_3;
  v5 = 0LL;
  v8 = 0;
  if ( NtCurrentTeb()->IsImpersonating )
  {
    NamedObjectDirectoryForToken = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 4u, 1u, &v16);
    if ( NamedObjectDirectoryForToken < 0 )
      goto LABEL_15;
    NamedObjectDirectoryForToken = NtSetInformationThread(
                                     (HANDLE)0xFFFFFFFFFFFFFFFELL,
                                     ThreadImpersonationToken,
                                     &ThreadInformation,
                                     8u);
    if ( NamedObjectDirectoryForToken < 0 )
      goto LABEL_15;
    v8 = 1;
  }
  NamedObjectDirectoryForToken = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
  if ( NamedObjectDirectoryForToken >= 0 )
  {
    NamedObjectDirectoryForToken = BasepGetNamedObjectDirectoryForToken(TokenHandle, 0, 1, 15LL, &Handle);
    if ( NamedObjectDirectoryForToken >= 0 )
    {
      if ( !_InterlockedCompareExchange64(&BaseNamedObjectDirectory, (signed __int64)Handle, 0LL) )
        Handle = 0LL;
      v5 = (void *)BaseNamedObjectDirectory;
    }
  }
LABEL_15:
  v10 = v16;
  if ( v16 )
  {
    if ( v8 )
    {
      NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &v16, 8u);
      v10 = v16;
    }
    NtClose(v10);
  }
  if ( TokenHandle )
    NtClose(TokenHandle);
  if ( Handle )
    NtClose(Handle);
  if ( NamedObjectDirectoryForToken < 0 )
  {
    BaseSetLastNTError(NamedObjectDirectoryForToken);
    return 0LL;
  }
LABEL_3:
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = v5;
  ObjectAttributes.Attributes = bInheritHandle ? 2 : 0;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( pfnAdjustObjectAttributesForPrivateNamespace )
    pfnAdjustObjectAttributesForPrivateNamespace(&ObjectAttributes);
  v6 = NtOpenEvent(&EventHandle, dwDesiredAccess, &ObjectAttributes);
  if ( v6 >= 0 )
    return EventHandle;
  BaseSetLastNTError(v6);
  return 0LL;
}
