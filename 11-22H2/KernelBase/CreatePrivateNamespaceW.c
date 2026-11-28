/*
 * XREFs of CreatePrivateNamespaceW @ 0x18007DE50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     BaseFormatObjectAttributes @ 0x180044ED0 (BaseFormatObjectAttributes.c)
 *     sub_18007DF0C @ 0x18007DF0C (sub_18007DF0C.c)
 */

HANDLE __stdcall CreatePrivateNamespaceW(
        LPSECURITY_ATTRIBUTES lpPrivateNamespaceAttributes,
        LPVOID lpBoundaryDescriptor,
        LPCWSTR lpAliasPrefix)
{
  int inited; // eax
  __int64 v6; // r8
  NTSTATUS v8; // ecx
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+20h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v11[64]; // [rsp+38h] [rbp-40h] BYREF
  HANDLE NamespaceHandle; // [rsp+98h] [rbp+20h] BYREF

  inited = RtlInitUnicodeStringEx(&DestinationString, lpAliasPrefix);
  if ( inited < 0 )
    goto LABEL_8;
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
LABEL_8:
    v8 = inited;
  }
  else
  {
    LOBYTE(v6) = 1;
    if ( (unsigned __int8)sub_18007DF0C(&DestinationString, NamespaceHandle, v6) )
      return NamespaceHandle;
    NtDeletePrivateNamespace(NamespaceHandle);
    NtClose(NamespaceHandle);
    v8 = -1073741635;
  }
LABEL_10:
  sub_18002BF60(v8);
  return 0LL;
}
