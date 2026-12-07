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
  const struct tagWND *v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rdx
  int v27; // r8d
  int v28; // edx
  struct tagMENUSTATE *v29; // rax
  __int64 v30; // rsi
  __int64 *v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  const struct tagWND *v34; // rdi
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  struct tagWND *v38; // rax
  __int64 v39; // rdx
  __int64 v40; // r8
  unsigned __int64 v41; // r8
  unsigned __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // r9
  unsigned __int64 v45; // rdi
  struct tagMENUSTATE *v46; // rax
  __int64 v47; // rdi
  __int64 v48; // rdx
  int v49; // [rsp+50h] [rbp-19h] BYREF
  __int128 v50; // [rsp+58h] [rbp-11h] BYREF
  __int64 v51; // [rsp+68h] [rbp-1h]
  struct tagMENUSTATE *v52; // [rsp+70h] [rbp+7h] BYREF
  __int64 v53; // [rsp+78h] [rbp+Fh]

  v3 = (PointerPromotion *)*((_QWORD *)a1 + 2);
  v4 = (char *)a1 + 40;
  v5 = 0;
  v6 = a2 & 0xF;
  v49 = 0;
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
    && (unsigned int)xxxCallHook(8LL, v8, (unsigned int *)(unsigned int)v7, 5) )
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
                  xxxSendMessage(a1, 16LL, 0LL);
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
        LODWORD(v52) = (__int16)MessagePos;
        HIDWORD(v52) = SHIWORD(MessagePos);
        if ( v6
          && !(unsigned int)PointerPromotion::HasPendingPromotion(
                              v3,
                              (struct tagTHREADINFO *)(unsigned int)SHIWORD(MessagePos),
                              v23)
          && !(unsigned int)xxxIsDragging((__int64 *)a1, (__int64)v52) )
        {
          xxxSetWindowPos(a1, 0LL, 0, 0, 0, 0, 3);
          if ( (*(_BYTE *)(*(_QWORD *)v4 + 31LL) & 0x20) != 0 )
          {
            _InterlockedIncrement(&glSendMessage);
            xxxSendTransformableMessageTimeout((ULONG_PTR)a1, 0, 0, 0LL, 1, 0);
          }
          goto LABEL_65;
        }
        if ( (unsigned int)ShouldApplyShellWindowingBehaviorToSysCommand(a1, 61456) )
        {
          v26 = 10 - (unsigned int)(v6 != 0);
LABEL_62:
          DelegateMoveSizeToShell(a1, v26, v25);
          goto LABEL_65;
        }
        if ( (*(_BYTE *)(*(_QWORD *)v4 + 30LL) & 4) != 0
          && (*(_BYTE *)(*(_QWORD *)v4 + 31LL) & 1) != 0
          && !WindowArrangement::DragOperationFromMaximizedAllowed(a1, v24) )
        {
          goto LABEL_65;
        }
        v27 = MessagePos;
        v28 = 10 - (v6 != 0);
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
          v26 = v6;
          goto LABEL_62;
        }
        v27 = GetMessagePos();
        v28 = v6;
      }
      xxxMoveSize(a1, v28, v27);
      goto LABEL_65;
    }
    goto LABEL_69;
  }
  switch ( v8 )
  {
    case 0xF100u:
      v46 = xxxMNStartMenuState(a1, 0xF100u, v7);
      v47 = (__int64)v46;
      if ( !v46 )
      {
        return;
      }
      MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v52, v46);
      **(_DWORD **)v48 |= 0x80000000;
      *(_DWORD *)(v48 + 8) |= 0x20u;
      SmartObjStackRefBase<tagPOPUPMENU>::Init(&v50, *(_QWORD *)v48);
      xxxMNKeyFilter((__int64 **)&v50, v47, v7);
      SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v50);
      if ( (*(_DWORD *)(v47 + 8) & 0x100) != 0 )
      {
        goto LABEL_103;
      }
      v32 = v47;
LABEL_102:
      xxxMNEndMenuState(v32);
LABEL_103:
      if ( v52 )
      {
        xxxUnlockMenuStateInternal(v52, 0);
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
        xxxCallHook(7LL, *(_QWORD *)a1, 0LL, 10);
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
      v45 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL) + 192LL);
      if ( !v45 )
      {
        return;
      }
      CInputGlobals::SetPtiLastWoken(gpInputGlobals, *(_QWORD *)(v45 + 16), 0LL);
      if ( v7 == 0xFFFFFFFFLL )
      {
        v44 = -1LL;
      }
      else
      {
        v44 = *(_QWORD *)a1;
      }
      v41 = 7LL;
      v42 = v45;
      v43 = *(unsigned int *)(gpsi + 928LL);
LABEL_84:
      PostMessage(v42, v43, v41, (__int128 *)v44);
      return;
    case 0xF140u:
      v38 = (struct tagWND *)HMValidateHandleNoSecure(ghwndSwitch, 1);
      if ( !v38 || a1 == v38 )
      {
        StartScreenSaver(0LL, v39, v40);
        return;
      }
      v41 = 61760LL;
      v42 = (unsigned __int64)v38;
      v43 = 274LL;
      v44 = (*gpsi >> 9) & 1;
      goto LABEL_84;
    case 0xF150u:
      v33 = ValidateHwnd(v7);
      if ( v33 )
      {
        v34 = *(const struct tagWND **)(v33 + 200);
        v51 = 0LL;
        v50 = 0LL;
        if ( !v34 )
        {
          v34 = (const struct tagWND *)v33;
        }
        ThreadLockAlways((__int64)v34, (__int64)&v50);
        xxxSetForegroundWindowWithOptions(v34, 2u, 0, 0);
        if ( (*(_BYTE *)(*((_QWORD *)v34 + 5) + 31LL) & 0x20) != 0 )
        {
          PostMessage((unsigned __int64)v34, 274LL, 0xF120uLL, 0LL);
        }
        ThreadUnlock1(v36, v35, v37);
      }
      break;
    case 0xF160u:
LABEL_69:
      if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 440LL) != gpqForeground )
      {
        return;
      }
      v29 = xxxMNStartMenuState(a1, v8, v7);
      v30 = (__int64)v29;
      if ( !v29 )
      {
        return;
      }
      MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v52, v29);
      *(_DWORD *)*v31 |= 0x80000000;
      SmartObjStackRefBase<tagPOPUPMENU>::Init(&v50, *v31);
      xxxMNLoop((__int64 **)&v50, v30, v7, v8 == 61792);
      SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v50);
      if ( (*(_DWORD *)(v30 + 8) & 0x100) != 0 )
      {
        goto LABEL_103;
      }
      v32 = v30;
      goto LABEL_102;
    case 0xF170u:
      if ( v7 == -1 )
      {
        v52 = (struct tagMENUSTATE *)4;
        v53 = 3LL;
      }
      else
      {
        if ( v7 != 2 )
        {
          return;
        }
        v52 = (struct tagMENUSTATE *)5;
        if ( (unsigned int)PowerIsDisplayIdleExpired(v8 - 61808, (__int64)&v49) )
        {
          v53 = v49;
        }
        else
        {
          v53 = (unsigned int)PowerIsDisplayIdleExpired(5000LL, 0LL) != 0 ? 17LL : 3LL;
        }
      }
      QueuePowerRequest((__int64)&v52, 0LL);
      return;
    case 0xF180u:
      xxxHelpLoop(a1);
      break;
  }
}
