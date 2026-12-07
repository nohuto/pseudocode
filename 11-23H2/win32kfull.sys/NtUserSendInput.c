/*
 * XREFs of NtUserSendInput
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     memmove
 *     PushW32ThreadLock
 *     UserGetLastError
 *     UserSetLastError
 *     W32GetThreadWin32Thread
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_ddD
 *     WPP_RECORDER_AND_TRACE_SF_dqd
 *     xxxSendInput
 */

ULONG NtUserSendInput(ULONG Count, LPINPUT Inputs, LONG Size)
{
  __int64 v3; // r9
  __int64 v6; // r14
  char v7; // dl
  char v8; // di
  __int64 v9; // r9
  __int64 CurrentProcessWow64Process; // rax
  void *v11; // rax
  __int64 v12; // r13
  ULONG v13; // ebx
  __int64 ThreadWin32Thread; // rax
  __int64 v15; // rdx
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  char v20; // si
  __int64 v21; // [rsp+20h] [rbp-B8h]
  __int64 MessageFlags; // [rsp+28h] [rbp-B0h]
  __int64 v23; // [rsp+30h] [rbp-A8h]
  LPGUID MessageGuid; // [rsp+38h] [rbp-A0h]
  __int64 v25; // [rsp+48h] [rbp-90h]
  void *v26; // [rsp+70h] [rbp-68h]
  __int128 v27; // [rsp+80h] [rbp-58h] BYREF
  __int64 v28; // [rsp+90h] [rbp-48h]
  __int64 *v30; // [rsp+F8h] [rbp+20h] BYREF

  v6 = Count;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v7 = 0;
    v8 = 1;
  }
  else
  {
    v8 = 1;
    v7 = 1;
  }
  if ( v7 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    HIDWORD(v25) = HIDWORD(Inputs);
    WPP_RECORDER_AND_TRACE_SF_dqd(
      WPP_GLOBAL_Control->Logger,
      v7,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      v3,
      v21,
      MessageFlags,
      v23,
      (int)MessageGuid);
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v30, "SendInput", 0LL);
  EnterCrit(0LL, 0LL);
  v27 = 0LL;
  v28 = 0LL;
  if ( Size != 40 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    if ( v8 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v25) = 40;
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v8,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        2u,
        0x14u,
        0xEu,
        (GUID *)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids,
        Size,
        v25);
    }
    goto LABEL_23;
  }
  if ( !(_DWORD)v6 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    if ( v8 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        v9,
        2u,
        0x14u,
        0xFu,
        (LPGUID)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids);
    }
LABEL_23:
    v13 = 0;
    UserSetLastError(87);
    goto LABEL_12;
  }
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
  ProbeForRead(Inputs, 40 * v6, CurrentProcessWow64Process != 0 ? 1 : 4);
  v11 = (void *)Win32AllocPoolWithQuotaZInit(40 * v6, 1769173845LL);
  v12 = (__int64)v11;
  v26 = v11;
  if ( !v11 )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  memmove(v11, Inputs, 40 * v6);
  PushW32ThreadLock(v12, &v27, (__int64)Win32FreePool);
  v13 = xxxSendInput((unsigned int)v6, v12);
  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  *(_QWORD *)(ThreadWin32Thread + 16) = v27;
  Win32FreePool(v26);
  if ( v13 != (_DWORD)v6 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserGetLastError();
      WPP_RECORDER_AND_TRACE_SF_ddD(
        WPP_GLOBAL_Control->Logger,
        v8,
        v20,
        gFullLog,
        v21,
        MessageFlags,
        v23,
        (__int64)MessageGuid);
    }
  }
LABEL_12:
  UserSessionSwitchLeaveCrit(v16, v15, v17, v18);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v30);
  return v13;
}
