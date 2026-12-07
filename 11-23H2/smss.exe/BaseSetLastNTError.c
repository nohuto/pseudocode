/*
 * XREFs of BaseSetLastNTError
 * Callers:
 *     BasepGetFileNameInformation
 *     BasepGetObjectNTName
 *     CloseHandle
 *     CreateFileInternal
 *     DeviceIoControl
 *     FindClose
 *     InternalFindFirstFileExW
 *     InternalGetFileAttributesW
 *     SetErrorMode
 *     SetStdHandleEx
 * Callees:
 *     <none>
 */

__int64 __fastcall BaseSetLastNTError(NTSTATUS a1)
{
  ULONG v1; // ebx

  v1 = RtlNtStatusToDosError(a1);
  RtlSetLastWin32Error(v1);
  return v1;
}
