/*
 * XREFs of xxxSysCommand
 * Callers:
 *     ?xxxApplyArrangeAction@@YAXPEAUtagWND@@W4_WARR_STATES@@W4_WARR_ACTIONS@@@Z
 *     xxxRealDefWindowProc
 * Callees:
 *     ??0MenuStateOwnerLockxxxUnlock@@QEAA@PEAUtagMENUSTATE@@@Z
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ?DelegateMoveSizeToShell@@YAXPEAUtagWND@@I@Z
 *     ?DragOperationFromMaximizedAllowed@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?HasPendingPromotion@PointerPromotion@@YAHPEAUtagTHREADINFO@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?IsSemiMaximized@@YA_NPEBUtagWND@@@Z
 *     ?MoveWithArrangementAllowed@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?ShouldApplyShellWindowingBehaviorToSysCommand@@YAHPEAUtagWND@@H@Z
 *     ?StartScreenSaver@@YAXH@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxDeliverRestoreFocusMessage@@YAXPEAUtagWND@@@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundffects@@@Z
 *     ?xxxShowWindow@@YAHPEAUtagWND@@K@Z
 *     ?xxxUnlockMenuStateInternal@@YAHPEAUtagMENUSTATE@@H@Z
 *     __security_check_cookie
 *     _GetMessagePos
 *     _PostMessage
 *     _PostThreadMessage
 *     HMValidateHandleNoSecure
 *     xxxHelpLoop
 *     xxxIsDragging
 *     xxxMNEndMenuState
 *     xxxMNKeyFilter
 *     xxxMNLoop
 *     xxxMNStartMenuState
 *     xxxOldNextWindow
 *     xxxPlayEventSound
 *     xxxSBTrackInit
 *     xxxSendMessage
 *     xxxSendTransformableMessageTimeout
 *     xxxSetWindowPos
 */

void __fastcall xxxSysCommand(struct tagWND *a1, int a2, __int64 a3)
{
  PointerPromotion *v3; // r13
  char *v4; // r12
  int v5; // ebx
  unsigned int v6; // r14d
  __int64 v7; // r15
  unsigned int v8; // edi
  const struct tagWND *v10; // rdx
  unsigned int v11; // edi
  unsigned int v12; // edi
  unsigned int v13; // edi
  unsigned int v14; // edi
  unsigned int v15; // edi
  unsigned int v16; // edi
  unsigned int v17; // edi
  int v18; // edi
  int v19; // ecx
  char v20; // al
  unsigned int v21; // edi
  int MessagePos; // edi
  __int64 v23; // r8
  char v24; // cl
  const struct tagWND *v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rdx
  int v28; // r8d
  int v29; // edx
  struct tagMENUSTATE *v30; // rax
  __int64 v31; // rsi
  __int64 *v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  const struct tagWND *v35; // rdi
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  struct tagWND *v39; // rax
  __int64 v40; // rdx
  __int64 v41; // r8
  unsigned __int64 v42; // r8
  struct tagWND *v43; // rcx
  unsigned int v44; // edx
  __int64 v45; // r9
  __int64 *v46; // rdi
  struct tagMENUSTATE *v47; // rax
  __int64 v48; // rdi
  __int64 v49; // rdx
  int v50; // [rsp+50h] [rbp-19h] BYREF
  __int128 v51; // [rsp+58h] [rbp-11h] BYREF
  __int64 v52; // [rsp+68h] [rbp-1h]
  struct tagMENUSTATE *v53; // [rsp+70h] [rbp+7h] BYREF
  __int64 v54; // [rsp+78h] [rbp+Fh]

  v3 = (PointerPromotion *)*((_QWORD *)a1 + 2);
  v4 = (char *)a1 + 40;
  v5 = 0;
  v6 = a2 & 0xF;
  v50 = 0;
  v7 = a3;
  v8 = a2 - v6;
  if ( a3 == 0x10000 )
  {
    v7 = 0LL;
  }
  if ( (*(_QWORD *)(*((_QWORD *)v3 + 55) + 112LL) || (*(_BYTE *)(*(_QWORD *)v4 + 31LL) & 8) != 0)
    && v8 != 61760
    && v8 != 61808
    && v8 != 61744 )
  {
    return;
  }
  if ( (((unsigned __int8)*(_DWORD *)(gptiCurrent + 688LL) | *(_BYTE *)(**(_QWORD **)(gptiCurrent + 472LL) + 16LL)) & 0x40) != 0
    && (unsigned int)xxxCallHook(8, v8, (unsigned int *)(unsigned int)v7, 5) )
  {
    return;
  }
  v10 = *(const struct tagWND **)v4;
  if ( *(char *)(*(_QWORD *)v4 + 19LL) < 0 )
  {
    return;
  }
  if ( v8 <= 0xF090 )
  {
    if ( v8 != 61584 )
    {
      v11 = v8 - 61440;
      if ( v11 )
      {
        v12 = v11 - 16;
        if ( v12 )
        {
          v13 = v12 - 16;
          if ( v13 )
          {
            v14 = v13 - 16;
            if ( v14 )
            {
              v15 = v14 - 16;
              if ( v15 && (v16 = v15 - 16) != 0 )
              {
                v17 = v16 - 16;
                if ( v17 )
                {
                  v21 = v17 - 16;
                  if ( !v21 || v21 == 16 )
                  {
                    LOBYTE(v5) = _GetKeyState(16) < 0;
                    xxxSBTrackInit(a1, v7, v6, v5);
                  }
                }
                else
                {
                  xxxSendMessage((unsigned __int64 *)a1, 0x10u, 0LL, 0LL);
                }
              }
              else
              {
                xxxOldNextWindow(v7);
              }
              return;
            }
            v18 = 3;
            if ( (*((_BYTE *)v10 + 31) & 1) != 0 )
            {
              return;
            }
            v19 = 12;
          }
          else
          {
            v18 = 6;
            if ( (*((_BYTE *)v10 + 31) & 0x20) != 0 )
            {
              return;
            }
            v19 = 11;
          }
LABEL_32:
          xxxPlayEventSound(v19);
          xxxShowWindow(a1, v18 | gdwPUDFlags & 0x10000);
          return;
        }
        MessagePos = GetMessagePos();
        LODWORD(v53) = (__int16)MessagePos;
        HIDWORD(v53) = SHIWORD(MessagePos);
        if ( v6
          && !(unsigned int)PointerPromotion::HasPendingPromotion(
                              v3,
                              (struct tagTHREADINFO *)(unsigned int)SHIWORD(MessagePos),
                              v23)
          && !(unsigned int)xxxIsDragging((__int64 *)a1, (__int64)v53) )
        {
          xxxSetWindowPos(a1, 0LL, 0, 0, 0, 0, 3);
          v24 = *(_BYTE *)(*(_QWORD *)v4 + 31LL);
          if ( (v24 & 0x20) != 0 )
          {
            _InterlockedIncrement(&glSendMessage);
            xxxSendTransformableMessageTimeout(
              (unsigned __int64 *)a1,
              0x112u,
              61696LL,
              (__int128 *)((v24 & 0x40) != 0 ? 45LL : 32LL),
              0,
              0,
              0LL,
              1,
              0);
          }
          goto LABEL_65;
        }
        if ( (unsigned int)ShouldApplyShellWindowingBehaviorToSysCommand(a1, 61456) )
        {
          v27 = 10 - (unsigned int)(v6 != 0);
LABEL_62:
          DelegateMoveSizeToShell(a1, v27, v26);
          goto LABEL_65;
        }
        if ( (*(_BYTE *)(*(_QWORD *)v4 + 30LL) & 4) != 0
          && (*(_BYTE *)(*(_QWORD *)v4 + 31LL) & 1) != 0
          && !WindowArrangement::DragOperationFromMaximizedAllowed(a1, v25) )
        {
          goto LABEL_65;
        }
        v28 = MessagePos;
        v29 = 10 - (v6 != 0);
      }
      else
      {
        if ( v6 > 0xA )
        {
LABEL_65:
          xxxDeliverRestoreFocusMessage(a1);
          return;
        }
        if ( (unsigned int)ShouldApplyShellWindowingBehaviorToSysCommand(a1, 61440) )
        {
          v27 = v6;
          goto LABEL_62;
        }
        v28 = GetMessagePos();
        v29 = v6;
      }
      xxxMoveSize(a1, v29, v28);
      goto LABEL_65;
    }
    goto LABEL_69;
  }
  switch ( v8 )
  {
    case 0xF100u:
      v47 = xxxMNStartMenuState(a1, 0xF100u, v7);
      v48 = (__int64)v47;
      if ( !v47 )
      {
        return;
      }
      MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v53, v47);
      **(_DWORD **)v49 |= 0x80000000;
      *(_DWORD *)(v49 + 8) |= 0x20u;
      SmartObjStackRefBase<tagPOPUPMENU>::Init(&v51, *(_QWORD *)v49);
      xxxMNKeyFilter((__int64 **)&v51, v48, v7);
      SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v51);
      if ( (*(_DWORD *)(v48 + 8) & 0x100) != 0 )
      {
        goto LABEL_103;
      }
      v33 = v48;
LABEL_102:
      xxxMNEndMenuState(v33);
LABEL_103:
      if ( v53 )
      {
        xxxUnlockMenuStateInternal(v53, 0);
      }
      return;
    case 0xF120u:
      v20 = *((_BYTE *)v10 + 31);
      v19 = 9;
      v18 = 9;
      if ( (v20 & 0x20) == 0 && (v20 & 1) != 0 )
      {
        if ( WindowArrangement::MoveWithArrangementAllowed(a1, v10) )
        {
          IsSemiMaximized(a1);
        }
        v19 = 10;
      }
      goto LABEL_32;
    case 0xF130u:
      if ( (*(_DWORD *)(gpsi + 2120LL) & 8) == 0 )
      {
        goto LABEL_89;
      }
      if ( ((*(_DWORD *)(gptiCurrent + 688LL) | *(_DWORD *)(**(_QWORD **)(gptiCurrent + 472LL) + 16LL)) & 0x800) != 0 )
      {
        xxxCallHook(7, *(_QWORD *)a1, 0LL, 10);
      }
      else if ( !*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL) + 192LL) )
      {
LABEL_89:
        if ( gptiTasklist )
        {
          CInputGlobals::SetPtiLastWoken(gpInputGlobals, gptiTasklist, 0LL);
          PostThreadMessage(gptiTasklist, 0x112u, 0xF130uLL, 0LL);
        }
        return;
      }
      v46 = *(__int64 **)(*(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL) + 192LL);
      if ( !v46 )
      {
        return;
      }
      CInputGlobals::SetPtiLastWoken(gpInputGlobals, v46[2], 0LL);
      if ( v7 == 0xFFFFFFFFLL )
      {
        v45 = -1LL;
      }
      else
      {
        v45 = *(_QWORD *)a1;
      }
      v42 = 7LL;
      v43 = (struct tagWND *)v46;
      v44 = *(_DWORD *)(gpsi + 928LL);
LABEL_84:
      PostMessage(v43, v44, v42, (__int128 *)v45);
      return;
    case 0xF140u:
      v39 = (struct tagWND *)HMValidateHandleNoSecure(ghwndSwitch, 1);
      if ( !v39 || a1 == v39 )
      {
        StartScreenSaver(0LL, v40, v41);
        return;
      }
      v42 = 61760LL;
      v43 = v39;
      v44 = 274;
      v45 = (*gpsi >> 9) & 1;
      goto LABEL_84;
    case 0xF150u:
      v34 = ValidateHwnd(v7);
      if ( v34 )
      {
        v35 = *(const struct tagWND **)(v34 + 200);
        v52 = 0LL;
        v51 = 0LL;
        if ( !v35 )
        {
          v35 = (const struct tagWND *)v34;
        }
        ThreadLockAlways((__int64)v35, (__int64)&v51);
        xxxSetForegroundWindowWithOptions(v35, 2u, 0, 0);
        if ( (*(_BYTE *)(*((_QWORD *)v35 + 5) + 31LL) & 0x20) != 0 )
        {
          PostMessage(v35, 0x112u, 0xF120uLL, 0LL);
        }
        ThreadUnlock1(v37, v36, v38);
      }
      break;
    case 0xF160u:
LABEL_69:
      if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 440LL) != gpqForeground )
      {
        return;
      }
      v30 = xxxMNStartMenuState(a1, v8, v7);
      v31 = (__int64)v30;
      if ( !v30 )
      {
        return;
      }
      MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v53, v30);
      *(_DWORD *)*v32 |= 0x80000000;
      SmartObjStackRefBase<tagPOPUPMENU>::Init(&v51, *v32);
      xxxMNLoop((__int64 **)&v51, v31, v7, v8 == 61792);
      SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v51);
      if ( (*(_DWORD *)(v31 + 8) & 0x100) != 0 )
      {
        goto LABEL_103;
      }
      v33 = v31;
      goto LABEL_102;
    case 0xF170u:
      if ( v7 == -1 )
      {
        v53 = (struct tagMENUSTATE *)4;
        v54 = 3LL;
      }
      else
      {
        if ( v7 != 2 )
        {
          return;
        }
        v53 = (struct tagMENUSTATE *)5;
        if ( (unsigned int)PowerIsDisplayIdleExpired(v8 - 61808, (__int64)&v50) )
        {
          v54 = v50;
        }
        else
        {
          v54 = (unsigned int)PowerIsDisplayIdleExpired(5000LL, 0LL) != 0 ? 17LL : 3LL;
        }
      }
      QueuePowerRequest((__int64)&v53, 0LL);
      return;
    case 0xF180u:
      xxxHelpLoop(a1);
      break;
  }
}
