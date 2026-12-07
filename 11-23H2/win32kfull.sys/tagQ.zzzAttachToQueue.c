/*
 * XREFs of ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 * Callers:
 *     xxxHardErrorControl
 *     xxxSetThreadDesktop
 *     xxxSwitchDesktop
 *     zzzReattachThreads
 *     zzzSetDesktop
 * Callees:
 *     ?CancelInputState@@YAXPEAUtagTHREADINFO@@K@Z
 *     ?CheckTransferState@tagQ@@AEAAKPEAUtagTHREADINFO@@PEQ1@PEAUtagWND@@_N@Z
 *     ?RedistributeInput@@YAXPEAUtagQMSG@@PEAUtagQ@@PEAUtagTHREADINFO@@@Z
 *     IsInsideMenuLoop
 *     LockCaptureWindow
 *     LockQCursor
 *     UnlockCaptureWindow
 *     UpdateRawMouseMode
 *     WPP_RECORDER_AND_TRACE_SF_qqq
 */

void __fastcall tagQ::zzzAttachToQueue(tagQ *this, struct tagTHREADINFO *a2, struct tagQ *a3, char a4)
{
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  char v13; // bp
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rbx
  int v17; // eax
  struct tagQ *v18; // rcx
  int v19; // edx
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // edx
  unsigned int v25; // ecx
  __int64 v26; // rax
  __int64 v27; // rbx
  struct tagQMSG *v28; // rcx
  _QWORD v29[2]; // [rsp+60h] [rbp-28h] BYREF

  v8 = tagQ::CheckTransferState((__int64)this, (__int64)a2, 128, a4) - 1;
  if ( v8 )
  {
    if ( v8 == 1 )
    {
      tagQ::SetActiveWindow(v10, *(_QWORD *)(*(_QWORD *)(v9 + 440) + 128LL));
      tagQ::SetActiveWindow(*((_QWORD *)a2 + 55), 0LL);
      v11 = *((_QWORD *)a2 + 55);
      v12 = *(_QWORD *)(v11 + 304);
      if ( v12 )
      {
        if ( *(struct tagTHREADINFO **)(v12 + 16) == a2 && !*((_QWORD *)this + 38) )
        {
          *((_OWORD *)this + 19) = *(_OWORD *)(v11 + 304);
          *((_OWORD *)this + 20) = *(_OWORD *)(v11 + 320);
          *((_OWORD *)this + 21) = *(_OWORD *)(v11 + 336);
          *((_OWORD *)this + 22) = *(_OWORD *)(v11 + 352);
          *((_OWORD *)this + 23) = *(_OWORD *)(v11 + 368);
          *(_QWORD *)(*((_QWORD *)a2 + 55) + 304LL) = 0LL;
        }
      }
    }
  }
  else
  {
    CancelInputState(a2, 0);
  }
  v13 = 1;
  v14 = tagQ::CheckTransferState((__int64)this, (__int64)a2, 120, a4) - 1;
  if ( v14 )
  {
    if ( v14 == 1 )
    {
      tagQ::LockFocusWnd(v15, *(_QWORD *)(*((_QWORD *)a2 + 55) + 120LL), 0LL);
      tagQ::UnlockFocusWnd(*((_QWORD *)a2 + 55));
    }
  }
  else
  {
    CancelInputState(a2, 1);
  }
  v16 = *((_QWORD *)a2 + 55);
  HMAssignmentUnlock(v16 + 144);
  *(_BYTE *)(v16 + 152) = 0;
  HMAssignmentUnlock((__int64)this + 144);
  *((_BYTE *)this + 152) = 0;
  v17 = tagQ::CheckTransferState((__int64)this, (__int64)a2, 112, a4) - 1;
  if ( v17 )
  {
    if ( v17 == 1 )
    {
      LockCaptureWindow(v18, *(struct tagWND **)(*((_QWORD *)a2 + 55) + 112LL));
      UnlockCaptureWindow(*((_QWORD *)a2 + 55));
      UpdateRawMouseMode((__int64)this);
      v19 = *((_DWORD *)this + 99);
      *((_DWORD *)this + 39) = *(_DWORD *)(*((_QWORD *)a2 + 55) + 156LL);
      *((_DWORD *)this + 99) = v19 ^ (*(_DWORD *)(*((_QWORD *)a2 + 55) + 396LL) ^ v19) & 0x100000;
    }
  }
  else
  {
    CancelInputState(a2, 2);
  }
  v20 = tagQ::CheckTransferState((__int64)this, (__int64)a2, 136, a4) - 1;
  if ( v20 )
  {
    if ( v20 != 1 )
    {
      goto LABEL_25;
    }
    v29[0] = (char *)this + 136;
    v21 = *(_QWORD *)(*((_QWORD *)a2 + 55) + 136LL);
    goto LABEL_24;
  }
  v22 = *((_QWORD *)this + 16);
  if ( v22 )
  {
    if ( *((_QWORD *)this + 17) )
    {
      v21 = *(_QWORD *)(*((_QWORD *)a2 + 55) + 136LL);
      if ( v21 )
      {
        if ( *(_QWORD *)(v22 + 88) == v21 )
        {
          v29[0] = (char *)this + 136;
LABEL_24:
          v29[1] = v21;
          HMAssignmentLock((__int64)v29, 0LL);
          HMAssignmentUnlock(*((_QWORD *)a2 + 55) + 136LL);
        }
      }
    }
  }
LABEL_25:
  v23 = *((_QWORD *)a2 + 55);
  if ( a2 == *(struct tagTHREADINFO **)(v23 + 72) )
  {
    *((_DWORD *)this + 99) ^= (*(_DWORD *)(v23 + 396) ^ *((_DWORD *)this + 99)) & 0xFFEFFFFF;
    if ( !(unsigned int)IsInsideMenuLoop((__int64)a2) )
    {
      *((_DWORD *)this + 99) = v24 & 0xFFFFFFBF;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v13 = 0;
    }
    if ( v13 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qqq(
        WPP_GLOBAL_Control->Logger,
        v13,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        4u,
        0x12u,
        0x2Cu,
        (GUID *)&WPP_d5feac5113da3ae61aab9df6ddab121e_Traceguids,
        *((_QWORD *)a2 + 55),
        gptiCurrent,
        *(_QWORD *)(*((_QWORD *)a2 + 55) + 72LL));
    }
    *(_QWORD *)(*((_QWORD *)a2 + 55) + 72LL) = 0LL;
  }
  if ( gspwndCursor && a2 == *(struct tagTHREADINFO **)(gspwndCursor + 16LL) )
  {
    LockQCursor((__int64)this, *(struct tagCURSOR **)(*((_QWORD *)a2 + 55) + 384LL));
  }
  *((_DWORD *)this + 98) += *((_DWORD *)a2 + 192);
  *((_QWORD *)this + 12) = a2;
  *((_QWORD *)this + 13) = a2;
  v25 = *(_DWORD *)(*((_QWORD *)a2 + 54) + 896LL);
  if ( *((_DWORD *)this + 108) < v25 )
  {
    *((_DWORD *)this + 109) = 0;
    *((_DWORD *)this + 108) = v25;
  }
  v26 = tagTHREADINFO::AssignQueue((__int64)a2, (__int64)this);
  v27 = v26;
  if ( (struct tagQ *)v26 != a3 )
  {
    v28 = *(struct tagQMSG **)(v26 + 24);
    *(_QWORD *)(v26 + 24) = 0LL;
    *(_QWORD *)(v26 + 32) = 0LL;
    *(_QWORD *)(v26 + 56) = 0LL;
    *(_DWORD *)(v26 + 40) = 0;
    RedistributeInput(v28, (struct tagQ *)v26, 0LL);
    zzzDestroyQueue(v27, (__int64)a2);
  }
}
