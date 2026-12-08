/*
 * XREFs of IopGetFileVolumeNameInformation
 * Callers:
 *     NtQueryInformationFile
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     ObQueryNameString
 */

NTSTATUS __fastcall IopGetFileVolumeNameInformation(void *a1, PIO_STATUS_BLOCK a2, _DWORD *a3, int a4)
{
  unsigned int v6; // ebx
  NTSTATUS result; // eax
  unsigned int Length; // esi
  NTSTATUS v9; // ebx
  ULONG ReturnLength[4]; // [rsp+20h] [rbp-248h] BYREF
  _OBJECT_NAME_INFORMATION ObjectNameInfo; // [rsp+30h] [rbp-238h] BYREF

  ReturnLength[0] = 0;
  v6 = a4 - 4;
  result = ObQueryNameString(a1, &ObjectNameInfo, 0x200u, ReturnLength);
  if ( result < 0 )
  {
    a2->Status = result;
    a2->Information = 0LL;
  }
  else
  {
    Length = ObjectNameInfo.Name.Length;
    if ( v6 < ObjectNameInfo.Name.Length )
    {
      Length = v6 & 0xFFFFFFFE;
    }
    v9 = v6 < ObjectNameInfo.Name.Length ? 0x80000005 : 0;
    *a3 = ObjectNameInfo.Name.Length;
    memmove(a3 + 1, ObjectNameInfo.Name.Buffer, Length);
    a2->Status = v9;
    a2->Information = Length + 4;
    return v9;
  }
  return result;
}
