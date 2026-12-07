/*
 * XREFs of ?VerifyDWMApiSetImplementation@@YAJXZ
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 VerifyDWMApiSetImplementation(void)
{
  char v0; // di
  NTSTATUS v1; // ebx
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp+7h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp+17h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp+27h] BYREF
  HANDLE FileHandle; // [rsp+B0h] [rbp+67h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  IoStatusBlock = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\SystemRoot\\System32\\dwminit.dll");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  v0 = 1;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v1 = ZwOpenFile(&FileHandle, GENERIC_READ, &ObjectAttributes, &IoStatusBlock, FILE_SHARE_READ, 0);
  if ( v1 < 0 )
  {
    if ( v1 != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v0 = 0;
      }
      if ( v0 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v0,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          3u,
          3u,
          0x10u,
          &WPP_ac18f6c865c032c1f7ac00466daa9397_Traceguids,
          v1);
      }
    }
  }
  else
  {
    ZwClose(FileHandle);
  }
  return (unsigned int)v1;
}
