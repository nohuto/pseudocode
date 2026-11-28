/*
 * XREFs of sub_180184B84 @ 0x180184B84
 * Callers:
 *     RegRestoreKeyA @ 0x18014FDE0 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x18014FF30 (RegRestoreKeyW.c)
 * Callees:
 *     sub_1800B4EAC @ 0x1800B4EAC (sub_1800B4EAC.c)
 *     sub_180184280 @ 0x180184280 (sub_180184280.c)
 */

ULONG __fastcall sub_180184B84(HANDLE KeyHandle, __int16 *a2, ULONG a3)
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
      *(_DWORD *)&Source.Length = 0;
      Source.Buffer = 0LL;
      v9 = sub_180184280(KeyHandle, &Source, 0, 0x2000000, &KeyHandlea, 0LL);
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
      if ( sub_1800B4EAC() )
        TermsrvRestoreKey(KeyHandle, FileHandle, a3);
    }
  }
  return RtlNtStatusToDosError(v9);
}
