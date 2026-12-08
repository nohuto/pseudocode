/*
 * XREFs of RtlDoesFileExists_UstrEx
 * Callers:
 *     RtlDoesFileExists_UEx
 *     RtlDosSearchPath_Ustr
 *     sxsisol_RespectDotLocal
 * Callees:
 *     __security_check_cookie
 *     NtClose
 *     RtlFreeHeap
 *     RtlpDosPathNameToRelativeNtPathName
 *     ZwQueryAttributesFile
 */

// local variable allocation has failed, the output may be wrong!
bool __fastcall RtlDoesFileExists_UstrEx(int a1, char a2)
{
  bool v2; // bl
  PVOID v4; // rsi
  HANDLE ContainingDirectory; // rax
  NTSTATUS v6; // edi
  PVOID BaseAddress[2]; // [rsp+40h] [rbp-49h] BYREF
  _RTL_RELATIVE_NAME_U v9; // [rsp+50h] [rbp-39h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-19h] BYREF
  _FILE_BASIC_INFORMATION FileInformation; // [rsp+A0h] [rbp+17h] BYREF

  v2 = 0;
  if ( (int)RtlpDosPathNameToRelativeNtPathName(
              2,
              *(UNICODE_STRING **)&a1,
              0LL,
              (_UNICODE_STRING *)BaseAddress,
              0LL,
              0LL,
              &v9) < 0 )
  {
    return 0;
  }
  v4 = BaseAddress[1];
  if ( v9.RelativeName.Length )
  {
    ContainingDirectory = v9.ContainingDirectory;
    *(UNICODE_STRING *)BaseAddress = v9.RelativeName;
  }
  else
  {
    ContainingDirectory = 0LL;
    v9.ContainingDirectory = 0LL;
  }
  ObjectAttributes.RootDirectory = ContainingDirectory;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)BaseAddress;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = ZwQueryAttributesFile(&ObjectAttributes, &FileInformation);
  if ( v9.CurDirRef && _InterlockedExchangeAdd(&v9.CurDirRef->ReferenceCount, 0xFFFFFFFF) == 1 )
  {
    NtClose(v9.CurDirRef->DirectoryHandle);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9.CurDirRef);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
  if ( v6 >= 0 )
  {
    return 1;
  }
  if ( v6 == STATUS_ACCESS_DENIED || v6 == STATUS_SHARING_VIOLATION )
  {
    return a2 != 0;
  }
  return v2;
}
