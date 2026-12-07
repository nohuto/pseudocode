/*
 * XREFs of ?DoPowerStateAndMonitor@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _PostTransformableMessage
 */

void __fastcall DoPowerStateAndMonitor(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  int v21; // edi
  __int64 GlobalTickCount; // rbx
  char v23; // di
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  struct tagWND *v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rbx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // rdx
  __int64 v50; // rcx
  int v51; // ebx
  __int64 v52; // r8
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  int v59; // [rsp+30h] [rbp-30h] BYREF
  __int128 v60; // [rsp+38h] [rbp-28h] BYREF
  __int128 v61; // [rsp+48h] [rbp-18h] BYREF

  v61 = 0LL;
  v59 = 0;
  v4 = *(unsigned int *)(SGDGetUserSessionState(a1, a2, a3) + 3160);
  if ( (v4 & 1) != 0
    || (*(_BYTE *)(SGDGetUserSessionState(v4, v3, v5) + 14000) & 4) != 0
    || (*(_BYTE *)(SGDGetUserSessionState(v7, v6, v8) + 14000) & 0x10) != 0
    || (*(_BYTE *)(SGDGetUserSessionState(v10, v9, v11) + 14001) & 1) != 0
    || (*(_BYTE *)(SGDGetUserSessionState(v13, v12, v14) + 14001) & 4) != 0
    || (*(_BYTE *)(SGDGetUserSessionState(v16, v15, v17) + 14001) & 0x10) != 0 )
  {
    return;
  }
  EtwTraceIdleStatus();
  if ( gbLockScreenAutoLockActive
    && (v21 = *(_DWORD *)(SGDGetUserSessionState(v19, v18, v20) + 2872) - 5000, v21 > 0)
    && (unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(gpInputGlobals, (unsigned int)v21)
    && (GlobalTickCount = CInputGlobals::GetGlobalTickCount(gpInputGlobals, 1LL),
        GlobalTickCount != CInputGlobals::GetLastInputTime(gpInputGlobals))
    && (!(unsigned int)PowerIsDisplayRequired() || gbBlockSendInputResets)
    && (int)PostWinlogonMessage(1024LL, 3LL) >= 0 )
  {
    EtwTraceIdleActionExpiration(6LL, (unsigned int)v21);
    CInputGlobals::UpdateGlobalTickCount(gpInputGlobals, 1LL);
    dword_1C03641C0 = v21;
  }
  else
  {
    v21 = dword_1C03641C0;
  }
  if ( v21 <= 0
    || !(unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(gpInputGlobals, (unsigned int)v21)
    || (unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(gpInputGlobals, (unsigned int)(dword_1C03641C0 + 10000)) )
  {
    v23 = 0;
    dword_1C03641C0 = 0;
  }
  else
  {
    v23 = 1;
  }
  if ( *(int *)(SGDGetUserSessionState(v19, v18, v20) + 2872) > 0 )
  {
    v27 = SGDGetUserSessionState(v25, v24, v26);
    if ( (unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(gpInputGlobals, *(unsigned int *)(v27 + 2872)) )
    {
      if ( !v23 && (unsigned __int8)CInputGlobals::UpdateGlobalTickCount(gpInputGlobals, 3LL) )
      {
        v28 = SGDGetUserSessionState(v25, v24, v26);
        EtwTraceIdleActionExpiration(2LL, *(unsigned int *)(v28 + 2872));
      }
    }
  }
  if ( (*(_DWORD *)(SGDGetUserSessionState(v25, v24, v26) + 2960)
     || *(_DWORD *)(SGDGetUserSessionState(v30, v29, v31) + 2980)
     || *(_DWORD *)(SGDGetUserSessionState(v30, v29, v31) + 2984))
    && !v23 )
  {
    if ( (unsigned int)PowerIsDisplayIdleExpired(0LL, (__int64)&v59) )
    {
      if ( !gpqForeground || (v35 = *(struct tagWND **)(gpqForeground + 128LL)) == 0LL )
      {
        *((_QWORD *)&v60 + 1) = v59;
LABEL_40:
        *(_QWORD *)&v60 = 5LL;
        QueuePowerRequest((__int64)&v60, 0LL);
        goto LABEL_41;
      }
    }
    else
    {
      if ( *(_DWORD *)(SGDGetUserSessionState(v33, v32, v34) + 2980)
        || !(unsigned int)PowerIsDisplayIdleExpired(5000LL, 0LL) )
      {
        goto LABEL_41;
      }
      if ( !gpqForeground || (v35 = *(struct tagWND **)(gpqForeground + 128LL)) == 0LL )
      {
        *((_QWORD *)&v60 + 1) = 17LL;
        goto LABEL_40;
      }
    }
    PostTransformableMessage(v35, 0x112u, 0xF170uLL, 2LL, 0);
  }
LABEL_41:
  if ( *(int *)(SGDGetUserSessionState(v30, v29, v31) + 2876) > 0 )
  {
    v39 = SGDGetUserSessionState(v37, v36, v38);
    if ( (unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(gpInputGlobals, *(unsigned int *)(v39 + 2876)) )
    {
      if ( (unsigned __int8)CInputGlobals::UpdateGlobalTickCount(gpInputGlobals, 4LL) )
      {
        v43 = SGDGetUserSessionState(v41, v40, v42);
        EtwTraceIdleActionExpiration(5LL, *(unsigned int *)(v43 + 2876));
      }
      *(_DWORD *)(SGDGetUserSessionState(v41, v40, v42) + 2876) = 0;
      LODWORD(v61) = 9;
      QueuePowerRequest((__int64)&v61, 0LL);
    }
  }
  v44 = giScreenSaveTimeOutMs;
  if ( giScreenSaveTimeOutMs > 0
    && (unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(gpInputGlobals, giScreenSaveTimeOutMs) )
  {
    if ( gbLockConsoleActive )
    {
      v45 = CInputGlobals::GetGlobalTickCount(gpInputGlobals, 1LL);
      if ( v45 != CInputGlobals::GetLastInputTime(gpInputGlobals) )
      {
        EtwTraceIdleActionExpiration(3LL, giScreenSaveTimeOutMs);
        if ( !(unsigned int)PowerIsDisplayRequired() || gbBlockSendInputResets )
        {
          PostWinlogonMessage(1027LL, 0LL);
        }
      }
    }
    else
    {
      LODWORD(v61) = 6;
      QueuePowerRequest((__int64)&v61, 0LL);
    }
  }
  if ( *(int *)(SGDGetUserSessionState(v37, v44, v38) + 2880) > 0 )
  {
    v51 = *(_DWORD *)(SGDGetUserSessionState(v47, v46, v48) + 2880);
    if ( v51 > 0
      && (*(int *)(SGDGetUserSessionState(v50, v49, v52) + 2872) <= 0
       || v51 < *(_DWORD *)(SGDGetUserSessionState(v54, v53, v55) + 2872)) )
    {
      if ( (unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(gpInputGlobals, (unsigned int)v51) )
      {
        if ( (unsigned __int8)CInputGlobals::UpdateGlobalTickCount(gpInputGlobals, 5LL) )
        {
          EtwTraceIdleActionExpiration(4LL, (unsigned int)v51);
        }
        if ( !(unsigned int)PowerIsDisplayRequired()
          && *(_DWORD *)(SGDGetUserSessionState(v57, v56, v58) + 3088) == 1
          && !(unsigned int)PowerIsDisplayBurstActive(0LL) )
        {
          v60 = 0LL;
          LODWORD(v60) = 7;
          QueuePowerRequest((__int64)&v60, 0LL);
        }
      }
    }
  }
}
