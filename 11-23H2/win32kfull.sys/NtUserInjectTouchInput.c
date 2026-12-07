/*
 * XREFs of NtUserInjectTouchInput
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
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dq
 *     xxxInjectTouchInput
 */

__int64 __fastcall NtUserInjectTouchInput(unsigned int a1, volatile void *a2)
{
  __int64 v3; // rbx
  char v4; // di
  char v5; // dl
  __int64 v6; // rcx
  __int64 v7; // r9
  int v8; // ebx
  struct tagPOINTER_TOUCH_INFO *v9; // r14
  __int64 CurrentProcessWow64Process; // rax
  size_t v11; // r14
  struct tagPOINTER_TOUCH_INFO *v12; // rax
  struct tagPOINTER_TOUCH_INFO *v13; // rbx
  char v14; // dl
  __int64 ThreadWin32Thread; // rax
  char v16; // dl
  char v17; // si
  __int64 v19; // [rsp+40h] [rbp-88h]
  struct tagPOINTER_TOUCH_INFO *v20; // [rsp+60h] [rbp-68h]
  __int128 v21; // [rsp+70h] [rbp-58h] BYREF
  __int64 v22; // [rsp+80h] [rbp-48h]
  char v25; // [rsp+E0h] [rbp+18h] BYREF
  __int64 *v26; // [rsp+E8h] [rbp+20h] BYREF

  v3 = a1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v5 = 0;
    v4 = 1;
  }
  else
  {
    v4 = 1;
    v5 = 1;
  }
  if ( v5 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_dq(
      WPP_GLOBAL_Control->Logger,
      v5,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      0x14u,
      0x14u,
      (GUID *)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids,
      a1,
      a2);
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v26, "InjectTouchInput", 0LL);
  v25 = 0;
  EnterLeaveCritMitRitHandOffHazard::Enter((__int64)&v25);
  InputExtensibilityCalloutGuard();
  if ( v25 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v4 = 0;
    }
    if ( v4 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        v7,
        2u,
        0x14u,
        0x15u,
        (LPGUID)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids);
    }
    v8 = 0;
    UserSetLastError(5);
  }
  else
  {
    v9 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    if ( (unsigned int)(v3 - 1) > 0xFF )
    {
      v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      if ( v16 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v19) = v3;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v16,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          gFullLog,
          2u,
          0x14u,
          0x16u,
          (GUID *)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids,
          v19);
      }
      v8 = 0;
      UserSetLastError(87);
    }
    else
    {
      EtwTraceTouchInjectionStart(v6);
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
      v11 = 144 * v3;
      ProbeForRead(a2, 144 * v3, CurrentProcessWow64Process != 0 ? 1 : 4);
      v12 = (struct tagPOINTER_TOUCH_INFO *)Win32AllocPoolWithQuotaZInit(144 * v3, 1953067861LL);
      v13 = v12;
      v20 = v12;
      if ( !v12 )
      {
        ExRaiseStatus(STATUS_NO_MEMORY);
      }
      memmove(v12, (const void *)a2, v11);
      PushW32ThreadLock((__int64)v13, &v21, (__int64)Win32FreePool);
      v8 = xxxInjectTouchInput(a1, v13);
      if ( !v8 )
      {
        v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
           && WPP_GLOBAL_Control->Level >= 2u;
        if ( v14 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v14,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            (__int64)WPP_GLOBAL_Control,
            2u,
            0x14u,
            0x18u,
            (LPGUID)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids);
        }
      }
      ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
      *(_QWORD *)(ThreadWin32Thread + 16) = v21;
      v9 = v20;
    }
    if ( v9 )
    {
      Win32FreePool(v9);
    }
    EtwTraceTouchInjectionStop();
    if ( !v8 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v4 = 0;
      }
      v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v4 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v19) = UserGetLastError();
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v4,
          v17,
          gFullLog,
          2u,
          0x14u,
          0x19u,
          (GUID *)&WPP_b74ff9bd8e58382069aabf1b882d665e_Traceguids,
          v19);
      }
    }
  }
  LeaveCrit();
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v26);
  return v8;
}
