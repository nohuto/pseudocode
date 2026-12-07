/*
 * XREFs of ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 * Callers:
 *     ?xxxRestoreToPosAndState@AdvancedWindowPos@@YA_NPEAUtagWND@@AEBUMonitorData@CMonitorTopology@@W4State@1@UtagRECT@@3W4ApplyOption@1@PEAK@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     ?xxxVerticalMaximize@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 *     ShellWindowPos::_anonymous_namespace_::xxxSnapArrangeWindow
 * Callees:
 *     ??1CSaveRestoreCheckPoint@@QEAA@XZ
 *     ?ArrangementCompleted@NotifyShell@@YAXPEBUtagWND@@_JW4ARRANGEMENT_COMPLETED_RESULT@@@Z
 *     ?ArrangementStyleFromOverlap@@YA?AW4ArrStyleFromOverlap@@W4FrameBoundsOverlapInfo@@@Z
 *     ?EvaluateArrangeState@@YA?AW4_WARR_STATES@@PEAUtagWND@@@Z
 *     ?GetFrameBoundsOverlapInfo@@YA?AW4FrameBoundsOverlapInfo@@AEBUtagRECT@@0_N@Z
 *     ?IsSemiMaximized@@YA_NPEBUtagWND@@@Z
 *     ?MigrateCheckpoint@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUtagMONITOR@@@Z
 *     ?TrackedWindowPosChanged@NotifyShell@@YAXPEAUtagWND@@_N@Z
 *     ?TransformShellProvidedRectangle@@YAXPEBUtagWND@@AEBUtagPOINT@@1PEAUtagMONITOR@@W4FrameBoundsOverlapInfo@@PEAUtagRECT@@@Z
 *     ?UpdateDwmSnapArrangedInitiated@@YAXPEAUtagWND@@@Z
 *     ?WindowSubjectToBehavior@ShellWindowManagement@@YA_NPEBUtagWND@@K@Z
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     __security_check_cookie
 *     _GetProp
 *     _MonitorFromRect
 *     CkptRestore
 *     GetMonitorWorkRectForWindow
 *     GetRect
 *     IntersectRect
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxInitSendValidateMinMaxInfoEx
 */

char __fastcall WindowArrangement::xxxSetSnapArrangementPos(__int64 a1, __int64 a2, char a3, unsigned int a4)
{
  unsigned int v5; // r13d
  int v8; // edi
  const struct tagWND *v9; // r14
  _WORD *v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r15
  __m128i *MonitorWorkRectForWindow; // rax
  int FrameBoundsOverlapInfo; // r13d
  int v18; // eax
  char v19; // r14
  unsigned int v20; // edi
  const struct tagWND *v21; // rcx
  __int128 *Prop; // rax
  __int128 v23; // xmm0
  RECT v24; // xmm0
  __int64 v25; // r15
  const struct AdvancedWindowPos::WINDOWPOSANDSTATE *v26; // r8
  __int64 v27; // rcx
  struct tagWND *v28; // rax
  struct tagMONITOR *v29; // r8
  __int64 v30; // rsi
  struct tagWND *v31; // rdx
  __int128 v33; // [rsp+38h] [rbp-71h] BYREF
  __int64 v34; // [rsp+48h] [rbp-61h]
  _BYTE rcSrc2[24]; // [rsp+50h] [rbp-59h] BYREF
  tagRECT rcDst; // [rsp+68h] [rbp-41h] BYREF
  __int128 v37; // [rsp+78h] [rbp-31h] BYREF
  __int128 v38; // [rsp+88h] [rbp-21h] BYREF
  __int64 v39; // [rsp+98h] [rbp-11h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-9h] BYREF
  int v41; // [rsp+A8h] [rbp-1h]
  int v42; // [rsp+ACh] [rbp+3h]
  RECT v43; // [rsp+B0h] [rbp+7h]
  unsigned int v44; // [rsp+C0h] [rbp+17h]

  v5 = a4;
  v8 = 0;
  v9 = *(const struct tagWND **)(*(_QWORD *)(gptiCurrent + 464LL) + 328LL);
  if ( !v9 )
  {
    return 0;
  }
  v33 = 0LL;
  v34 = 0LL;
  ThreadLock((__int64)v9, (__int64)&v33);
  v13 = 0LL;
  if ( !*(_QWORD *)(gptiCurrent + 680LL) )
  {
    v14 = MonitorFromRect((RECT *)a2, 0, 0x12u);
    v15 = v14;
    if ( v14 )
    {
      MonitorWorkRectForWindow = GetMonitorWorkRectForWindow((__m128i *)rcSrc2, v14, v9);
      rcDst = 0LL;
      *(__m128i *)rcSrc2 = *MonitorWorkRectForWindow;
      if ( IntersectRect(&rcDst, (const RECT *)a2, (const RECT *)rcSrc2) )
      {
        v13 = *(_QWORD *)&rcDst.left - *(_QWORD *)a2;
        if ( *(_QWORD *)&rcDst.left == *(_QWORD *)a2 )
        {
          v13 = *(_QWORD *)&rcDst.right - *(_QWORD *)(a2 + 8);
        }
        if ( !v13 )
        {
          FrameBoundsOverlapInfo = GetFrameBoundsOverlapInfo(rcSrc2, (_DWORD *)a2, 1);
          v18 = ArrangementStyleFromOverlap(FrameBoundsOverlapInfo);
          v19 = v18;
          if ( !v18
            || (v12 = *(_QWORD *)(a1 + 40), (*(_BYTE *)(v12 + 30) & 4) == 0)
            || (v11 = *(_WORD **)(*(_QWORD *)(a1 + 136) + 8LL), v13 = gpsi, *v11 == *(_WORD *)(gpsi + 900LL))
            || (unsigned int)EvaluateArrangeState(a1) == 6 )
          {
            v5 = a4;
          }
          else
          {
            v20 = (gdwPUDFlags & 0x10000 | 0x4000u) >> 7;
            if ( (a3 & 1) != 0 )
            {
              v20 |= 0x20u;
            }
            else if ( (a3 & 2) != 0 )
            {
              v20 |= 1u;
            }
            if ( (*(_BYTE *)(v12 + 31) & 0x21) != 0 )
            {
              v20 |= 8u;
            }
            else if ( IsSemiMaximized((const struct tagWND *)a1) )
            {
              *(_DWORD *)(a1 + 320) &= 0xF3FFFFFF;
            }
            else
            {
              *(_OWORD *)rcSrc2 = 0LL;
              GetRect(v21, (__int64)rcSrc2, 66);
              CkptRestore((struct tagWND *)a1, (RECT *)rcSrc2);
            }
            *(_QWORD *)rcSrc2 = *(_QWORD *)a1;
            Prop = (__int128 *)GetProp(a1, atomCheckpointProp, 1u);
            if ( Prop )
            {
              v23 = *Prop;
            }
            else
            {
              v23 = 0LL;
            }
            *(_OWORD *)&rcSrc2[8] = v23;
            v39 = 0LL;
            v37 = 0LL;
            v38 = 0LL;
            xxxInitSendValidateMinMaxInfoEx((struct tagWND *)a1, (__int64)&v37, 0LL);
            TransformShellProvidedRectangle(a1, (int *)&v39, (int *)&v38 + 2, v15, FrameBoundsOverlapInfo, a2);
            UpdateDwmSnapArrangedInitiated((struct tagWND *)a1);
            v24 = *(RECT *)a2;
            v5 = a4;
            v25 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 256LL);
            v40 = 0LL;
            v41 = 0;
            v42 = v20 | 0x140;
            v43 = v24;
            v44 = a4;
            AdvancedWindowPos::xxxApplyWindowPos((AdvancedWindowPos *)a1, (struct tagWND *)&v40, v26);
            if ( (v19 & 1) != 0 )
            {
              *(_DWORD *)(a1 + 320) |= 0x4000000u;
            }
            if ( (v19 & 2) != 0 )
            {
              *(_DWORD *)(a1 + 320) |= 0x8000000u;
            }
            CSaveRestoreCheckPoint::~CSaveRestoreCheckPoint((CSaveRestoreCheckPoint *)rcSrc2);
            v27 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 256LL);
            if ( v25 != v27 )
            {
              v28 = (struct tagWND *)ValidateHmonitorNoRip(v27);
              AdvancedWindowPos::MigrateCheckpoint((AdvancedWindowPos *)a1, v28, v29);
            }
            if ( !IsSemiMaximized((const struct tagWND *)a1) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7567);
            }
            v8 = 1;
          }
        }
      }
    }
  }
  v30 = ThreadUnlock1(v13, v11, v12);
  if ( v30 )
  {
    if ( v8 )
    {
      NotifyShell::ArrangementCompleted((const struct tagWND *)a1, v5, v8);
    }
    if ( (a3 & 1) != 0 )
    {
      CInputGlobals::SetPtiLastWoken(gpInputGlobals, *(_QWORD *)(v30 + 16), 0LL);
    }
    if ( ShellWindowManagement::WindowSubjectToBehavior((ShellWindowManagement **)a1, (const struct tagWND *)0x10) )
    {
      LOBYTE(v31) = 1;
      NotifyShell::TrackedWindowPosChanged((NotifyShell *)a1, v31);
    }
  }
  return v8;
}
