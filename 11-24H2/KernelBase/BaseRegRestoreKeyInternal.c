/*
 * XREFs of BaseRegRestoreKeyInternal @ 0x1801948A8
 * Callers:
 *     RegRestoreKeyA @ 0x18013B9A0 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x18013BAF0 (RegRestoreKeyW.c)
 * Callees:
 *     BaseRegOpenClassKey @ 0x18004F300 (BaseRegOpenClassKey.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180129D54 (IsTermsrvDeleteKeyPresent.c)
 */

ULONG __fastcall BaseRegRestoreKeyInternal(HANDLE KeyHandle, __int16 *a2, ULONG a3)
{
  const WCHAR *v5; // rcx
  __int16 v6; // ax
  PWCH Buffer; // r14
  HANDLE ContainingDirectory; // rax
  NTSTATUS v9; // ebx
  _UNICODE_STRING NtName; // [rsp+30h] [rbp-49h] BYREF
  UNICODE_STRING Source; // [rsp+40h] [rbp-39h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-29h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+60h] [rbp-19h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp+7h] BYREF
  HANDLE FileHandle; // [rsp+E0h] [rbp+67h] BYREF
  HANDLE KeyHandlea; // [rsp+F8h] [rbp+7Fh] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  NtName = 0LL;
  memset(&RelativeName, 0, sizeof(RelativeName));
  IoStatusBlock = 0LL;
  if ( !KeyHandle )
    return 87;
  if ( !a2 )
    return 87;
  v5 = (const WCHAR *)*((_QWORD *)a2 + 1);
  if ( !v5 )
    return 87;
  v6 = *a2;
  if ( (*a2 & 1) != 0 )
    return 87;
  if ( v6 )
    *a2 = v6 - 2;
  if ( !RtlDosPathNameToRelativeNtPathName_U(v5, &NtName, 0LL, &RelativeName) )
    return 87;
  Buffer = NtName.Buffer;
  if ( RelativeName.RelativeName.Length )
  {
    ContainingDirectory = RelativeName.ContainingDirectory;
    NtName = RelativeName.RelativeName;
  }
  else
  {
    ContainingDirectory = 0LL;
    RelativeName.ContainingDirectory = 0LL;
  }
  ObjectAttributes.RootDirectory = ContainingDirectory;
  ObjectAttributes.ObjectName = &NtName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = NtOpenFile(&FileHandle, 0x80100000, &ObjectAttributes, &IoStatusBlock, 1u, 0x20u);
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( v9 >= 0 )
  {
    if ( ((unsigned __int8)KeyHandle & 2) != 0 )
    {
      KeyHandlea = 0LL;
      *(_QWORD *)&Source.Length = 0LL;
      Source.Buffer = 0LL;
      v9 = BaseRegOpenClassKey(KeyHandle, &Source, 0, 0x2000000u, (__int64)&KeyHandlea, 0LL);
      if ( v9 >= 0 )
      {
        v9 = NtRestoreKey(KeyHandlea, FileHandle, a3);
        NtClose(KeyHandlea);
      }
    }
    else
    {
      v9 = NtRestoreKey(KeyHandle, FileHandle, a3);
    }
    NtClose(FileHandle);
    if ( v9 >= 0 && (a3 & 1) == 0 )
    {
      if ( IsTermsrvDeleteKeyPresent() )
        TermsrvRestoreKey(KeyHandle, FileHandle, a3);
    }
  }
  return RtlNtStatusToDosError(v9);
}
