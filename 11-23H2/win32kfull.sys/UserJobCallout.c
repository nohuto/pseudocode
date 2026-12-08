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

__int64 __fastcall UserJobCallout(__int64 a1)
{
  int v1; // r15d
  unsigned int v2; // esi
  struct _EJOB *v3; // r12
  struct tagPROCESSINFO *v4; // r14
  __int64 v5; // rbp
  char v6; // di
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  struct tagW32JOB *i; // rbx
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  __int64 CurrentThreadWin32Thread; // rax
  struct tagPROCESSINFO *ProcessWin32Process; // rax
  int v15; // [rsp+20h] [rbp-68h]
  char v16; // [rsp+90h] [rbp+8h] BYREF
  char v17; // [rsp+98h] [rbp+10h] BYREF

  v1 = *(_DWORD *)(a1 + 8);
  v2 = 0;
  v3 = *(struct _EJOB **)a1;
  v4 = 0LL;
  v5 = *(_QWORD *)(a1 + 16);
  v6 = 1;
  if ( v1 == 1 )
  {
    ProcessWin32Process = (struct tagPROCESSINFO *)PsGetProcessWin32Process(*(_QWORD *)(a1 + 16));
    v4 = ProcessWin32Process;
    if ( !ProcessWin32Process || !*(_QWORD *)ProcessWin32Process )
    {
      return 0LL;
    }
  }
  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v17);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v16);
  for ( i = (struct tagW32JOB *)gpJobsList; i && *((struct _EJOB **)i + 1) != v3; i = *(struct tagW32JOB **)i )
  {
    ;
  }
  if ( v1 )
  {
    if ( v1 != 1 )
    {
      if ( v1 == 2 )
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v6 = 0;
        }
        LOBYTE(v8) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_qq(
            WPP_GLOBAL_Control->Logger,
            v6,
            v8,
            gFullLog,
            4u,
            8u,
            0xDu,
            (GUID *)&WPP_090d4d5f29eb3fcb74eab38ddd0f4c5f_Traceguids,
            v3,
            i);
        }
        if ( i )
        {
          JobCalloutTerminate(i);
        }
      }
      else
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v6 = 0;
        }
        LOBYTE(v8) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_Dq(
            WPP_GLOBAL_Control->Logger,
            v6,
            v8,
            v9,
            v15,
            8u,
            0xEu,
            (LPGUID)&WPP_090d4d5f29eb3fcb74eab38ddd0f4c5f_Traceguids,
            v1);
        }
        v2 = -1073741822;
      }
      goto LABEL_20;
    }
    if ( i )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v6 = 0;
      }
      if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_qqq(
          WPP_GLOBAL_Control->Logger,
          v6,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          gFullLog,
          4u,
          8u,
          0xCu,
          (GUID *)&WPP_090d4d5f29eb3fcb74eab38ddd0f4c5f_Traceguids,
          v3,
          i,
          v5);
      }
      JobCalloutAddProcess(i, v4);
      goto LABEL_20;
    }
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v6 = 0;
    }
    LOBYTE(v8) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v6,
        v8,
        v9,
        4u,
        8u,
        0xBu,
        (LPGUID)&WPP_090d4d5f29eb3fcb74eab38ddd0f4c5f_Traceguids,
        v3);
    }
    goto LABEL_54;
  }
  if ( i )
  {
    if ( (_DWORD)v5 == *((_DWORD *)i + 6) )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v6 = 0;
      }
      LOBYTE(v8) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v6,
          v8,
          v9,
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
    i = CreateW32Job(v3, v7, v8, v9);
    if ( !i )
    {
LABEL_54:
      v2 = -1073741823;
      goto LABEL_20;
    }
  }
  *((_DWORD *)i + 6) = v5;
  UpdateJob(i);
LABEL_20:
  if ( v16 )
  {
    CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v11, v7, v8, v9);
    --*(_DWORD *)(CurrentThreadWin32Thread + 48);
  }
  if ( !v17 )
  {
    UserSessionSwitchLeaveCrit(v11, v7, v8, v9);
  }
  return v2;
}
