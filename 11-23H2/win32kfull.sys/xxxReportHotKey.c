/*
 * XREFs of ?xxxReportHotKey@@YAXPEBUtagHOTKEY@@_NPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callers:
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     ?_GetShellWindow@@YAPEAUtagWND@@PEAUtagDESKTOP@@@Z
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     ?HotkeyInvoked@Keyboard@InputTraceLogging@@SAXIE_N@Z
 *     ?IsPenQuickLaunchHotKey@@YA_NIE@Z
 *     ?TraceLoggingYieldedHotkey@@YAXII@Z
 *     ?xxxReportHotKeyToShell@@YAXPEAUtagWND@@_J_KPEAUHWND__@@W4ReportHotKeyHint@@@Z
 *     ?xxxReportWindowHotKey@@YAXPEBUtagHOTKEY@@PEAUtagWND@@W4ReportHotKeyHint@@@Z
 *     _guard_dispatch_icall_nop
 *     _PostThreadMessageEx
 *     Feature_Servicing_HotKeyForegroundSwitchKbdFix__private_IsEnabledDeviceUsage
 */

void __fastcall xxxReportHotKey(const struct tagHOTKEY *a1, __int64 a2, struct tagINPUT_MESSAGE_SOURCE *a3)
{
  int v4; // r15d
  unsigned int v5; // edi
  __int64 *ShellWindow; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int16 v10; // r13
  unsigned int v11; // ebp
  __int64 v12; // rax
  _QWORD **v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  struct tagWND *v18; // rbp
  __int128 *v19; // rbx
  char v20; // r12
  const struct tagHOTKEY *v21; // rax
  char v22; // r14
  __int64 v23; // r12
  void (__fastcall *v24)(_QWORD, __int128 *); // rsi
  __int64 v25; // rax
  _QWORD *i; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r8
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  void (__fastcall *v38)(_QWORD, __int128 *); // [rsp+30h] [rbp-68h]
  __int64 v39; // [rsp+38h] [rbp-60h]
  __int64 v40; // [rsp+40h] [rbp-58h]
  char v41; // [rsp+A0h] [rbp+8h]
  bool v43; // [rsp+B8h] [rbp+20h]

  v4 = *((_DWORD *)a1 + 10);
  v43 = a3->originId == IMO_HARDWARE;
  v5 = v43;
  if ( (unsigned int)Feature_Servicing_HotKeyForegroundSwitchKbdFix__private_IsEnabledDeviceUsage()
    && !*((_DWORD *)a1 + 9) )
  {
    v5 = v43 | 2;
  }
  ShellWindow = (__int64 *)_GetShellWindow(*(struct tagDESKTOP **)(gptiCurrent + 464LL));
  if ( ShellWindow && (v4 == -7 || v4 == 61744) )
  {
    xxxReportWindowHotKey((__int64)a1, ShellWindow, v5);
    return;
  }
  v10 = *((_WORD *)a1 + 17);
  v11 = *((unsigned __int8 *)a1 + 36);
  v41 = *((_BYTE *)a1 + 36);
  if ( (v10 & 0x100) != 0 )
  {
    return;
  }
  v12 = SGDGetUserSessionState(v8, v7, v9);
  v13 = (_QWORD **)((char *)a1 + 56);
  v14 = *((_QWORD *)a1 + 3);
  v38 = (void (__fastcall *)(_QWORD, __int128 *))*((_QWORD *)a1 + 1);
  v15 = *(unsigned __int16 *)(v12 + 13832);
  v16 = v11;
  v17 = *((unsigned __int16 *)a1 + 17);
  v18 = (struct tagWND *)*((_QWORD *)a1 + 2);
  v19 = (__int128 *)((v16 << 16) | v15);
  v20 = (unsigned __int8)*((_WORD *)a1 + 17) >> 7;
  v40 = *(_QWORD *)a1;
  v21 = (const struct tagHOTKEY *)*((_QWORD *)a1 + 7);
  v39 = v14;
  if ( v21 == (const struct tagHOTKEY *)((char *)a1 + 56) )
  {
    v22 = (unsigned __int8)*((_WORD *)a1 + 17) >> 7;
LABEL_11:
    v23 = *((_QWORD *)a1 + 3);
LABEL_27:
    v24 = v38;
    goto LABEL_28;
  }
  if ( (v17 & 0x1000) == 0 )
  {
    v22 = (unsigned __int8)*((_WORD *)a1 + 17) >> 7;
    v17 = gpqForeground;
    if ( !gpqForeground || !*(_QWORD *)(gpqForeground + 128LL) )
    {
      goto LABEL_11;
    }
    if ( (HIDWORD(gpdwCPUserPreferencesMask) & 0x200) != 0 )
    {
      v25 = SGDGetUserSessionState(gpqForeground, v14, v13);
      if ( IsPenQuickLaunchHotKey(*(_DWORD *)(v25 + 13832), v41) )
      {
LABEL_26:
        v23 = v39;
        goto LABEL_27;
      }
      v13 = (_QWORD **)((char *)a1 + 56);
    }
    v17 = gpqForeground;
    for ( i = *v13; i != v13; i = (_QWORD *)*i )
    {
      v14 = *(i - 4);
      if ( *(_QWORD *)(v14 + 440) == gpqForeground )
      {
        v18 = (struct tagWND *)*(i - 3);
        v4 = *((_DWORD *)i - 3);
        v10 = *((_WORD *)i - 8);
        v38 = 0LL;
        v40 = *(i - 4);
        TraceLoggingYieldedHotkey(*((unsigned __int16 *)a1 + 16), *((_DWORD *)a1 + 9));
        break;
      }
    }
    v22 = v20;
    goto LABEL_26;
  }
  v18 = (struct tagWND *)*((_QWORD *)v21 - 3);
  v22 = 1;
  v4 = *((_DWORD *)v21 - 3);
  v24 = 0LL;
  v23 = *((_QWORD *)v21 - 1);
  v10 = *((_WORD *)v21 - 8);
LABEL_28:
  if ( (v10 & 0x4000) == 0 || v19 != *(__int128 **)(SGDGetUserSessionState(v17, v14, v13) + 13792) )
  {
    if ( !v22 )
    {
      if ( v18 )
      {
        if ( v18 == (struct tagWND *)1 )
        {
          if ( !gpqForeground )
          {
            return;
          }
          v18 = *(struct tagWND **)(gpqForeground + 120LL);
          if ( !v18 )
          {
            return;
          }
        }
        if ( *(__int128 **)(SGDGetUserSessionState(v17, v14, v13) + 13792) != v19 )
        {
          *(_QWORD *)(SGDGetUserSessionState(v31, v30, v32) + 13792) = v19;
        }
        SGDGetUserSessionState(v31, v30, v32);
        InputTraceLogging::Keyboard::HotkeyInvoked();
        _PostTransformableMessageExtended(v18, 0x312u, v4, v19, a3, 1);
        v34 = *((_QWORD *)v18 + 2);
      }
      else
      {
        if ( *(__int128 **)(SGDGetUserSessionState(v17, v14, v13) + 13792) != v19 )
        {
          *(_QWORD *)(SGDGetUserSessionState(v36, v35, v37) + 13792) = v19;
        }
        SGDGetUserSessionState(v36, v35, v37);
        InputTraceLogging::Keyboard::HotkeyInvoked();
        if ( v24 )
        {
          v24(v4, v19);
          return;
        }
        PostThreadMessageEx(v40, 0x312u, v4, (__int64)v19, a3);
        v34 = v40;
      }
      LOBYTE(v33) = v43;
      CInputGlobals::SetPtiLastWoken(gpInputGlobals, v34, v33);
      return;
    }
    if ( *(__int128 **)(SGDGetUserSessionState(v17, v14, v13) + 13792) != v19 )
    {
      *(_QWORD *)(SGDGetUserSessionState(v28, v27, v29) + 13792) = v19;
    }
    xxxReportHotKeyToShell((__int64 *)v18, (__int64)v19, v4, v23, v5);
  }
}
