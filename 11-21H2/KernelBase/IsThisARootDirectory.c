/*
 * XREFs of IsThisARootDirectory @ 0x180015A48
 * Callers:
 *     GetVolumeInformationW @ 0x180015860 (GetVolumeInformationW.c)
 *     GetDriveTypeW @ 0x1800427A0 (GetDriveTypeW.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

__int64 __fastcall IsThisARootDirectory(void *a1, _UNICODE_STRING *a2)
{
  unsigned int v2; // edi
  NTSTATUS v4; // eax
  NTSTATUS v6; // ebx
  ULONG DataWritten; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE SymbolicLinkHandle; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING LinkTarget; // [rsp+40h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-80h] BYREF
  _DWORD FileInformation[136]; // [rsp+90h] [rbp-70h] BYREF
  char v13; // [rsp+2B0h] [rbp+1B0h] BYREF

  v2 = 0;
  if ( a1
    && NtQueryInformationFile(a1, &IoStatusBlock, FileInformation, 0x218u, FileNameInformation) >= 0
    && *((_WORD *)&FileInformation[1] + (unsigned int)((FileInformation[0] >> 1) - 1)) == 92 )
  {
    return 1;
  }
  else if ( a2 )
  {
    ObjectAttributes.Length = 48;
    a2->Length -= 2;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 64;
    ObjectAttributes.ObjectName = a2;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v4 = NtOpenSymbolicLinkObject(&SymbolicLinkHandle, 1u, &ObjectAttributes);
    a2->Length += 2;
    if ( v4 >= 0 )
    {
      LinkTarget.Buffer = (PWCH)&v13;
      *(_DWORD *)&LinkTarget.Length = 68157440;
      DataWritten = 0;
      v6 = NtQuerySymbolicLinkObject(SymbolicLinkHandle, &LinkTarget, &DataWritten);
      NtClose(SymbolicLinkHandle);
      if ( v6 >= 0 )
        return 1;
    }
  }
  return v2;
}
