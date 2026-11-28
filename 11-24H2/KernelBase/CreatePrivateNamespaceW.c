/*
 * XREFs of CreatePrivateNamespaceW @ 0x1800F08E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180066B50 (BaseFormatObjectAttributes.c)
 *     BasepAddPrefixAlias @ 0x1800F0A88 (BasepAddPrefixAlias.c)
 */

HANDLE __stdcall CreatePrivateNamespaceW(
        LPSECURITY_ATTRIBUTES lpPrivateNamespaceAttributes,
        LPVOID lpBoundaryDescriptor,
        LPCWSTR lpAliasPrefix)
{
  int inited; // eax
  __int64 v6; // r8
  NTSTATUS v8; // ecx
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+20h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-48h] BYREF
  _OWORD v11[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v12; // [rsp+58h] [rbp-18h]
  int v13; // [rsp+60h] [rbp-10h]
  HANDLE NamespaceHandle; // [rsp+98h] [rbp+28h] BYREF

  ObjectAttributes = 0LL;
  NamespaceHandle = 0LL;
  v12 = 0LL;
  v13 = 0;
  memset(v11, 0, sizeof(v11));
  DestinationString = 0LL;
  inited = RtlInitUnicodeStringEx(&DestinationString, lpAliasPrefix);
  if ( inited < 0 )
    goto LABEL_11;
  if ( lpPrivateNamespaceAttributes && lpPrivateNamespaceAttributes->bInheritHandle )
  {
    v8 = -1073741811;
    goto LABEL_10;
  }
  inited = BaseFormatObjectAttributes((__int64)v11, (__int64)lpPrivateNamespaceAttributes, 0LL, &ObjectAttributes);
  if ( inited < 0
    || (inited = NtCreatePrivateNamespace(
                   &NamespaceHandle,
                   0x2000000u,
                   ObjectAttributes,
                   (POBJECT_BOUNDARY_DESCRIPTOR)lpBoundaryDescriptor),
        inited < 0) )
  {
LABEL_11:
    v8 = inited;
    goto LABEL_10;
  }
  LOBYTE(v6) = 1;
  if ( (unsigned __int8)BasepAddPrefixAlias(&DestinationString, NamespaceHandle, v6) )
    return NamespaceHandle;
  NtDeletePrivateNamespace(NamespaceHandle);
  NtClose(NamespaceHandle);
  v8 = -1073741635;
LABEL_10:
  BaseSetLastNTError(v8);
  return 0LL;
}
