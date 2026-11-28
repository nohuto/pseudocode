/*
 * XREFs of BaseRegLoadKeyInternal @ 0x180101B78
 * Callers:
 *     RegLoadKeyA @ 0x180101850 (RegLoadKeyA.c)
 *     RegLoadKeyW @ 0x180101A30 (RegLoadKeyW.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall BaseRegLoadKeyInternal(void *a1, _UNICODE_STRING *a2, unsigned __int16 *a3)
{
  HANDLE ContainingDirectory; // rbx
  __int64 v6; // rcx
  const WCHAR *v7; // rcx
  PWCH v8; // rdi
  NTSTATUS v9; // ebx
  USHORT Length; // cx
  PWCH Buffer; // r8
  _UNICODE_STRING NtName; // [rsp+20h] [rbp-39h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+30h] [rbp-29h] BYREF
  _OBJECT_ATTRIBUTES FileObjectAttributes; // [rsp+50h] [rbp-9h] BYREF
  _OBJECT_ATTRIBUTES KeyObjectAttributes; // [rsp+80h] [rbp+27h] BYREF

  ContainingDirectory = 0LL;
  *(&KeyObjectAttributes.Length + 1) = 0;
  *(&KeyObjectAttributes.Attributes + 1) = 0;
  *(&FileObjectAttributes.Length + 1) = 0;
  *(&FileObjectAttributes.Attributes + 1) = 0;
  NtName = 0LL;
  memset(&RelativeName, 0, sizeof(RelativeName));
  if ( !a1 )
    return 87;
  if ( !a3 )
    return 87;
  v6 = *((_QWORD *)a3 + 1);
  if ( !v6 || !*a3 || (*(_BYTE *)a3 & 1) != 0 || *(_WORD *)(v6 + 2 * ((unsigned __int64)*a3 >> 1) - 2) )
    return 87;
  if ( !a2 )
  {
    a2 = 0LL;
    goto LABEL_9;
  }
  Length = a2->Length;
  if ( !a2->Length )
    return 87;
  if ( (Length & 1) != 0 )
    return 87;
  Buffer = a2->Buffer;
  if ( Buffer )
  {
    if ( Buffer[((unsigned __int64)a2->Length >> 1) - 1] )
      return 87;
  }
  a2->Length = Length - 2;
LABEL_9:
  if ( *a3 )
    *a3 -= 2;
  v7 = (const WCHAR *)*((_QWORD *)a3 + 1);
  KeyObjectAttributes.RootDirectory = a1;
  KeyObjectAttributes.ObjectName = a2;
  KeyObjectAttributes.Length = 48;
  KeyObjectAttributes.Attributes = 64;
  *(_OWORD *)&KeyObjectAttributes.SecurityDescriptor = 0LL;
  if ( !RtlDosPathNameToRelativeNtPathName_U(v7, &NtName, 0LL, &RelativeName) )
    return 87;
  v8 = NtName.Buffer;
  if ( RelativeName.RelativeName.Length )
  {
    ContainingDirectory = RelativeName.ContainingDirectory;
    NtName = RelativeName.RelativeName;
  }
  else
  {
    RelativeName.ContainingDirectory = 0LL;
  }
  FileObjectAttributes.Length = 48;
  FileObjectAttributes.ObjectName = &NtName;
  FileObjectAttributes.RootDirectory = ContainingDirectory;
  FileObjectAttributes.Attributes = 64;
  *(_OWORD *)&FileObjectAttributes.SecurityDescriptor = 0LL;
  v9 = NtLoadKey(&KeyObjectAttributes, &FileObjectAttributes);
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  return RtlNtStatusToDosError(v9);
}
