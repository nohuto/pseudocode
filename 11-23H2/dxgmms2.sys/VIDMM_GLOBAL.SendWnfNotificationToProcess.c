/*
 * XREFs of ?SendWnfNotificationToProcess@VIDMM_GLOBAL@@KAJPEAVVIDMM_PROCESS@@PEBU_WNF_STATE_NAME@@PEAXK@Z
 * Callers:
 *     ?HandleTrimWnf@VIDMM_GLOBAL@@QEAAX_N@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     SendWnfNotificationToVmProcess
 */

__int64 __fastcall VIDMM_GLOBAL::SendWnfNotificationToProcess(
        struct VIDMM_PROCESS *a1,
        struct _WNF_STATE_NAME *a2,
        void *a3)
{
  __int64 v4; // rcx
  NTSTATUS updated; // ebx
  __int64 v8; // r8
  CLIENT_ID ClientId; // [rsp+58h] [rbp+17h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp+27h] BYREF
  HANDLE ProcessHandle; // [rsp+B0h] [rbp+6Fh] BYREF

  ProcessHandle = a2;
  v4 = *((_QWORD *)a1 + 4);
  ProcessHandle = 0LL;
  if ( (*(_DWORD *)(v4 + 424) & 0x100) != 0 )
  {
    return SendWnfNotificationToVmProcess(v4, (__int64)a1, (__int64)a3, (__int64)a3);
  }
  ClientId.UniqueThread = 0LL;
  if ( (*(_BYTE *)(v4 + 424) & 1) != 0 )
  {
    ClientId.UniqueProcess = (HANDLE)*((_QWORD *)g_pVidMmSystemProcess + 1);
  }
  else
  {
    ClientId.UniqueProcess = (HANDLE)*((_QWORD *)a1 + 1);
  }
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  updated = ZwOpenProcess(&ProcessHandle, 0x2000000u, &ObjectAttributes, &ClientId);
  if ( updated < 0 )
  {
    WdLogSingleEntry1(1LL, (__int64)ClientId.UniqueProcess);
    DxgkLogInternalTriageEvent(
      (__int64)ClientId.UniqueProcess,
      0x40000LL,
      v8,
      (__int64)L"Failed to open process handle for process id 0x%I64x",
      (__int64)ClientId.UniqueProcess,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    updated = ZwUpdateWnfStateData(&WNF_DX_VIDMM_TRIM_NOTIFICATION, a3, 0x18u, 0LL, (PCSID)ProcessHandle, 0, 0);
    if ( updated == STATUS_TOO_LATE )
    {
      updated = 0;
    }
    ZwClose(ProcessHandle);
  }
  return (unsigned int)updated;
}
