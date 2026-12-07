/*
 * XREFs of SaferpIsV2PolicyPresent
 * Callers:
 *     LdrpCodeAuthzCheckDllAllowedSrpV2
 * Callees:
 *     __security_check_cookie
 *     NtClose
 *     NtOpenFile
 *     NtOpenKey
 *     NtQueryValueKey
 */

__int64 __fastcall SaferpIsV2PolicyPresent(_DWORD *a1)
{
  NTSTATUS v2; // eax
  NTSTATUS v3; // ebx
  HANDLE v5; // rcx
  HANDLE KeyHandle; // [rsp+30h] [rbp-39h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-31h] BYREF
  HANDLE FileHandle; // [rsp+40h] [rbp-29h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+48h] [rbp-21h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+60h] [rbp-9h] BYREF
  int v11; // [rsp+64h] [rbp-5h]
  int v12; // [rsp+68h] [rbp-1h]
  int v13; // [rsp+6Ch] [rbp+3h]

  *a1 = 0;
  KeyHandle = 0LL;
  v2 = NtOpenKey(&KeyHandle, 0x20119u, (POBJECT_ATTRIBUTES)&stru_180133610);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( v2 != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      goto LABEL_7;
    }
    goto LABEL_15;
  }
  v3 = NtQueryValueKey(
         KeyHandle,
         &stru_180133600,
         KeyValuePartialInformation,
         KeyValueInformation,
         0x50u,
         &ResultLength);
  if ( v3 >= 0 && v11 == 4 && v12 == 4 )
  {
    *a1 = v13 != 0;
  }
  else
  {
    v3 = 0;
  }
  if ( !*a1 )
  {
    if ( NtOpenFile(
           &FileHandle,
           SYNCHRONIZE,
           (POBJECT_ATTRIBUTES)&stru_180134698,
           &IoStatusBlock,
           FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
           FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT|FILE_OPEN_FOR_BACKUP_INTENT) >= 0 )
    {
      v5 = FileHandle;
      *a1 = 1;
      NtClose(v5);
    }
LABEL_15:
    v3 = 0;
  }
LABEL_7:
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
  }
  return (unsigned int)v3;
}
