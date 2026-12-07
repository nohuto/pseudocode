/*
 * XREFs of UserJobCallout
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?CreateW32Job@@YAPEAUtagW32JOB@@PEAU_EJOB@@@Z
 *     ?JobCalloutAddProcess@@YAHPEAUtagW32JOB@@PEAUtagPROCESSINFO@@@Z
 *     ?JobCalloutTerminate@@YAHPEAUtagW32JOB@@@Z
 *     ?UpdateJob@@YAXPEAUtagW32JOB@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_Dq
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_qqq
 */

__int64 __fastcall UserJobCallout(__int64 a1, __int64 a2)
{
  int v2; // r15d
  unsigned int v3; // esi
  struct _EJOB *v4; // r12
  struct tagPROCESSINFO *v5; // r14
  __int64 v6; // rbp
  char v7; // di
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  struct tagW32JOB *i; // rbx
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  __int64 CurrentThreadWin32Thread; // rax
  struct tagPROCESSINFO *ProcessWin32Process; // rax
  int v16; // [rsp+20h] [rbp-68h]
  char v17; // [rsp+90h] [rbp+8h] BYREF
  char v18; // [rsp+98h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a1 + 8);
  v3 = 0;
  v4 = *(struct _EJOB **)a1;
  v5 = 0LL;
  v6 = *(_QWORD *)(a1 + 16);
  v7 = 1;
  if ( v2 == 1 )
  {
    ProcessWin32Process = (struct tagPROCESSINFO *)PsGetProcessWin32Process(*(_QWORD *)(a1 + 16));
    v5 = ProcessWin32Process;
    if ( !ProcessWin32Process || !*(_QWORD *)ProcessWin32Process )
    {
      return 0LL;
    }
  }
  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v18, a2);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v17);
  for ( i = (struct tagW32JOB *)gpJobsList; i && *((struct _EJOB **)i + 1) != v4; i = *(struct tagW32JOB **)i )
  {
    ;
  }
  if ( v2 )
  {
    if ( v2 != 1 )
    {
      if ( v2 == 2 )
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v7 = 0;
        }
        LOBYTE(v9) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v7 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_qq(
            WPP_GLOBAL_Control->Logger,
            v7,
            v9,
            gFullLog,
            4u,
            8u,
            0xDu,
            (GUID *)&WPP_090d4d5f29eb3fcb74eab38ddd0f4c5f_Traceguids,
            v4,
            i);
        }
        if ( i )
        {
          JobCalloutTerminate(i);
        }
      }
      else
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v7 = 0;
        }
        LOBYTE(v9) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v7 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_Dq(
            WPP_GLOBAL_Control->Logger,
            v7,
            v9,
            v10,
            v16,
            8u,
            0xEu,
            (LPGUID)&WPP_090d4d5f29eb3fcb74eab38ddd0f4c5f_Traceguids,
            v2);
        }
        v3 = -1073741822;
      }
      goto LABEL_20;
    }
    if ( i )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v7 = 0;
      }
      if ( v7 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_qqq(
          WPP_GLOBAL_Control->Logger,
          v7,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          gFullLog,
          4u,
          8u,
          0xCu,
          (GUID *)&WPP_090d4d5f29eb3fcb74eab38ddd0f4c5f_Traceguids,
          v4,
          i,
          v6);
      }
      JobCalloutAddProcess(i, v5);
      goto LABEL_20;
    }
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v7 = 0;
    }
    LOBYTE(v9) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v7,
        v9,
        v10,
        4u,
        8u,
        0xBu,
        (LPGUID)&WPP_090d4d5f29eb3fcb74eab38ddd0f4c5f_Traceguids,
        v4);
    }
    goto LABEL_54;
  }
  if ( i )
  {
    if ( (_DWORD)v6 == *((_DWORD *)i + 6) )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v7 = 0;
      }
      LOBYTE(v9) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v7 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v7,
          v9,
          v10,
          4u,
          8u,
          0xAu,
          (LPGUID)&WPP_090d4d5f29eb3fcb74eab38ddd0f4c5f_Traceguids);
      }
      goto LABEL_20;
    }
  }
  else
  {
    i = CreateW32Job(v4, v8, v9, v10);
    if ( !i )
    {
LABEL_54:
      v3 = -1073741823;
      goto LABEL_20;
    }
  }
  *((_DWORD *)i + 6) = v6;
  UpdateJob(i);
LABEL_20:
  if ( v17 )
  {
    CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v12, v8, v9, v10);
    --*(_DWORD *)(CurrentThreadWin32Thread + 48);
  }
  if ( !v18 )
  {
    UserSessionSwitchLeaveCrit(v12, v8, v9, v10);
  }
  return v3;
}
