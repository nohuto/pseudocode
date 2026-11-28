/*
 * XREFs of ConsoleAttachOrAllocate @ 0x1800C06EC
 * Callers:
 *     AttachConsole @ 0x1800BFF90 (AttachConsole.c)
 *     ConsoleAllocate @ 0x1800C08EC (ConsoleAllocate.c)
 * Callees:
 *     ConsoleCreateConnectionObject @ 0x1800C0E30 (ConsoleCreateConnectionObject.c)
 *     ConsoleCleanupConnectionState @ 0x1800C13A0 (ConsoleCleanupConnectionState.c)
 *     ConsoleCreateStandardIoObjects @ 0x1800C1430 (ConsoleCreateStandardIoObjects.c)
 *     ConsoleSanitizeStandardIoObjects @ 0x1800C162C (ConsoleSanitizeStandardIoObjects.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall ConsoleAttachOrAllocate(__int64 a1, __int64 a2)
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rsi
  _UNICODE_STRING *p_DestinationString; // r9
  __int16 v6; // ax
  const char *v7; // r8
  __int64 result; // rax
  HANDLE v9; // rbx
  NTSTATUS v10; // eax
  HANDLE v11; // rcx
  unsigned int v12; // ebx
  HANDLE v13; // rax
  int StandardIoObjects; // eax
  unsigned __int16 Length; // ax
  unsigned __int64 v16; // rbx
  HANDLE Handle; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  HANDLE FileHandle; // [rsp+78h] [rbp-88h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-80h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B0h] [rbp-50h] BYREF
  _WORD v22[264]; // [rsp+C0h] [rbp-40h] BYREF

  *(_QWORD *)&DestinationString.Length = 0LL;
  memset_0(v22, 0, 0x208uLL);
  Handle = 0LL;
  FileHandle = 0LL;
  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  if ( a2 )
  {
    *(_QWORD *)&DestinationString.Length = a2;
    p_DestinationString = &DestinationString;
    v6 = 8;
    v7 = "attach";
  }
  else
  {
    Length = 518;
    if ( ProcessParameters->DesktopInfo.Length <= 0x206u )
      Length = ProcessParameters->DesktopInfo.Length;
    v16 = Length;
    memcpy_0(v22, ProcessParameters->DesktopInfo.Buffer, Length);
    p_DestinationString = (_UNICODE_STRING *)v22;
    v6 = 520;
    v7 = "broker";
    v22[v16 >> 1] = 0;
  }
  result = ConsoleCreateConnectionObject(&Handle, 0LL, v7, p_DestinationString, v6);
  if ( (int)result >= 0 )
  {
    v9 = Handle;
    *(&ObjectAttributes.Length + 1) = 0;
    *(&ObjectAttributes.Attributes + 1) = 0;
    IoStatusBlock = 0LL;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"\\Reference");
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = v9;
    ObjectAttributes.Attributes = 64;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v10 = NtCreateFile(&FileHandle, 0x12019Fu, &ObjectAttributes, &IoStatusBlock, 0LL, 0, 7u, 2u, 0x20u, 0LL, 0);
    v11 = Handle;
    v12 = v10;
    if ( v10 < 0 )
    {
      NtClose(Handle);
      return v12;
    }
    *(_OWORD *)a1 = 0LL;
    *(_OWORD *)(a1 + 16) = 0LL;
    *(_OWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 48) = 0LL;
    *(_BYTE *)(a1 + 48) = v11 != 0LL;
    v13 = FileHandle;
    *(_QWORD *)(a1 + 8) = v11;
    *(_QWORD *)(a1 + 16) = v13;
    if ( (ProcessParameters->WindowFlags & 0x100) != 0 )
      StandardIoObjects = ConsoleSanitizeStandardIoObjects(a1);
    else
      StandardIoObjects = ConsoleCreateStandardIoObjects(a1);
    v12 = StandardIoObjects;
    if ( StandardIoObjects < 0 )
    {
      ConsoleCleanupConnectionState(a1);
      return v12;
    }
    return 0LL;
  }
  return result;
}
