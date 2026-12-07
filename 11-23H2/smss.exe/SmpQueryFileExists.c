/*
 * XREFs of SmpQueryFileExists
 * Callers:
 *     SmpGetDumpDestination
 *     SmpShuffleMove
 * Callees:
 *     <none>
 */

char __fastcall SmpQueryFileExists(const UNICODE_STRING *a1)
{
  _IO_STATUS_BLOCK v2; // [rsp+30h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES v3; // [rsp+40h] [rbp-38h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp+8h] BYREF

  v3.RootDirectory = 0LL;
  v3.ObjectName = a1;
  v3.Length = 48;
  v3.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&v3.SecurityDescriptor = 0LL;
  if ( NtOpenFile(&Handle, 0x100080u, &v3, &v2, FILE_SHARE_READ|FILE_SHARE_WRITE, FILE_SYNCHRONOUS_IO_NONALERT) < 0 )
  {
    return 0;
  }
  NtClose(Handle);
  return 1;
}
