/*
 * XREFs of xxxSendTransformableMessageTimeout
 * Callers:
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@PEAPEAUHWND__@@@Z
 *     ?xxxDCEWindowHitTestIndirect@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@_NPEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 *     ?xxxDisplayChangedHandler@CallShell@@YA_NPEAU_SYNC_DISPLAY_CHANGE_DATA@@@Z
 *     ?xxxDrawSwitchWndHilite@@YAXPEAUtagSwitchWndInfo@@PEAUHDC__@@HHH@Z
 *     ?xxxDWP_NCMouse@@YAXPEAUtagWND@@II_J@Z
 *     ?xxxGetRenderData@@YAPEAXPEAUtagWINDOWSTATION@@I@Z
 *     ?xxxImmActivateLayout@@YAXPEAUtagTHREADINFO@@PEAUtagKL@@@Z
 *     ?xxxImmUnloadLayout@@YAXPEAUtagTHREADINFO@@K@Z
 *     ?xxxMouseActivate@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@PEBUtagQMSG@@H@Z
 *     ?xxxQueryDropObject@@YAPEAUtagCURSOR@@PEAUtagWND@@PEAUtagDROPSTRUCT@@@Z
 *     ?xxxQueryLegacyActivation@@YA_JPEAUtagWND@@0FPEBUtagPOINTEREVENTINT@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSendBSMtoDesktop@@YAHPEAUtagWND@@I_K_JPEAUtagBROADCASTSYSTEMMSGPARAMS@@H@Z
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 *     ?xxxSendClipboardMessage@@YAXPEAUtagWINDOWSTATION@@I@Z
 *     ?xxxSendMessageToUI@@YA_JPEAUtagTHREADINFO@@PEAUtagIMEUI@@I_K_J@Z
 *     ?xxxSendNCHitTest@@YAXPEAUtagWND@@UtagPOINT@@1PEAU2@PEAHPEAUtagPNTRWINDOWHITTTESTARGS@@@Z
 *     ?xxxSendOpenStatusNotify@@YAXPEAUtagTHREADINFO@@PEAUtagIMEUI@@PEAUtagWND@@H@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     ?xxxTA_AccelerateMenu@@YAIQEAUtagWND@@AEBV?$SmartObjStackRef@UtagMENU@@@@IQEAPEAUHMENU__@@@Z
 *     ?xxxTM_MoveDragRect@@YAXPEAUMOVESIZEDATA@@_J@Z
 *     ?xxxTrackInitSize@@YAHPEAUtagWND@@I_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxWindowHitTest2@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAHK@Z
 *     ?xxxWindowHitTestFromTargetingProperty@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHW4tagTARGETING_PROPERTY@@UtagRECT@@@Z
 *     ?xxxWrapSendMessage@@YA_JPEAUtagWND@@I_K_J1@Z
 *     _anonymous_namespace_::xxxCallIAMWindowManagementHandler
 *     EditionSendIMENotification
 *     xxxBroadcastMessageEx
 *     xxxChangeClipboardChain
 *     xxxDragObject
 *     xxxEnableScrollBar
 *     xxxFlashWindow
 *     xxxGetComboBoxInfo
 *     xxxGetListBoxInfo
 *     xxxGetMenuBarInfo
 *     xxxGetScrollBarInfo
 *     xxxGetWindowSmIcon
 *     xxxHandleNCMouseGuys
 *     xxxMetricsRecalc
 *     xxxMNCancel
 *     xxxMNDismissIfOffMenu
 *     xxxNextWindow
 *     xxxPerformTargetingWithinPwnd
 *     xxxRealDefWindowProc
 *     xxxSBWndProc
 *     xxxScrollWindowEx
 *     xxxSendHelpMessage
 *     xxxSendMessage
 *     xxxSendMessageEx
 *     xxxSendMessageFF
 *     xxxSendMinRectMessages
 *     xxxSendSizeMessage
 *     xxxSendTransformableMessage
 *     xxxSetScrollBar
 *     xxxSwitchDesktop
 *     xxxSysCommand
 *     xxxTooltipWndProc
 *     xxxTranslateAccelerator
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@$$V@?$DomainShared@VDLT_HOOK@@@SharedUserCritOnly@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HANDLEMANAGER@@@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@XZ
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JPEAH_N@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     __security_check_cookie
 *     _FreeGestureInfo
 *     _FreeTouchInputInfo
 *     _guard_dispatch_icall_nop
 *     FreeDelayedHooks
 *     IsMiPEnabledForWindow
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PhkNextValid
 *     ValidateDDEConvPair
 *     xxxBroadcastMessageEx
 *     xxxDDETrackSendHook
 *     xxxDefWindowProc
 *     xxxInterSendMsgEx
 *     xxxPointerCallHook
 */

__int64 __fastcall xxxSendTransformableMessageTimeout(
        unsigned __int64 *BugCheckParameter2,
        unsigned int a2,
        __int64 a3,
        __int128 *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned __int64 *a7,
        int a8,
        int a9)
{
  __int64 v10; // r13
  unsigned __int64 *v12; // r15
  __int64 *v13; // rdi
  __int64 *v14; // rcx
  unsigned int v15; // r9d
  ULONG_PTR v17; // r9
  unsigned __int64 v18; // rax
  unsigned int v19; // r14d
  unsigned int v20; // ebx
  unsigned __int64 *v21; // rax
  int v22; // eax
  int v23; // eax
  int v24; // ecx
  bool v25; // zf
  int v26; // eax
  PERESOURCE *v27; // rax
  unsigned __int64 *ThreadWin32Thread; // rax
  unsigned __int64 v29; // rax
  __int64 *v30; // r15
  int v31; // edi
  __int64 v32; // rdx
  unsigned __int64 v33; // rbx
  BOOL v34; // ecx
  __int64 v35; // r14
  int v36; // ecx
  PERESOURCE *v37; // rax
  PERESOURCE *v38; // rax
  bool v39; // al
  int v40; // eax
  int v41; // eax
  int v42; // eax
  int v43; // eax
  int v44; // eax
  PERESOURCE *v45; // rax
  __int64 v46; // rbx
  __int64 *v47; // rax
  PERESOURCE *v48; // rax
  PERESOURCE *v49; // rax
  bool v50; // al
  __int64 Valid; // rcx
  unsigned __int64 v52; // r14
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // r9
  char v57; // bl
  PERESOURCE *v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rcx
  unsigned __int64 v61; // rsi
  __int64 v62; // r8
  __int64 v63; // r9
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // r12
  unsigned __int64 LowLimit; // [rsp+60h] [rbp-118h] BYREF
  unsigned __int64 *v69; // [rsp+68h] [rbp-110h]
  unsigned __int64 *v70; // [rsp+70h] [rbp-108h]
  unsigned __int64 HighLimit; // [rsp+78h] [rbp-100h] BYREF
  __int64 v72; // [rsp+80h] [rbp-F8h]
  __int64 v73[2]; // [rsp+88h] [rbp-F0h] BYREF
  __int128 v74; // [rsp+98h] [rbp-E0h]
  __int128 v75; // [rsp+A8h] [rbp-D0h]
  int v76; // [rsp+B8h] [rbp-C0h]
  __int64 v77; // [rsp+C0h] [rbp-B8h] BYREF
  _BYTE v78[56]; // [rsp+C8h] [rbp-B0h] BYREF
  _BYTE v79[56]; // [rsp+100h] [rbp-78h] BYREF

  v72 = (__int64)a4;
  v10 = a2;
  v12 = a7;
  v70 = a7;
  v69 = BugCheckParameter2;
  v13 = 0LL;
  HighLimit = 0LL;
  v77 = 0LL;
  *(_OWORD *)v73 = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  if ( a7 )
  {
    *a7 = 0LL;
  }
  if ( BugCheckParameter2 != (unsigned __int64 *)-1LL )
  {
    v17 = 0LL;
    if ( BugCheckParameter2 )
    {
      v18 = *BugCheckParameter2;
      LowLimit = *BugCheckParameter2;
    }
    else
    {
      LowLimit = 0LL;
      LOWORD(v18) = 0;
    }
    v76 = (unsigned __int16)v18;
    if ( (unsigned __int64)(unsigned __int16)v18 >= *(_QWORD *)(gpsi + 8LL)
      || (v17 = gSharedInfo[1] + LODWORD(gSharedInfo[2]) * (unsigned int)(unsigned __int16)v18,
          *(unsigned __int64 **)(gpKernelHandleTable + 24LL * (unsigned __int16)v18) != BugCheckParameter2)
      || *(_BYTE *)(v17 + 24) != 1 )
    {
      KeBugCheckEx(0x197u, 1uLL, (ULONG_PTR)BugCheckParameter2, v17, 1uLL);
    }
    if ( a2 - 992 <= 8 )
    {
      if ( !(unsigned int)xxxDDETrackSendHook((struct tagWND *)BugCheckParameter2, a2, a3, (__int64)a4) )
      {
        return 0LL;
      }
      if ( (_DWORD)v10 == 992 && (v19 = guDdeSendTimeout) != 0 )
      {
        v20 = a5 | 2;
        v21 = (unsigned __int64 *)&v77;
        if ( a7 )
        {
          v21 = a7;
        }
        v12 = v21;
        v70 = v21;
      }
      else
      {
        v19 = a6;
        v20 = a5;
      }
      if ( (unsigned int)ValidateDDEConvPair(a3, (struct tagWND *)BugCheckParameter2) )
      {
        LODWORD(v69) = 1;
      }
      else
      {
        LODWORD(v69) = a8;
        v12 = v70;
      }
LABEL_43:
      v27 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
      if ( !ExIsResourceAcquiredSharedLite(*v27) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
      }
      LowLimit = 0LL;
      ThreadWin32Thread = (unsigned __int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( ThreadWin32Thread )
      {
        v29 = *ThreadWin32Thread;
        LowLimit = v29;
      }
      else
      {
        v29 = 0LL;
      }
      if ( v29 != BugCheckParameter2[2] )
      {
        if ( (*(_BYTE *)(_HMPheFromObject((__int64)BugCheckParameter2) + 25) & 1) != 0 )
        {
          return xxxDefWindowProc((struct tagWND *)BugCheckParameter2, (unsigned int)v10, a3, v72);
        }
        if ( !v12 )
        {
          return xxxInterSendMsgEx(BugCheckParameter2, v10, a3, v72, 1, BugCheckParameter2[2], v13, (_DWORD)v69, a9);
        }
        if ( (v20 & 2) == 0 )
        {
          v31 = 2;
          goto LABEL_62;
        }
        v30 = (__int64 *)BugCheckParameter2[2];
        if ( gdwHungAppTimeout )
        {
          v31 = 2;
        }
        else
        {
          v31 = gdwHungAppTimeout + 2;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 267);
        }
        v32 = v30[57];
        if ( (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
           - *(_DWORD *)(v32 + 20) <= gdwHungAppTimeout
          || (*(_DWORD *)(v32 + 16) & 0x1C07) != 0
          || (unsigned int)PsGetThreadFreezeCount(*v30)
          || (*(_DWORD *)(v30[54] + 12) & 0x40) != 0 )
        {
          v12 = v70;
LABEL_62:
          LODWORD(v73[0]) = v31;
          *(_QWORD *)&v75 = __PAIR64__(v19, v20);
          *((_QWORD *)&v75 + 1) = v12;
          v13 = v73;
          return xxxInterSendMsgEx(BugCheckParameter2, v10, a3, v72, 1, BugCheckParameter2[2], v13, (_DWORD)v69, a9);
        }
        return 0LL;
      }
      SharedUserCritOnly::DomainShared<DLT_HOOK>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v78);
      v33 = LowLimit;
      if ( BugCheckParameter2 != *(unsigned __int64 **)(LowLimit + 1512) )
      {
        v34 = (unsigned int)v10 < 0x400 && ((unsigned __int16)MessageTable[v10] >> 14) & 1;
        if ( !v34 || (*(_BYTE *)(BugCheckParameter2[5] + 18) & 4) == 0 )
        {
          v35 = a3;
          if ( ((*(_BYTE *)(LowLimit + 688) | *(_BYTE *)(**(_QWORD **)(LowLimit + 472) + 16LL)) & 0x20) == 0 )
          {
            goto LABEL_115;
          }
          *((_QWORD *)&v74 + 1) = *BugCheckParameter2;
          v36 = v10;
          LODWORD(v74) = v10;
          v73[1] = a3;
          v73[0] = v72;
          *(_QWORD *)&v75 = 0LL;
          if ( !gbInDestroyHandleTableObjects )
          {
            v37 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
            if ( ExIsResourceAcquiredExclusiveLite(*v37) != 1 )
            {
              v38 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
              if ( !ExIsResourceAcquiredSharedLite(*v38) )
              {
                goto LABEL_78;
              }
              if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)gDomainHookLock) == 1
                || (v39 = ExIsResourceAcquiredSharedLite((PERESOURCE)gDomainHookLock) != 0) )
              {
                v39 = 1;
              }
              if ( !v39 )
              {
LABEL_78:
                __int2c();
              }
            }
            v36 = v74;
          }
          if ( (unsigned int)(v36 - 577) <= 3 )
          {
            goto LABEL_85;
          }
          if ( (unsigned int)(v36 - 581) > 0x12 || (v40 = 1, v36 == 589) )
          {
            v40 = 0;
          }
          v25 = v40 == 0;
          v41 = 0;
          if ( !v25 )
          {
LABEL_85:
            v41 = 1;
          }
          if ( !v41 || (v42 = 1, v36 == 595) )
          {
            v42 = 0;
          }
          if ( v42 )
          {
            goto LABEL_94;
          }
          if ( v36 != 528 || (v43 = 1, LOWORD(v73[1]) != 582) )
          {
            v43 = 0;
          }
          v25 = v43 == 0;
          v44 = 0;
          if ( !v25 )
          {
LABEL_94:
            v44 = 1;
          }
          if ( v44 )
          {
            xxxPointerCallHook(0, 0LL, (__int64)v73, 4, 0);
            v33 = LowLimit;
            goto LABEL_115;
          }
          v45 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
          if ( !ExIsResourceAcquiredSharedLite(*v45) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
          }
          v46 = 0LL;
          v47 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
          if ( v47 )
          {
            v46 = *v47;
          }
          if ( !gbInDestroyHandleTableObjects )
          {
            v48 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
            if ( ExIsResourceAcquiredExclusiveLite(*v48) != 1 )
            {
              v49 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
              if ( !ExIsResourceAcquiredSharedLite(*v49) )
              {
                goto LABEL_108;
              }
              if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)gDomainHookLock) == 1
                || (v50 = ExIsResourceAcquiredSharedLite((PERESOURCE)gDomainHookLock) != 0) )
              {
                v50 = 1;
              }
              if ( !v50 )
              {
LABEL_108:
                __int2c();
              }
            }
          }
          Valid = *(_QWORD *)(v46 + 968);
          if ( (Valid || (Valid = *(_QWORD *)(*(_QWORD *)(v46 + 472) + 80LL)) != 0)
            && (*(_DWORD *)(Valid + 64) & 0x80u) != 0 )
          {
            Valid = PhkNextValid(Valid);
          }
          xxxCallHook2((struct tagHOOK *)Valid, 0, 0LL, (__int64)v73, 0LL, 0);
          v33 = LowLimit;
        }
      }
      v35 = a3;
LABEL_115:
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v78);
      FreeDelayedHooks();
      if ( (*(_BYTE *)(BugCheckParameter2[5] + 18) & 4) != 0 )
      {
        HighLimit = 0LL;
        LowLimit = 0LL;
        IoGetStackLimits(&LowLimit, &HighLimit);
        if ( (unsigned __int64)&HighLimit - LowLimit < 0x2000 )
        {
          return 0LL;
        }
        v52 = *(_QWORD *)(BugCheckParameter2[5] + 120);
        if ( v52 >= 7 )
        {
          return 0LL;
        }
        if ( IS_USERCRIT_OWNED_EXCLUSIVE() || !IS_USERCRIT_OWNED_AT_ALL() )
        {
          v57 = 0;
          v58 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
          if ( ExIsResourceAcquiredExclusiveLite(*v58) != 1 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 50);
          }
        }
        else
        {
          v57 = 1;
          UserSessionSwitchLeaveCrit(v54, v53, v55, v56);
          EnterCrit(1LL, 0LL);
        }
        v61 = ((__int64 (__fastcall *)(unsigned __int64 *, _QWORD, __int64, __int64))(&gServerHandlers)[v52])(
                BugCheckParameter2,
                (unsigned int)v10,
                a3,
                v72);
        if ( v57 )
        {
          UserSessionSwitchLeaveCrit(v60, v59, v62, v63);
          EnterSharedCrit(v65, v64);
        }
        if ( !v12 )
        {
          return v61;
        }
      }
      else
      {
        v66 = v72;
        xxxSendMessageToClient((struct tagWND *)BugCheckParameter2, v10, v35, v72, 0LL, 0, (__int64 *)&HighLimit);
        SharedUserCritOnly::DomainShared<DLT_HOOK>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v79);
        if ( BugCheckParameter2 == *(unsigned __int64 **)(v33 + 1512)
          || ((*(_DWORD *)(v33 + 688) | *(_DWORD *)(**(_QWORD **)(v33 + 472) + 16LL)) & 0x2000) == 0 )
        {
          v61 = HighLimit;
        }
        else
        {
          v75 = *BugCheckParameter2;
          DWORD2(v74) = v10;
          *(_QWORD *)&v74 = v35;
          v73[1] = v66;
          v61 = HighLimit;
          v73[0] = HighLimit;
          xxxCallHook(0, 0LL, (unsigned int *)v73, 12);
        }
        SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v79);
        FreeDelayedHooks();
        if ( (_DWORD)v10 == 576 )
        {
          FreeTouchInputInfo(v66);
        }
        else if ( (_DWORD)v10 == 281 )
        {
          FreeGestureInfo(v66);
        }
        if ( !v12 )
        {
          return v61;
        }
      }
      *v12 = v61;
      return 1LL;
    }
    if ( a2 - 577 <= 3 )
    {
      goto LABEL_29;
    }
    if ( a2 - 581 > 0x12 || (v22 = 1, a2 == 589) )
    {
      v22 = 0;
    }
    v25 = v22 == 0;
    v23 = 0;
    if ( !v25 )
    {
LABEL_29:
      v23 = 1;
    }
    if ( v23 )
    {
      v24 = 0;
      v25 = (_WORD)a3 == 1;
    }
    else
    {
      if ( a2 != 528 || (v26 = 1, (_WORD)a3 != 582) )
      {
        v26 = 0;
      }
      v24 = 0;
      if ( !v26 )
      {
        goto LABEL_38;
      }
      v25 = WORD1(a3) == 1;
    }
    LOBYTE(v24) = v25;
LABEL_38:
    if ( v24 && !IsMiPEnabledForWindow((__int64)BugCheckParameter2) )
    {
      LODWORD(v69) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1530);
      return 0LL;
    }
    LODWORD(v69) = a8;
    v19 = a6;
    v20 = a5;
    goto LABEL_43;
  }
  v14 = 0LL;
  v15 = 0;
  if ( a7 )
  {
    v15 = 4;
    LODWORD(v73[0]) = a5;
    HIDWORD(v73[0]) = a6;
    v73[1] = (__int64)a7;
    v14 = v73;
  }
  return (int)xxxBroadcastMessageEx(0LL, a2, a3, a4, v15, (union tagBROADCASTMSG *)v14, a8, 0);
}
