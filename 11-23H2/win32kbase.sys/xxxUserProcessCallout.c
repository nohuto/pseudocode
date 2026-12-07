/*
 * XREFs of xxxUserProcessCallout
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseCoreMsgPort@InputExtensibilityCallout@@QEAAXXZ
 *     ?UserProcessImmersiveType@@YAJPEAU_WIN32_PROCESS_CALLOUT_PARAMETERS@@PEAXPEAW4_PROCESS_IMMERSIVE_TYPE@@PEAKPEAH@Z
 *     _guard_dispatch_icall_nop
 *     DestroyCacheDC
 *     DestroyProcessInfo
 *     GreLockVisRgn
 *     GreUnlockVisRgn
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserJobCallout
 *     UserSessionSwitchLeaveCrit
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxInitProcessInfo
 */

__int64 __fastcall xxxUserProcessCallout(__int64 a1, PEPROCESS *a2)
{
  __int64 v3; // r12
  char v4; // si
  char v5; // dl
  int v6; // r13d
  int inited; // ebx
  PACCESS_TOKEN v8; // r15
  int v9; // r13d
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // rdx
  struct tagTHREADINFO *v12; // rcx
  __int64 v13; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v15; // rdi
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 ProcessJob; // rax
  __int64 v19; // rdi
  _ERESOURCE *JobLock; // rax
  _ERESOURCE *v21; // rax
  char v23; // dl
  struct tagTHREADINFO *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 *v29; // rbx
  __int64 v30; // rax
  char v31; // r14
  __int64 v32; // rcx
  int v33; // ecx
  char *i; // rax
  char *v35; // rdi
  char *v36; // rbx
  char *v37; // rax
  __int64 v38; // rax
  int v39; // [rsp+40h] [rbp-28h] BYREF
  __int64 v40; // [rsp+48h] [rbp-20h] BYREF
  int v41; // [rsp+50h] [rbp-18h]
  int v42; // [rsp+54h] [rbp-14h]
  __int64 v43; // [rsp+58h] [rbp-10h]
  int v45; // [rsp+C0h] [rbp+58h] BYREF
  PVOID v46; // [rsp+C8h] [rbp+60h] BYREF

  v3 = a1;
  if ( a2 )
  {
    v4 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v5 = 0;
    }
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        0xEu,
        0x1Fu,
        (GUID *)&WPP_169ed334ae81372bb981068a10849f93_Traceguids);
    }
    v6 = *(_DWORD *)(v3 + 12);
    v39 = 0;
    inited = 1073741851;
    LODWORD(v46) = 0;
    v8 = 0LL;
    v45 = 0;
    v9 = v6 & 0x8000;
    if ( !v9 )
    {
      v8 = PsReferencePrimaryToken(*a2);
      if ( v8 )
      {
        inited = UserProcessImmersiveType(
                   (struct _WIN32_PROCESS_CALLOUT_PARAMETERS *)a2,
                   v8,
                   (enum _PROCESS_IMMERSIVE_TYPE *)&v39,
                   &v46,
                   &v45);
      }
      else
      {
        inited = -1073741700;
      }
    }
    v10 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
    gptiCurrent = v10;
    if ( v10 )
    {
      *((_DWORD *)v10 + 389) = 1;
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12, v11, v13);
      if ( CurrentProcessWin32Process )
      {
        if ( *(_QWORD *)CurrentProcessWin32Process )
        {
          if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0 )
          {
            v12 = gptiCurrent;
            if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0 && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
            {
              v15 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              if ( gpSharedUserCritDeferredUnlockListHead )
              {
                do
                {
                  gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)v15[2];
                  v16 = *v15;
                  v15[2] = 0LL;
                  if ( !*(_DWORD *)(v16 + 8) )
                  {
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                  }
                  HMUnlockObject(*v15);
                  v15 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                }
                while ( gpSharedUserCritDeferredUnlockListHead );
                v3 = a1;
              }
            }
          }
        }
      }
    }
    if ( !v9 && inited >= 0 )
    {
      inited = xxxInitProcessInfo((struct _W32PROCESS *)v3, v8, v39, (int)v46, v45);
    }
    if ( v8 )
    {
      PsDereferencePrimaryToken(v8);
    }
    if ( inited >= 0 )
    {
      UserSessionSwitchLeaveCrit((__int64)v12);
      if ( !inited )
      {
        ProcessJob = PsGetProcessJob(*(_QWORD *)v3);
        v19 = ProcessJob;
        if ( ProcessJob )
        {
          if ( (unsigned int)PsGetJobUIRestrictionsClass(ProcessJob) )
          {
            v42 = 0;
            JobLock = (_ERESOURCE *)PsGetJobLock(v19);
            ExEnterCriticalRegionAndAcquireResourceExclusive(JobLock);
            v43 = *(_QWORD *)v3;
            v40 = v19;
            v41 = 1;
            inited = UserJobCallout((__int64)&v40);
            v21 = (_ERESOURCE *)PsGetJobLock(v19);
            ExReleaseResourceAndLeaveCriticalRegion(v21);
          }
        }
      }
    }
    else
    {
      DestroyProcessInfo(v3, v11, v13);
      UserSessionSwitchLeaveCrit(v17);
    }
  }
  else
  {
    v4 = 1;
    v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v23,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        0xEu,
        0x20u,
        (GUID *)&WPP_169ed334ae81372bb981068a10849f93_Traceguids);
    }
    v24 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
    gptiCurrent = v24;
    if ( v24 )
    {
      *((_DWORD *)v24 + 389) = 1;
      v28 = PsGetCurrentProcessWin32Process(v26, v25, v27);
      if ( v28 )
      {
        if ( *(_QWORD *)v28
          && _bittest((const signed __int32 *)(v28 + 12), 0xFu)
          && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
          && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
        {
          while ( 1 )
          {
            v29 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
            if ( !gpSharedUserCritDeferredUnlockListHead )
            {
              break;
            }
            gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                         + 2);
            v30 = *v29;
            v29[2] = 0LL;
            if ( !*(_DWORD *)(v30 + 8) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
            }
            HMUnlockObject(*v29);
          }
        }
      }
    }
    if ( !gpepCSRSS || (v31 = 1, *(PVOID *)v3 != gpepCSRSS) )
    {
      v31 = 0;
    }
    if ( *(_QWORD *)v3
      && PsGetProcessJob(*(_QWORD *)v3)
      && qword_1C028DE78
      && (int)qword_1C028DE78() >= 0
      && qword_1C028DE80 )
    {
      qword_1C028DE80(v3);
    }
    if ( (unsigned int)DestroyProcessInfo(v3, v25, v27) )
    {
      v33 = giheLast;
      for ( i = (char *)qword_1C0285EA8 + 32 * (unsigned int)giheLast; i > (char *)qword_1C0285EA8 && !i[24]; i -= 32 )
      {
        giheLast = --v33;
      }
      GreLockVisRgn(*((_QWORD *)gpDispInfo + 5));
      v35 = (char *)gpDispInfo + 24;
      v36 = (char *)*((_QWORD *)gpDispInfo + 3);
      if ( v36 )
      {
        do
        {
          if ( (*((_DWORD *)v36 + 16) & 0x400000) != 0 )
          {
            DestroyCacheDC(v35, *((_QWORD *)v36 + 1));
          }
          v37 = *(char **)v35;
          if ( v36 == *(char **)v35 )
          {
            v37 = *(char **)v36;
            v35 = v36;
          }
          v36 = v37;
        }
        while ( v37 );
      }
      GreUnlockVisRgn(*((_QWORD *)gpDispInfo + 5));
      if ( qword_1C028EAA0 && (int)qword_1C028EAA0() >= 0 && qword_1C028EAA8 )
      {
        qword_1C028EAA8(1LL);
      }
      if ( v31 && *(_QWORD *)(SGDGetUserSessionState(v32) + 16048) )
      {
        v38 = SGDGetUserSessionState(v32);
        InputExtensibilityCallout::CloseCoreMsgPort(*(InputExtensibilityCallout **)(v38 + 16048));
      }
    }
    inited = 0;
    UserSessionSwitchLeaveCrit(v32);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
  }
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      0xEu,
      0x21u,
      (GUID *)&WPP_169ed334ae81372bb981068a10849f93_Traceguids);
  }
  return (unsigned int)inited;
}
