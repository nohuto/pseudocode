/*
 * XREFs of ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 * Callers:
 *     xxxDesktopWndProc
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     __security_check_cookie
 *     GreGetSystemPaletteUse
 *     GreRealizeDefaultPalette
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetDesktopPattern
 *     SetRITTimer
 *     xxxBeginPaint
 *     xxxDefWindowProc
 *     xxxDWP_UpdateUIState
 *     xxxEndPaint
 *     xxxInternalPaintDesktop
 *     xxxRealizeDesktop
 *     xxxRedrawWindow
 *     xxxSendNotifyMessage
 *     xxxSetThreadDesktop
 *     xxxSetWindowLong
 *     xxxValidateClassAndSize
 */

__int64 __fastcall xxxDesktopWndProcWorker(struct tagWND *a1, unsigned int a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned __int64 v11; // r8
  struct tagWND *i; // rbx
  __int64 ProfileUserName; // rbx
  unsigned int CurrentProcessId; // eax
  unsigned int CurrentThreadId; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  _BYTE v28[8]; // [rsp+40h] [rbp-69h] BYREF
  __int64 v29; // [rsp+48h] [rbp-61h] BYREF
  __int128 v30; // [rsp+50h] [rbp-59h] BYREF
  __int64 v31; // [rsp+60h] [rbp-49h]
  __int64 v32[10]; // [rsp+70h] [rbp-39h] BYREF

  memset_0(v32, 0, 0x48uLL);
  v29 = 0LL;
  if ( !(unsigned int)xxxValidateClassAndSize((__int64)a1, a2, a3, a4, 669, 1, &v29) )
  {
    return v29;
  }
  if ( !*((_QWORD *)a1 + 13) )
  {
    if ( a2 != 128 )
    {
      goto LABEL_11;
    }
    return 0LL;
  }
  if ( a2 <= 0x80 )
  {
    switch ( a2 )
    {
      case 0x80u:
        return 0LL;
      case 1u:
        v30 = 0LL;
        v31 = 0LL;
        ProfileUserName = CreateProfileUserName((__int64)&v30);
        SetDesktopPattern(ProfileUserName, 0LL);
        FreeProfileUserName(ProfileUserName, (__int64)&v30);
        xxxSendNotifyMessage(a1, 0x15u, 0LL, 0LL, 1);
        xxxRealizeDesktop((HWND)a1);
        CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
        xxxSetWindowLong(a1, 0, CurrentProcessId, 0, 0);
        CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
        xxxSetWindowLong(a1, 4, CurrentThreadId, 0, 0);
        return 0LL;
      case 0xFu:
        xxxBeginPaint((HWND)a1, (__int64)v32);
        xxxEndPaint((__int64 *)a1, v32);
        return 0LL;
      case 0x10u:
        return 0LL;
    }
    if ( a2 != 20 )
    {
      switch ( a2 )
      {
        case 0x15u:
          xxxRedrawWindow(a1, 0LL, 0LL, 133);
          break;
        case 0x3Au:
          LODWORD(v29) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1297);
          break;
        case 0x46u:
          if ( (*(_DWORD *)(a4 + 32) & 4) == 0 && !*(_QWORD *)(a4 + 8) )
          {
            xxxSetThreadDesktop(0LL, grpdeskRitInput);
            if ( (unsigned int)GreGetSystemPaletteUse(*(_QWORD *)(gpDispInfo + 56LL)) != 1 )
            {
              GreRealizeDefaultPalette(*(_QWORD *)(gpDispInfo + 56LL));
            }
            if ( (*(_DWORD *)(grpdeskRitInput + 48LL) & 1) != 0 )
            {
              xxxSendNotifyMessage((struct tagWND *)0xFFFFFFFFFFFFFFFFLL, 0x311u, *(_QWORD *)a1, 0LL, 1);
              *(_DWORD *)(grpdeskRitInput + 48LL) &= ~1u;
            }
          }
          break;
        case 0x51u:
          AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v28);
          for ( i = (struct tagWND *)*((_QWORD *)a1 + 14); i; i = (struct tagWND *)*((_QWORD *)i + 11) )
          {
            xxxSendNotifyMessage(i, 0x51u, a3, (struct _LARGE_STRING *)a4, 1);
          }
          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v28);
          break;
        default:
          goto LABEL_11;
      }
      return 0LL;
    }
    if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
    {
      xxxInternalPaintDesktop((__int64)a1, a3, 1);
    }
    return 1LL;
  }
  else
  {
    if ( a2 == 161 )
    {
      return 0LL;
    }
    if ( a2 == 274 )
    {
      v11 = 61760LL;
      if ( a3 == 61760 )
      {
        return xxxDefWindowProc(a1, a2, v11, a4);
      }
      return 0LL;
    }
    if ( a2 != 296 )
    {
      if ( a2 == 515 )
      {
        a2 = 274;
        a3 = 61744LL;
        goto LABEL_11;
      }
      if ( a2 == 783 )
      {
        goto LABEL_49;
      }
      if ( a2 != 785 )
      {
        if ( a2 != 1025 )
        {
LABEL_11:
          v11 = a3;
          return xxxDefWindowProc(a1, a2, v11, a4);
        }
        if ( !gProtocolType
          && *(_DWORD *)(SGDGetUserSessionState(v9, v8, v10) + 15944)
          && !*(_QWORD *)(SGDGetUserSessionState(v18, v17, v19) + 15952) )
        {
          v23 = SGDGetUserSessionState(v21, v20, v22);
          v24 = SetRITTimer(*(_QWORD *)(v23 + 15952), 0x14u, (__int64)HideMouseTrails, 0);
          *(_QWORD *)(SGDGetUserSessionState(v26, v25, v27) + 15952) = v24;
        }
        return 0LL;
      }
      if ( *(_QWORD *)a1 != a3 )
      {
LABEL_49:
        xxxRealizeDesktop((HWND)a1);
      }
      return 0LL;
    }
    return xxxDWP_UpdateUIState(a1, a3, a4);
  }
}
