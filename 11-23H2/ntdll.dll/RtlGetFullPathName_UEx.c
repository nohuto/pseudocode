/*
 * XREFs of RtlGetFullPathName_UEx
 * Callers:
 *     RtlDosSearchPath_U
 *     RtlGetFileMUIPath
 *     RtlGetFullPathName_U
 * Callees:
 *     RtlGetFullPathName_Ustr
 *     RtlInitUnicodeStringEx
 */

NTSTATUS RtlGetFullPathName_UEx(
        PCWSTR FileName,
        ULONG BufferLength,
        PWSTR Buffer,
        PWSTR *FilePart,
        ULONG *BytesRequired)
{
  ULONG *v5; // rbx
  NTSTATUS result; // eax
  ULONG FullPathName_Ustr; // eax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  v5 = BytesRequired;
  if ( BytesRequired )
  {
    *BytesRequired = 0;
  }
  result = RtlInitUnicodeStringEx(&DestinationString, FileName);
  if ( result >= 0 )
  {
    FullPathName_Ustr = RtlGetFullPathName_Ustr(
                          &DestinationString.Length,
                          BufferLength,
                          Buffer,
                          FilePart,
                          0LL,
                          (__int64)&BytesRequired);
    if ( FullPathName_Ustr )
    {
      if ( v5 )
      {
        *v5 = FullPathName_Ustr;
      }
      return 0;
    }
    else
    {
      return STATUS_OBJECT_NAME_INVALID;
    }
  }
  return result;
}
