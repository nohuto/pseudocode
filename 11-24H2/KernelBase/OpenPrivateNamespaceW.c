/*
 * XREFs of OpenPrivateNamespaceW @ 0x1800F09F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BasepAddPrefixAlias @ 0x1800F0A88 (BasepAddPrefixAlias.c)
 */

HANDLE __stdcall OpenPrivateNamespaceW(LPVOID lpBoundaryDescriptor, LPCWSTR lpAliasPrefix)
{
  NTSTATUS inited; // eax
  NTSTATUS v4; // ecx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  HANDLE NamespaceHandle; // [rsp+50h] [rbp+18h] BYREF

  NamespaceHandle = 0LL;
  DestinationString = 0LL;
  inited = RtlInitUnicodeStringEx(&DestinationString, lpAliasPrefix);
  if ( inited < 0
    || (inited = NtOpenPrivateNamespace(
                   &NamespaceHandle,
                   0x2000000u,
                   0LL,
                   (POBJECT_BOUNDARY_DESCRIPTOR)lpBoundaryDescriptor),
        inited < 0) )
  {
    v4 = inited;
LABEL_4:
    BaseSetLastNTError(v4);
    return 0LL;
  }
  if ( !(unsigned __int8)BasepAddPrefixAlias(&DestinationString, NamespaceHandle, 0LL) )
  {
    NtClose(NamespaceHandle);
    v4 = -1073741635;
    goto LABEL_4;
  }
  return NamespaceHandle;
}
