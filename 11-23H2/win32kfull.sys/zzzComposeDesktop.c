/*
 * XREFs of zzzComposeDesktop
 * Callers:
 *     xxxCreateDesktopEx
 *     zzzDwmStartRedirection
 * Callees:
 *     ??$GetProp@VCHwndBitmapProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCHwndBitmapProp@@@Z
 *     ??$GetProp@VCSwapChainProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCSwapChainProp@@@Z
 *     ??$GetProp@VCVisRgnTrackerProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCVisRgnTrackerProp@@@Z
 *     ?BroadcastCompositionChange@@YAXPEBUtagDESKTOP@@@Z
 *     ?ChangeWindowTreeProtection@@YAHPEAUtagWND@@K@Z
 *     ?FreeTrackedRegions@CVisRgnTrackerProp@@AEAAXXZ
 *     ?IsWindowComposedOnDesktop@@YAHQEAUtagWND@@QEAUtagDESKTOP@@@Z
 *     ?MarkDirty@CVisRgnTrackerProp@@QEAAXXZ
 *     ?NotifyDwm@CSwapChainProp@@QEAAHQEAUtagWND@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?ReNotifyDwm@CHwndTargetProp@@SAXPEAUtagWND@@@Z
 *     ?ReorderChildrenSpriteList@@YAXPEAUtagWND@@0@Z
 *     ?ShouldComposeWindow@@YAHQEAUtagWND@@QEAUtagDESKTOP@@@Z
 *     ComposeWindow
 *     ComposeWindowIfNeeded
 *     DwmAsyncCreateDCompositionVisualBitmapForHwnd
 *     DwmAsyncShellWindowChange
 *     GreRemoveDisplayDriverRealizations
 *     GreTransferDwmStateToSpriteState
 *     GreTransferSpriteStateToDwmState
 *     GreUpdateSpriteVisRgn
 *     IsDesktopWindow
 *     IsWindowBeingDestroyed
 *     IsWindowContentProtected
 *     MagpComposeDesktop
 *     MapDesktop
 *     UserSetLastError
 *     zzzEnableDwmPointerSupport
 */

__int64 __fastcall zzzComposeDesktop(struct tagDESKTOP *a1)
{
  __int64 v2; // rcx
  int v3; // eax
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rdi
  int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // r15d
  struct tagWND **v12; // rax
  __int64 **v13; // rcx
  __int64 v14; // rsi
  __int64 *v15; // rax
  void *v16; // rax
  __int64 v18; // rsi
  struct tagDESKTOP *v19; // rax
  struct tagWND *v20; // rcx
  __int64 v21; // rdx
  void *v22; // r8
  int v23; // eax
  struct tagWND *v24; // rcx
  ULONG v25; // eax
  __int64 v26; // rbx
  void *v27; // rax
  CVisRgnTrackerProp *v28; // r13
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // r12
  __int64 *v32; // rax
  void *v33; // rax
  struct tagWND *v34; // r9
  _QWORD v35[3]; // [rsp+40h] [rbp-20h] BYREF
  int v36; // [rsp+58h] [rbp-8h]
  int v37; // [rsp+5Ch] [rbp-4h]
  CVisRgnTrackerProp *v38; // [rsp+A0h] [rbp+40h] BYREF
  CVisRgnTrackerProp *v39; // [rsp+A8h] [rbp+48h] BYREF

  v2 = **((_QWORD **)a1 + 1);
  v3 = *(_DWORD *)(v2 + 64);
  if ( (v3 & 1) != 0 )
  {
    return 0;
  }
  *(_DWORD *)(v2 + 64) = v3 | 1;
  v4 = ReferenceDwmProcess();
  v5 = 0LL;
  v6 = v4;
  if ( v4 )
  {
    v35[0] = 1LL;
    v35[1] = v4;
    v35[2] = a1;
    v36 = 0;
    v37 = 1;
    if ( (int)MapDesktop((__int64)v35) < 0 )
    {
      v25 = RtlNtStatusToDosError(STATUS_ACCESS_DENIED);
      UserSetLastError(v25);
      *(_DWORD *)(**((_QWORD **)a1 + 1) + 64LL) &= ~1u;
      DereferenceDwmProcess(v6);
      return 3221225473LL;
    }
    DereferenceDwmProcess(v6);
  }
  v7 = DCompositionDwmInitialize();
  v8 = **((_QWORD **)a1 + 1);
  if ( v7 < 0 )
  {
    *(_DWORD *)(v8 + 64) &= ~1u;
    return 3221225473LL;
  }
  if ( !(unsigned int)GreTransferSpriteStateToDwmState(*(__int64 **)(gpDispInfo + 40LL), *(_QWORD *)v8) )
  {
    v7 = -1073741823;
    goto LABEL_11;
  }
  v10 = *((_QWORD *)a1 + 1);
  if ( !*(_QWORD *)(v10 + 24) )
  {
    v26 = **(_QWORD **)v10;
    v27 = (void *)ReferenceDwmApiPort(v9);
    DwmAsyncShellWindowChange(v27, 0LL, v26);
    return 0LL;
  }
  v11 = 0;
  while ( *(_BYTE *)(32LL * v11 + gSharedInfo[1] + 24) != 1 )
  {
LABEL_10:
    if ( ++v11 > giheLast )
    {
      goto LABEL_11;
    }
  }
  v18 = *(_QWORD *)(gpKernelHandleTable + 24LL * v11);
  if ( !(unsigned int)ShouldComposeWindow((struct tagWND *const)v18, a1) )
  {
    goto LABEL_59;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v18 + 40) + 31LL) & 1) != 0 )
  {
    PostEventMessageEx(
      *(struct tagTHREADINFO **)(v18 + 16),
      *(struct tagQ **)(*(_QWORD *)(v18 + 16) + 440LL),
      0x10u,
      (struct tagWND *)v18,
      0,
      0LL,
      0LL,
      0LL);
  }
  LOBYTE(v23) = IsDesktopWindow(v18);
  v7 = ComposeWindow(v24, v23 != 0 ? 5 : 1);
  if ( v7 >= 0 )
  {
LABEL_59:
    if ( (unsigned int)IsWindowContentProtected(v18) )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(v18 + 40) + 27LL) & 0x20) == 0 )
      {
        ComposeWindowIfNeeded((struct tagWND *)v18, 1);
      }
      ChangeWindowTreeProtection((struct tagWND *)v18, 1);
    }
    v19 = *(struct tagDESKTOP **)(v18 + 24);
    if ( v19 && v19 == a1 && !(unsigned int)IsWindowBeingDestroyed(v18) )
    {
      CHwndTargetProp::ReNotifyDwm(v20);
      v38 = 0LL;
      v39 = 0LL;
      if ( CWindowProp::GetProp<CHwndBitmapProp>(v18, (__int64 *)&v38) )
      {
        v28 = v38;
        v29 = *((_QWORD *)v38 + 3);
        if ( v29 )
        {
          if ( (int)CompositionObject::OpenDwmHandle(v29, (__int64)&v39) >= 0 )
          {
            v31 = 0LL;
            v38 = v39;
            v32 = (__int64 *)*((_QWORD *)v28 + 2);
            if ( v32 )
            {
              v31 = *v32;
            }
            v33 = (void *)ReferenceDwmApiPort(v30);
            DwmAsyncCreateDCompositionVisualBitmapForHwnd(v33, v31, (__int64)v38);
          }
        }
      }
      if ( !(unsigned int)UserIsRemoteAndNotDisconnectConnection()
        || (unsigned int)UserIsRemoteAndNotDisconnectConnection() )
      {
        v38 = 0LL;
        if ( CWindowProp::GetProp<CSwapChainProp>(v18, (__int64 *)&v38) )
        {
          CSwapChainProp::NotifyDwm(v38, (struct tagWND *const)v18);
        }
      }
      v38 = 0LL;
      if ( CWindowProp::GetProp<CVisRgnTrackerProp>(v18, (__int64 *)&v38) )
      {
        CVisRgnTrackerProp::FreeTrackedRegions(v38);
        CVisRgnTrackerProp::MarkDirty(v38, v21, v22);
      }
    }
    goto LABEL_10;
  }
  while ( v11 <= giheLast )
  {
    if ( *(_BYTE *)(32LL * v11 + gSharedInfo[1] + 24) == 1
      && IsWindowComposedOnDesktop(*(struct tagWND *const *)(gpKernelHandleTable + 24LL * v11), a1) )
    {
      ComposeWindow(v34, 2);
    }
    --v11;
  }
  GreRemoveDisplayDriverRealizations(*(_QWORD *)(gpDispInfo + 40LL));
  zzzEnableDwmPointerSupport(0, 0);
  GreTransferDwmStateToSpriteState(*(__int64 **)(gpDispInfo + 40LL), ***((_QWORD ***)a1 + 1), ghdcMem);
LABEL_11:
  v12 = (struct tagWND **)*((_QWORD *)a1 + 1);
  if ( v7 < 0 )
  {
    *((_DWORD *)*v12 + 16) &= ~1u;
  }
  else
  {
    ReorderChildrenSpriteList(v12[3], 0LL);
    MagpComposeDesktop(gMagnContext, (__int64)a1);
    BroadcastCompositionChange(a1);
  }
  GreLockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  GreUpdateSpriteVisRgn(*(_QWORD *)(gpDispInfo + 40LL), 0);
  GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  if ( v7 >= 0 )
  {
    v13 = (__int64 **)*((_QWORD *)a1 + 1);
    v14 = **v13;
    v15 = v13[21];
    if ( v15 )
    {
      v5 = *v15;
    }
    v16 = (void *)ReferenceDwmApiPort(v13);
    DwmAsyncShellWindowChange(v16, v5, v14);
  }
  return (unsigned int)v7;
}
