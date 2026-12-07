/*
 * XREFs of RtlpWow64SuspendThread
 * Callers:
 *     RtlWow64ChangeThreadState
 *     RtlWow64SuspendThread
 * Callees:
 *     __security_check_cookie
 *     NtChangeThreadState
 *     NtClose
 *     NtSuspendThread
 *     NtWaitForSingleObject
 *     RtlpCreateUserThreadEx
 *     RtlpWow64OpenThreadProcess
 *     RtlWow64GetSharedInfoProcess
 *     ZwDuplicateObject
 *     ZwQueryInformationThread
 *     ZwQueryObject
 *     ZwResumeThread
 */

__int64 __fastcall RtlpWow64SuspendThread(
        HANDLE ThreadHandle,
        HANDLE ThreadStateChangeHandle,
        int *PreviousSuspendCount)
{
  int SharedInfoProcess; // ebx
  int v7; // edi
  void *v9; // rcx
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  ULONG Options; // [rsp+30h] [rbp-D0h]
  _BYTE v12[8]; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-98h] BYREF
  HANDLE TargetHandle; // [rsp+70h] [rbp-90h] BYREF
  HANDLE ThreadHandlea; // [rsp+78h] [rbp-88h] BYREF
  _CLIENT_ID v16; // [rsp+80h] [rbp-80h] BYREF
  __int64 v17; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v18[40]; // [rsp+98h] [rbp-68h] BYREF
  int ThreadInformation[12]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE ObjectInformation[56]; // [rsp+F0h] [rbp-10h] BYREF

  Handle = 0LL;
  TargetHandle = 0LL;
  ThreadHandlea = 0LL;
  SharedInfoProcess = RtlpWow64OpenThreadProcess(ThreadHandle, (__int64)ThreadStateChangeHandle, &v17, &Handle, &v16);
  if ( SharedInfoProcess < 0 )
  {
    goto LABEL_11;
  }
  if ( v16.UniqueProcess == NtCurrentTeb()->ClientId.UniqueProcess
    && v16.UniqueThread == NtCurrentTeb()->ClientId.UniqueThread )
  {
    goto LABEL_7;
  }
  SharedInfoProcess = RtlWow64GetSharedInfoProcess(Handle, v12, v18);
  if ( SharedInfoProcess < 0 )
  {
    goto LABEL_11;
  }
  if ( !v12[0] || (v18[4] & 2) == 0 )
  {
LABEL_7:
    v7 = 0;
LABEL_8:
    if ( ThreadStateChangeHandle )
    {
      LODWORD(ReturnLength) = 0;
      SharedInfoProcess = NtChangeThreadState(
                            ThreadStateChangeHandle,
                            ThreadHandle,
                            ThreadStateChangeSuspend,
                            0LL,
                            (SIZE_T)ReturnLength,
                            0);
      if ( v7 )
      {
        ZwResumeThread(ThreadHandle, 0LL);
      }
    }
    else if ( !v7 )
    {
      SharedInfoProcess = NtSuspendThread(ThreadHandle, (PULONG)PreviousSuspendCount);
    }
    goto LABEL_11;
  }
  SharedInfoProcess = ZwQueryObject(ThreadHandle, ObjectBasicInformation, ObjectInformation, 0x38u, 0LL);
  if ( SharedInfoProcess < 0 )
  {
    goto LABEL_11;
  }
  if ( (ObjectInformation[4] & 2) == 0 )
  {
    SharedInfoProcess = -1073741790;
    goto LABEL_11;
  }
  SharedInfoProcess = ZwDuplicateObject(
                        (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                        ThreadHandle,
                        Handle,
                        &TargetHandle,
                        0x10080Au,
                        0,
                        0);
  if ( SharedInfoProcess >= 0 )
  {
    v7 = 1;
    v9 = TargetHandle;
    if ( v16.UniqueProcess != NtCurrentTeb()->ClientId.UniqueProcess )
    {
      v9 = (void *)((unsigned __int64)TargetHandle | 1);
    }
    SharedInfoProcess = RtlpCreateUserThreadEx(
                          Handle,
                          0LL,
                          102,
                          0,
                          0LL,
                          0LL,
                          Options,
                          RtlpWow64SuspendThreadWorker,
                          v9,
                          &ThreadHandlea,
                          0LL);
    if ( SharedInfoProcess >= 0 )
    {
      NtWaitForSingleObject(ThreadHandlea, 0, 0LL);
      ZwQueryInformationThread(ThreadHandlea, ThreadBasicInformation, ThreadInformation, 0x30u, 0LL);
      SharedInfoProcess = ThreadInformation[0];
      if ( ThreadInformation[0] >= 0 )
      {
        if ( PreviousSuspendCount )
        {
          *PreviousSuspendCount = ThreadInformation[0];
        }
        SharedInfoProcess = 0;
        goto LABEL_8;
      }
    }
  }
LABEL_11:
  if ( TargetHandle )
  {
    ZwDuplicateObject(Handle, TargetHandle, 0LL, 0LL, 0, 0, 3u);
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  if ( ThreadHandlea )
  {
    NtClose(ThreadHandlea);
  }
  return (unsigned int)SharedInfoProcess;
}
