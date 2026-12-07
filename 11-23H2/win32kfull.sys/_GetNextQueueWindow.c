/*
 * XREFs of _GetNextQueueWindow
 * Callers:
 *     ?InitSwitchWndInfo@@YAPEAUtagWND@@PEAPEAUtagSwitchWndInfo@@PEAU1@H@Z
 *     xxxNextWindow
 *     xxxOldNextWindow
 *     xxxSwitchToThisWindow
 *     zzzReattachThreads
 * Callees:
 *     ?GetCompositeAppFrameWindowOrSelf@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?GetWindowCloakState@@YAKPEBUtagWND@@@Z
 *     _GetTopLevelWindow
 *     GetAppCompatFlags
 *     GetLastTopMostWindow
 *     IsWindowUnderActiveLockScreen
 *     UserSetLastError
 */

struct tagWND *__fastcall GetNextQueueWindow(__int64 a1, int a2, int a3)
{
  int v3; // r14d
  __int64 LastTopMostWindow; // rax
  HWND v6; // r13
  const struct tagWND *TopLevelWindow; // rax
  struct tagWND *CompositeAppFrameWindowOrSelf; // rax
  struct tagWND *v9; // rbx
  __int64 v10; // rsi
  struct tagWND *v11; // r12
  struct tagWND *v12; // rdi
  struct tagWND *i; // rcx
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rax
  struct tagWND *j; // rcx
  __int64 v18; // r9
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // rcx
  struct tagWND *v22; // rax
  struct tagWND *v23; // rcx

  v3 = 0;
  LastTopMostWindow = a1;
  if ( !a1 )
  {
    LastTopMostWindow = GetLastTopMostWindow(0LL);
    if ( !LastTopMostWindow )
    {
      return 0LL;
    }
  }
  v6 = gspwndAltTab;
  TopLevelWindow = (const struct tagWND *)GetTopLevelWindow(LastTopMostWindow);
  CompositeAppFrameWindowOrSelf = CoreWindowProp::GetCompositeAppFrameWindowOrSelf(TopLevelWindow);
  v9 = CompositeAppFrameWindowOrSelf;
  if ( !CompositeAppFrameWindowOrSelf )
  {
    return 0LL;
  }
  v10 = *((_QWORD *)CompositeAppFrameWindowOrSelf + 13);
  if ( !v10 )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(grpdeskRitInput + 8LL) + 24LL);
    v9 = *(struct tagWND **)(v10 + 112);
  }
  v11 = v9;
  if ( !v9 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    if ( (*(_WORD *)(*((_QWORD *)v9 + 5) + 42LL) & 0x2FFF) != 0x29D )
    {
      v12 = 0LL;
      if ( (a2 != 0) == -2 )
      {
        v14 = *((_QWORD *)v9 + 13);
        if ( v14 )
        {
          v12 = *(struct tagWND **)(v14 + 112);
          v15 = GetAppCompatFlags(0LL) & 8;
          if ( v12 )
          {
            if ( v15 )
            {
              do
              {
                if ( (*(_BYTE *)(*((_QWORD *)v12 + 5) + 24LL) & 8) == 0 )
                {
                  break;
                }
                v12 = (struct tagWND *)*((_QWORD *)v12 + 11);
              }
              while ( v12 );
            }
          }
        }
      }
      else if ( (a2 != 0) == -1 )
      {
        for ( i = *(struct tagWND **)(*((_QWORD *)v9 + 13) + 112LL); i; i = (struct tagWND *)*((_QWORD *)i + 11) )
        {
          v12 = i;
        }
      }
      else if ( a2 )
      {
        if ( a2 != 0 )
        {
          v12 = (struct tagWND *)*((_QWORD *)v9 + 12);
        }
        else if ( (a2 != 0) == 2 )
        {
          v12 = (struct tagWND *)*((_QWORD *)v9 + 15);
        }
        else
        {
          if ( (a2 != 0) != 3 )
          {
            UserSetLastError(1443);
            goto LABEL_29;
          }
          v12 = (struct tagWND *)*((_QWORD *)v9 + 14);
        }
      }
      else
      {
        v12 = (struct tagWND *)*((_QWORD *)v9 + 11);
      }
      v9 = v12;
      if ( v12 )
      {
        goto LABEL_36;
      }
    }
LABEL_29:
    v9 = *(struct tagWND **)(v10 + 112);
    if ( a2 )
    {
      v16 = *((_QWORD *)v9 + 5);
      v9 = 0LL;
      if ( (*(_WORD *)(v16 + 42) & 0x2FFF) != 0x29D )
      {
        for ( j = *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(v10 + 112) + 104LL) + 112LL);
              j;
              j = (struct tagWND *)*((_QWORD *)j + 11) )
        {
          v9 = j;
        }
      }
    }
    if ( v3 )
    {
      return 0LL;
    }
    v3 = 1;
    if ( !v9 )
    {
      return 0LL;
    }
LABEL_36:
    if ( v9 == v11 )
    {
      return 0LL;
    }
    if ( v9 != (struct tagWND *)v6 )
    {
      v18 = *((_QWORD *)v9 + 5);
      if ( *(char *)(v18 + 24) >= 0
        && (*(_BYTE *)(v18 + 27) & 8) == 0
        && !(unsigned int)IsWindowUnderActiveLockScreen((__int64)v9)
        && (*(_BYTE *)(v19 + 31) & 0x10) != 0
        && !(unsigned int)GetWindowCloakState(v9) )
      {
        v20 = *((_QWORD *)v9 + 25);
        if ( !v20
          || (*(_BYTE *)(*(_QWORD *)(v20 + 40) + 31LL) & 8) == 0
          && (!a3 || (v21 = *((_QWORD *)v9 + 5), (*(_BYTE *)(v21 + 24) & 8) == 0) && (*(_BYTE *)(v21 + 20) & 0x20) == 0) )
        {
          v22 = (struct tagWND *)*((_QWORD *)v9 + 15);
          v23 = v9;
          while ( v22 )
          {
            v23 = v22;
            v22 = (struct tagWND *)*((_QWORD *)v22 + 15);
          }
          if ( v9 == *((struct tagWND **)v23 + 25) )
          {
            return v9;
          }
        }
      }
    }
    if ( !v9 )
    {
      return 0LL;
    }
  }
}
