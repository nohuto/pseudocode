/*
 * XREFs of SmpCheckDirectoryWritable
 * Callers:
 *     SmpShuffleMove
 * Callees:
 *     <none>
 */

__int64 __fastcall SmpCheckDirectoryWritable(const UNICODE_STRING *a1)
{
  unsigned __int32 v1; // ebx
  _IO_STATUS_BLOCK v3; // [rsp+30h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES v4; // [rsp+40h] [rbp-38h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp+8h] BYREF

  Handle = 0LL;
  v4.RootDirectory = 0LL;
  v4.ObjectName = a1;
  v4.Length = 48;
  *(_OWORD *)&v4.SecurityDescriptor = 0LL;
  v4.Attributes = OBJ_CASE_INSENSITIVE;
  v1 = NtOpenFile(&Handle, FILE_WRITE_DATA, &v4, &v3, FILE_SHARE_READ|FILE_SHARE_WRITE, 0);
  if ( Handle )
  {
    NtClose(Handle);
  }
  return v1;
}
