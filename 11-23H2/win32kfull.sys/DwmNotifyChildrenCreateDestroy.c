/*
 * XREFs of ?DwmNotifyChildrenCreateDestroy@@YAXPEBUtagDESKTOP@@H@Z
 * Callers:
 *     DwmNotifyChildrenAddRemove
 * Callees:
 *     ?_GetWindowCompositionInfo@@YAHPEBUtagWND@@PEAUWINDOWCOMPOSITIONINFO@@@Z
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     _IsTopLevelWindow
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildCreate
 *     DwmAsyncChildDestroy
 *     DwmAsyncTextChange
 *     DwmChildRectChange
 *     DwmGetClassStyle
 *     IsDesktopWindow
 *     IsMessageParentWindow
 *     IsMotherDesktopWindow
 *     memset_0
 *     SendDwmIconChange
 */

void __fastcall DwmNotifyChildrenCreateDestroy(const struct tagDESKTOP *a1, int a2)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rbp
  __int64 *v6; // r15
  __int64 v7; // rdi
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  _QWORD *DesktopWindow; // r14
  _KPROCESS *v14; // rbx
  int ClassStyle; // eax
  _DWORD *v16; // rcx
  __int64 v17; // rbx
  void *v18; // rax
  struct tagWND *v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rcx
  void *v22; // rax
  __int64 v23; // rbx
  void *v24; // rax
  int v25; // [rsp+60h] [rbp-A8h]
  int v26; // [rsp+64h] [rbp-A4h]
  int v27; // [rsp+68h] [rbp-A0h]
  int v28; // [rsp+6Ch] [rbp-9Ch]
  __int64 ProcessSequenceNumber; // [rsp+70h] [rbp-98h]
  int ProcessId; // [rsp+78h] [rbp-90h]
  __int128 *v31; // [rsp+80h] [rbp-88h]
  __int64 v32; // [rsp+88h] [rbp-80h]
  __int128 v33[4]; // [rsp+90h] [rbp-78h] BYREF

  v4 = gSharedInfo[1];
  v5 = v4 + 32LL * giheLast;
  v6 = (__int64 *)gpKernelHandleTable;
  while ( v4 <= v5 )
  {
    if ( *(_BYTE *)(v4 + 24) == 1 )
    {
      v7 = *v6;
      if ( *(const struct tagDESKTOP **)(*v6 + 24) == a1 && !(unsigned int)IsMotherDesktopWindow(*v6) )
      {
        if ( a2 )
        {
          LOBYTE(v9) = IsDesktopWindow(v8);
          if ( v9 )
          {
            DesktopWindow = 0LL;
          }
          else
          {
            LOBYTE(v11) = IsMessageParentWindow(v10);
            if ( v11 )
            {
              DesktopWindow = (_QWORD *)GetDesktopWindow(v12);
            }
            else
            {
              DesktopWindow = *(_QWORD **)(v7 + 104);
            }
          }
          memset_0(v33, 0, sizeof(v33));
          _GetWindowCompositionInfo((const struct tagWND *)v7, (struct WINDOWCOMPOSITIONINFO *)v33);
          v14 = *(_KPROCESS **)(**(_QWORD **)(v7 + 16) + 544LL);
          ProcessSequenceNumber = PsGetProcessSequenceNumber((__int64)v14);
          ProcessId = (unsigned int)PsGetProcessId(v14);
          v31 = (__int128 *)(*(_QWORD *)(v7 + 40) + 88LL);
          v32 = ***(_QWORD ***)(*(_QWORD *)(v7 + 24) + 8LL);
          ClassStyle = DwmGetClassStyle(v7);
          v16 = *(_DWORD **)(v7 + 40);
          v25 = ClassStyle;
          v26 = v16[58];
          v27 = v16[6];
          v28 = v16[7];
          if ( DesktopWindow )
          {
            DesktopWindow = (_QWORD *)*DesktopWindow;
          }
          v17 = *(_QWORD *)v7;
          v18 = (void *)ReferenceDwmApiPort(v16);
          DwmAsyncChildCreate(
            v18,
            v17,
            (__int64)DesktopWindow,
            v28,
            v27,
            v26,
            v25,
            v33,
            v32,
            v31,
            ProcessId,
            ProcessSequenceNumber);
          DwmChildRectChange((struct tagWND *)v7);
          DirtyVisRgnTrackers(v7);
          WindowMargins::CheckForChanges((struct tagWND *)v7, 0LL);
          if ( (*(_BYTE *)(*(_QWORD *)(v7 + 40) + 26LL) & 8) != 0 && IsTopLevelWindow(v7) )
          {
            SendDwmIconChange(v19);
            v20 = *(_QWORD *)v7;
            v22 = (void *)ReferenceDwmApiPort(v21);
            DwmAsyncTextChange(v22, v20);
          }
        }
        else
        {
          v23 = *(_QWORD *)v7;
          v24 = (void *)ReferenceDwmApiPort(v8);
          DwmAsyncChildDestroy(v24, v23);
        }
      }
    }
    v4 += 32LL;
    v6 += 3;
  }
}
