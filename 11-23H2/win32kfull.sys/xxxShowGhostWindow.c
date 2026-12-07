/*
 * XREFs of ?xxxShowGhostWindow@@YAXPEAUtagWND@@0@Z
 * Callers:
 *     ?xxxRegisterGhostWindow@@YAHPEAUHWND__@@0@Z
 *     ?xxxRegisterSiblingFrostWindow@@YAHPEAUHWND__@@0@Z
 * Callees:
 *     ?_CopyWindowCheckpoint@@YAHPEAUtagWND@@0@Z
 *     ?xxxEnableChildWindowDpiMessageX@@YA_NPEAUtagWND@@H@Z
 *     ?xxxMinMaximize@@YAXPEAUtagWND@@IW4MinMaxOptions@@@Z
 *     ?xxxNotifyShellOfWindowSwap@@YAXPEAUtagWND@@0@Z
 *     __security_check_cookie
 *     DwmAsyncGhostChange
 *     DwmAsyncNotifyAnimationChange
 *     SetOrClrWF
 *     SetVisible
 *     xxxSetWindowPos
 *     xxxWindowEvent
 */

void __fastcall xxxShowGhostWindow(struct tagWND *a1, struct tagWND *a2)
{
  BOOL v2; // ebx
  char v5; // cl
  int v6; // r12d
  __int64 v7; // rax
  __int64 v8; // rcx
  int v9; // edi
  __int64 v10; // rcx
  int v11; // r13d
  int v12; // r8d
  unsigned int v13; // edx
  __int64 v14; // rcx
  int v15; // edi
  __int64 v16; // rbx
  __int64 v17; // rdi
  void *v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rcx
  void *v21; // rax
  __int64 v22; // rbx
  __int64 v23; // rcx
  void *v24; // rax
  __int64 v25; // rbx
  __int64 v26; // rcx
  __int64 v27; // rbx
  void *v28; // rax
  int v29; // [rsp+40h] [rbp-30h]
  int v30; // [rsp+40h] [rbp-30h]
  __int64 v31; // [rsp+48h] [rbp-28h] BYREF
  __int128 v32; // [rsp+50h] [rbp-20h] BYREF

  v2 = 0;
  v29 = 0;
  v5 = *(_BYTE *)(*((_QWORD *)a2 + 5) + 31LL);
  v6 = 99;
  if ( (v5 & 0x20) != 0 )
  {
    v29 = 1;
  }
  else
  {
    v2 = (v5 & 1) != 0;
  }
  v7 = *((_QWORD *)a2 + 2);
  if ( v7 && (v8 = *(_QWORD *)(v7 + 440), v8 == gpqForeground) && *(struct tagWND **)(v8 + 128) == a2 )
  {
    v9 = 96;
    *(_DWORD *)(*((_QWORD *)a1 + 2) + 496LL) |= 0x20u;
  }
  else
  {
    v9 = 112;
    v6 = 115;
  }
  if ( *(char *)(*((_QWORD *)a2 + 5) + 26LL) < 0 )
  {
    SetOrClrWF(1, a1, 0xA80u, 1);
  }
  v32 = *(_OWORD *)(*((_QWORD *)a2 + 5) + 88LL);
  xxxEnableChildWindowDpiMessageX(a1);
  v10 = *((_QWORD *)a2 + 5);
  if ( (*(_DWORD *)(v10 + 288) & 0xF) != 2 )
  {
    v31 = ValidateHmonitor(*(_QWORD *)(v10 + 256));
    LogicalToPhysicalDPIRect(
      (__int64)&v32,
      (__int64)&v32,
      *(unsigned int *)(*((_QWORD *)a2 + 5) + 288LL),
      (__int64)&v31);
    if ( v2 )
    {
      xxxSetWindowPos(a1, 0LL, v32, SDWORD1(v32), DWORD2(v32) - v32, HIDWORD(v32) - DWORD1(v32), 20);
    }
    else
    {
      v6 = v9;
    }
  }
  v11 = 3;
  if ( v29 )
  {
    v12 = 1;
    v13 = 7;
  }
  else
  {
    if ( !v2 )
    {
      goto LABEL_20;
    }
    v12 = 17;
    v13 = 3;
  }
  xxxMinMaximize((__int64)a1, v13, v12);
  _CopyWindowCheckpoint(a2, a1);
  v6 |= 2u;
LABEL_20:
  v30 = IsWindowDesktopComposed((__int64)a2);
  v15 = v30;
  if ( v30 )
  {
    v16 = *(_QWORD *)a1;
    v17 = *(_QWORD *)a2;
    v18 = (void *)ReferenceDwmApiPort(v14);
    DwmAsyncGhostChange(v18, v17, v16);
    v19 = *(_QWORD *)a2;
    v21 = (void *)ReferenceDwmApiPort(v20);
    DwmAsyncNotifyAnimationChange(v21, 0, v19);
    v22 = *(_QWORD *)a1;
    v24 = (void *)ReferenceDwmApiPort(v23);
    DwmAsyncNotifyAnimationChange(v24, 0, v22);
    v15 = v30;
  }
  SetOrClrWF(0, a1, 0xE01u, 1);
  if ( (*(_BYTE *)(*((_QWORD *)a2 + 5) + 20LL) & 0x20) != 0 )
  {
    SetOrClrWF(0, a2, 0x420u, 1);
    SetOrClrWF(1, a1, 0x420u, 1);
    v25 = 1LL;
  }
  else
  {
    v25 = (__int64)a2;
  }
  SetVisible(a2, 0x10u);
  if ( !gdwDeferWinEvent )
  {
    v11 = 1;
  }
  xxxWindowEvent(0x8003u, a2, 0, 0, v11);
  xxxSetWindowPos(a1, (__int64 *)v25, v32, SDWORD1(v32), DWORD2(v32) - v32, HIDWORD(v32) - DWORD1(v32), v6);
  xxxNotifyShellOfWindowSwap(a2, (unsigned int **)a1);
  if ( v15 )
  {
    v27 = *(_QWORD *)a1;
    v28 = (void *)ReferenceDwmApiPort(v26);
    DwmAsyncNotifyAnimationChange(v28, 1, v27);
  }
}
