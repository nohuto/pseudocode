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
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rdi
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned int v12; // r15d
  struct tagWND **v13; // rax
  __int64 **v14; // rcx
  __int64 v15; // rsi
  __int64 *v16; // rax
  void *v17; // rax
  __int64 v19; // rsi
  struct tagDESKTOP *v20; // rax
  struct tagWND *v21; // rcx
  __int64 v22; // rdx
  void *v23; // r8
  int v24; // eax
  struct tagWND *v25; // rcx
  ULONG v26; // eax
  __int64 v27; // rbx
  void *v28; // rax
  CVisRgnTrackerProp *v29; // r13
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // r12
  __int64 *v33; // rax
  void *v34; // rax
  struct tagWND *v35; // r9
  _QWORD v36[3]; // [rsp+40h] [rbp-20h] BYREF
  int v37; // [rsp+58h] [rbp-8h]
  int v38; // [rsp+5Ch] [rbp-4h]
  CVisRgnTrackerProp *v39; // [rsp+A0h] [rbp+40h] BYREF
  CVisRgnTrackerProp *v40; // [rsp+A8h] [rbp+48h] BYREF

  v2 = **((_QWORD **)a1 + 1);
  v3 = *(_DWORD *)(v2 + 64);
  if ( (v3 & 1) != 0 )
  {
    return 0;
  }
  *(_DWORD *)(v2 + 64) = v3 | 1;
  v4 = ReferenceDwmProcess();
  v6 = 0LL;
  v7 = v4;
  if ( v4 )
  {
    v36[0] = 1LL;
    v36[1] = v4;
    v36[2] = a1;
    v37 = 0;
    v38 = 1;
    if ( (int)MapDesktop((__int64)v36, v5) < 0 )
    {
      v26 = RtlNtStatusToDosError(STATUS_ACCESS_DENIED);
      UserSetLastError(v26);
      *(_DWORD *)(**((_QWORD **)a1 + 1) + 64LL) &= ~1u;
      DereferenceDwmProcess(v7);
      return 3221225473LL;
    }
    DereferenceDwmProcess(v7);
  }
  v8 = DCompositionDwmInitialize();
  v9 = **((_QWORD **)a1 + 1);
  if ( v8 < 0 )
  {
    *(_DWORD *)(v9 + 64) &= ~1u;
    return 3221225473LL;
  }
  if ( !(unsigned int)GreTransferSpriteStateToDwmState(*(__int64 **)(gpDispInfo + 40LL), *(_QWORD *)v9) )
  {
    v8 = -1073741823;
    goto LABEL_11;
  }
  v11 = *((_QWORD *)a1 + 1);
  if ( !*(_QWORD *)(v11 + 24) )
  {
    v27 = **(_QWORD **)v11;
    v28 = (void *)ReferenceDwmApiPort(v10);
    DwmAsyncShellWindowChange(v28, 0LL, v27);
    return 0LL;
  }
  v12 = 0;
  while ( *(_BYTE *)(32LL * v12 + gSharedInfo[1] + 24) != 1 )
  {
LABEL_10:
    if ( ++v12 > giheLast )
    {
      goto LABEL_11;
    }
  }
  v19 = *(_QWORD *)(gpKernelHandleTable + 24LL * v12);
  if ( !(unsigned int)ShouldComposeWindow((struct tagWND *const)v19, a1) )
  {
    goto LABEL_59;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v19 + 40) + 31LL) & 1) != 0 )
  {
    PostEventMessageEx(
      *(struct tagTHREADINFO **)(v19 + 16),
      *(struct tagQ **)(*(_QWORD *)(v19 + 16) + 440LL),
      0x10u,
      (struct tagWND *)v19,
      0,
      0LL,
      0LL,
      0LL);
  }
  LOBYTE(v24) = IsDesktopWindow(v19);
  v8 = ComposeWindow(v25, v24 != 0 ? 5 : 1);
  if ( v8 >= 0 )
  {
LABEL_59:
    if ( (unsigned int)IsWindowContentProtected(v19) )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(v19 + 40) + 27LL) & 0x20) == 0 )
      {
        ComposeWindowIfNeeded((struct tagWND *)v19, 1);
      }
      ChangeWindowTreeProtection((struct tagWND *)v19, 1);
    }
    v20 = *(struct tagDESKTOP **)(v19 + 24);
    if ( v20 && v20 == a1 && !(unsigned int)IsWindowBeingDestroyed(v19) )
    {
      CHwndTargetProp::ReNotifyDwm(v21);
      v39 = 0LL;
      v40 = 0LL;
      if ( CWindowProp::GetProp<CHwndBitmapProp>(v19, (__int64 *)&v39) )
      {
        v29 = v39;
        v30 = *((_QWORD *)v39 + 3);
        if ( v30 )
        {
          if ( (int)CompositionObject::OpenDwmHandle(v30, (__int64)&v40) >= 0 )
          {
            v32 = 0LL;
            v39 = v40;
            v33 = (__int64 *)*((_QWORD *)v29 + 2);
            if ( v33 )
            {
              v32 = *v33;
            }
            v34 = (void *)ReferenceDwmApiPort(v31);
            DwmAsyncCreateDCompositionVisualBitmapForHwnd(v34, v32, (__int64)v39);
          }
        }
      }
      if ( !(unsigned int)UserIsRemoteAndNotDisconnectConnection()
        || (unsigned int)UserIsRemoteAndNotDisconnectConnection() )
      {
        v39 = 0LL;
        if ( CWindowProp::GetProp<CSwapChainProp>(v19, (__int64 *)&v39) )
        {
          CSwapChainProp::NotifyDwm(v39, (struct tagWND *const)v19);
        }
      }
      v39 = 0LL;
      if ( CWindowProp::GetProp<CVisRgnTrackerProp>(v19, (__int64 *)&v39) )
      {
        CVisRgnTrackerProp::FreeTrackedRegions(v39);
        CVisRgnTrackerProp::MarkDirty(v39, v22, v23);
      }
    }
    goto LABEL_10;
  }
  while ( v12 <= giheLast )
  {
    if ( *(_BYTE *)(32LL * v12 + gSharedInfo[1] + 24) == 1
      && IsWindowComposedOnDesktop(*(struct tagWND *const *)(gpKernelHandleTable + 24LL * v12), a1) )
    {
      ComposeWindow(v35, 2);
    }
    --v12;
  }
  GreRemoveDisplayDriverRealizations(*(_QWORD *)(gpDispInfo + 40LL));
  zzzEnableDwmPointerSupport(0, 0);
  GreTransferDwmStateToSpriteState(*(__int64 **)(gpDispInfo + 40LL), ***((_QWORD ***)a1 + 1), ghdcMem);
LABEL_11:
  v13 = (struct tagWND **)*((_QWORD *)a1 + 1);
  if ( v8 < 0 )
  {
    *((_DWORD *)*v13 + 16) &= ~1u;
  }
  else
  {
    ReorderChildrenSpriteList(v13[3], 0LL);
    MagpComposeDesktop(gMagnContext, (__int64)a1);
    BroadcastCompositionChange(a1);
  }
  GreLockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  GreUpdateSpriteVisRgn(*(_QWORD *)(gpDispInfo + 40LL), 0);
  GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  if ( v8 >= 0 )
  {
    v14 = (__int64 **)*((_QWORD *)a1 + 1);
    v15 = **v14;
    v16 = v14[21];
    if ( v16 )
    {
      v6 = *v16;
    }
    v17 = (void *)ReferenceDwmApiPort(v14);
    DwmAsyncShellWindowChange(v17, v6, v15);
  }
  return (unsigned int)v8;
}
