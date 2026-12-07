/*
 * XREFs of IoGetContainerInformation
 * Callers:
 *     <none>
 * Callees:
 *     MmGetIoSessionState
 *     MmGetSessionObjectById
 *     PsGetCurrentProcessSessionId
 */

NTSTATUS __stdcall IoGetContainerInformation(
        IO_CONTAINER_INFORMATION_CLASS InformationClass,
        PVOID ContainerObject,
        PVOID Buffer,
        ULONG BufferLength)
{
  PVOID SessionObjectById; // rax
  unsigned int CurrentProcessSessionId; // eax
  bool v8; // zf
  int v9; // [rsp+30h] [rbp+8h] BYREF

  SessionObjectById = ContainerObject;
  if ( InformationClass )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( BufferLength < 0xC )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  if ( !ContainerObject )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId();
    SessionObjectById = MmGetSessionObjectById(CurrentProcessSessionId);
    if ( !SessionObjectById )
    {
      return STATUS_INVALID_PARAMETER_2;
    }
  }
  v9 = 0;
  *((_DWORD *)Buffer + 1) = MmGetIoSessionState((__int64)SessionObjectById, &v9);
  v8 = v9 == SharedUserData.ActiveConsoleId;
  *(_DWORD *)Buffer = v9;
  *((_BYTE *)Buffer + 8) = v8;
  return 0;
}
