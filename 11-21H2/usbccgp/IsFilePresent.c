/*
 * XREFs of IsFilePresent @ 0x1C000EE78
 * Callers:
 *     IHVPrinterDriversAllowed @ 0x1C000EE58 (IHVPrinterDriversAllowed.c)
 * Callees:
 *     <none>
 */

__int64 IsFilePresent()
{
  unsigned int v0; // ebx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  HANDLE FileHandle; // [rsp+90h] [rbp+10h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  v0 = 0;
  FileHandle = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\SystemRoot\\System32\\DafIppUsb.Dll");
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.Attributes = 576;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.Length = 0LL;
  ObjectAttributes.Length = 48;
  IoStatusBlock = 0LL;
  if ( ZwOpenFile(&FileHandle, 0x80000000, &ObjectAttributes, &IoStatusBlock, 1u, 0x40u) >= 0 )
  {
    v0 = 1;
    ZwClose(FileHandle);
  }
  return v0;
}
