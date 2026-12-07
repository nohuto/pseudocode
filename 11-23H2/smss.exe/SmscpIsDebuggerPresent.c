/*
 * XREFs of SmscpIsDebuggerPresent
 * Callers:
 *     SmscpParseArgs
 * Callees:
 *     <none>
 */

__int64 SmscpIsDebuggerPresent()
{
  NTSTATUS v0; // ebx
  _IO_STATUS_BLOCK v2; // [rsp+30h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES v3; // [rsp+40h] [rbp-38h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp+8h] BYREF

  v3.Length = 48;
  v3.RootDirectory = 0LL;
  v3.Attributes = OBJ_CASE_INSENSITIVE;
  v3.ObjectName = (PCUNICODE_STRING)L":<";
  *(_OWORD *)&v3.SecurityDescriptor = 0LL;
  v0 = NtOpenFile(
         &Handle,
         FILE_GENERIC_READ,
         &v3,
         &v2,
         FILE_SHARE_READ|FILE_SHARE_DELETE,
         FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE);
  if ( v0 >= 0 )
  {
    NtClose(Handle);
  }
  return (unsigned int)v0;
}
