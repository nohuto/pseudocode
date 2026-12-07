/*
 * XREFs of RtlpWow64SuspendProcess
 * Callers:
 *     RtlWow64ChangeProcessState
 *     RtlWow64SuspendProcess
 * Callees:
 *     __security_check_cookie
 *     NtChangeProcessState
 *     NtClose
 *     NtWaitForSingleObject
 *     RtlIsCurrentProcess
 *     RtlpCreateUserThreadEx
 *     RtlWow64GetSharedInfoProcess
 *     ZwDuplicateObject
 *     ZwQueryInformationThread
 *     ZwQueryObject
 *     ZwSuspendProcess
 */

__int64 __fastcall RtlpWow64SuspendProcess(HANDLE ProcessHandle, HANDLE ProcessStateChangeHandle)
{
  HANDLE v3; // rdi
  int SharedInfoProcess; // ebx
  unsigned __int64 v6; // rbx
  NTSTATUS v7; // eax
  NTSTATUS v8; // eax
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  ULONG Options; // [rsp+30h] [rbp-D0h]
  _BYTE v12[8]; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-98h] BYREF
  HANDLE TargetHandle; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v15[40]; // [rsp+78h] [rbp-88h] BYREF
  int ThreadInformation[12]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE ObjectInformation[4]; // [rsp+D0h] [rbp-30h] BYREF
  int v18; // [rsp+D4h] [rbp-2Ch]

  Handle = 0LL;
  TargetHandle = 0LL;
  v3 = 0LL;
  SharedInfoProcess = RtlWow64GetSharedInfoProcess(ProcessHandle, v12, v15);
  if ( SharedInfoProcess >= 0 )
  {
    if ( v12[0] && (v15[4] & 2) != 0 )
    {
      SharedInfoProcess = ZwQueryObject(ProcessHandle, ObjectBasicInformation, ObjectInformation, 0x38u, 0LL);
      if ( SharedInfoProcess >= 0 )
      {
        if ( (v18 & 0x800) != 0 )
        {
          if ( !ProcessStateChangeHandle
            || (SharedInfoProcess = ZwDuplicateObject(
                                      (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                                      ProcessStateChangeHandle,
                                      ProcessHandle,
                                      &TargetHandle,
                                      0,
                                      0,
                                      2u),
                SharedInfoProcess >= 0) )
          {
            v6 = (unsigned __int64)TargetHandle;
            if ( !RtlIsCurrentProcess(ProcessHandle) )
            {
              v6 |= 1uLL;
            }
            v7 = RtlpCreateUserThreadEx(
                   ProcessHandle,
                   0LL,
                   102,
                   0,
                   0LL,
                   0LL,
                   Options,
                   RtlpWow64SuspendLocalProcess,
                   (PVOID)v6,
                   &Handle,
                   0LL);
            v3 = Handle;
            SharedInfoProcess = v7;
            if ( v7 >= 0 )
            {
              NtWaitForSingleObject(Handle, 0, 0LL);
              ZwQueryInformationThread(v3, ThreadBasicInformation, ThreadInformation, 0x30u, 0LL);
              SharedInfoProcess = ThreadInformation[0];
            }
          }
        }
        else
        {
          SharedInfoProcess = -1073741790;
        }
      }
    }
    else
    {
      if ( ProcessStateChangeHandle )
      {
        LODWORD(ReturnLength) = 0;
        v8 = NtChangeProcessState(
               ProcessStateChangeHandle,
               ProcessHandle,
               ProcessStateChangeSuspend,
               0LL,
               (SIZE_T)ReturnLength,
               0);
      }
      else
      {
        v8 = ZwSuspendProcess(ProcessHandle);
      }
      SharedInfoProcess = v8;
    }
  }
  if ( TargetHandle )
  {
    ZwDuplicateObject(ProcessHandle, TargetHandle, 0LL, 0LL, 0, 0, 3u);
  }
  if ( v3 )
  {
    NtClose(v3);
  }
  return (unsigned int)SharedInfoProcess;
}
