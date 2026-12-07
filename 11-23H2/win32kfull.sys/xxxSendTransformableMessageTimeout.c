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
  __int64 v19; // rdx
  int v20; // r14d
  int v21; // ebx
  unsigned __int64 *v22; // rax
  __int64 v23; // rcx
  int v24; // eax
  int v25; // eax
  bool v26; // zf
  int v27; // eax
  PERESOURCE *v28; // rax
  unsigned __int64 *ThreadWin32Thread; // rax
  unsigned __int64 v30; // rax
  __int64 *v31; // r15
  int v32; // edi
  __int64 v33; // rdx
  unsigned __int64 v34; // rbx
  BOOL v35; // ecx
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r14
  __int64 v39; // rcx
  PERESOURCE *v40; // rax
  __int64 v41; // rcx
  PERESOURCE *v42; // rax
  bool v43; // al
  int v44; // eax
  int v45; // eax
  int v46; // eax
  int v47; // eax
  int v48; // eax
  PERESOURCE *v49; // rax
  __int64 v50; // rbx
  __int64 *v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  PERESOURCE *v54; // rax
  __int64 v55; // rcx
  PERESOURCE *v56; // rax
  bool v57; // al
  __int64 Valid; // rcx
  unsigned __int64 v59; // r14
  __int64 v60; // rdx
  __int64 v61; // rcx
  char v62; // bl
  PERESOURCE *v63; // rax
  unsigned __int64 v64; // rsi
  __int64 v65; // r12
  unsigned __int64 LowLimit; // [rsp+60h] [rbp-118h] BYREF
  unsigned __int64 *v68; // [rsp+68h] [rbp-110h]
  unsigned __int64 *v69; // [rsp+70h] [rbp-108h]
  unsigned __int64 HighLimit; // [rsp+78h] [rbp-100h] BYREF
  __int64 v71; // [rsp+80h] [rbp-F8h]
  __int64 v72[2]; // [rsp+88h] [rbp-F0h] BYREF
  __int128 v73; // [rsp+98h] [rbp-E0h]
  __int128 v74; // [rsp+A8h] [rbp-D0h]
  int v75; // [rsp+B8h] [rbp-C0h]
  __int64 v76; // [rsp+C0h] [rbp-B8h] BYREF
  _BYTE v77[56]; // [rsp+C8h] [rbp-B0h] BYREF
  _BYTE v78[56]; // [rsp+100h] [rbp-78h] BYREF

  v71 = (__int64)a4;
  v10 = a2;
  v12 = a7;
  v69 = a7;
  v68 = BugCheckParameter2;
  v13 = 0LL;
  HighLimit = 0LL;
  v76 = 0LL;
  *(_OWORD *)v72 = 0LL;
  v73 = 0LL;
  v74 = 0LL;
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
    v75 = (unsigned __int16)v18;
    if ( (unsigned __int64)(unsigned __int16)v18 >= *(_QWORD *)(gpsi + 8LL)
      || (v17 = gSharedInfo[1] + LODWORD(gSharedInfo[2]) * (unsigned int)(unsigned __int16)v18,
          v19 = 3LL * (unsigned __int16)v18,
          *(unsigned __int64 **)(gpKernelHandleTable + 24LL * (unsigned __int16)v18) != BugCheckParameter2)
      || *(_BYTE *)(v17 + 24) != 1 )
    {
      KeBugCheckEx(0x197u, 1uLL, (ULONG_PTR)BugCheckParameter2, v17, 1uLL);
    }
    if ( (unsigned int)(v10 - 992) <= 8 )
    {
      if ( !(unsigned int)xxxDDETrackSendHook((struct tagWND *)BugCheckParameter2, v10, a3, (__int64)a4) )
      {
        return 0LL;
      }
      if ( (_DWORD)v10 == 992 && (v20 = guDdeSendTimeout) != 0 )
      {
        v21 = a5 | 2;
        v22 = (unsigned __int64 *)&v76;
        if ( a7 )
        {
          v22 = a7;
        }
        v12 = v22;
        v69 = v22;
      }
      else
      {
        v20 = a6;
        v21 = a5;
      }
      if ( (unsigned int)ValidateDDEConvPair(a3, (struct tagWND *)BugCheckParameter2) )
      {
        LODWORD(v68) = 1;
      }
      else
      {
        LODWORD(v68) = a8;
        v12 = v69;
      }
LABEL_43:
      v28 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v23, v19);
      if ( !ExIsResourceAcquiredSharedLite(*v28) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
      }
      LowLimit = 0LL;
      ThreadWin32Thread = (unsigned __int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( ThreadWin32Thread )
      {
        v30 = *ThreadWin32Thread;
        LowLimit = v30;
      }
      else
      {
        v30 = 0LL;
      }
      if ( v30 != BugCheckParameter2[2] )
      {
        if ( (*(_BYTE *)(_HMPheFromObject((__int64)BugCheckParameter2) + 25) & 1) != 0 )
        {
          return xxxDefWindowProc((struct tagWND *)BugCheckParameter2, (unsigned int)v10, a3, v71);
        }
        if ( !v12 )
        {
          return xxxInterSendMsgEx(BugCheckParameter2, v10, a3, v71, 1, BugCheckParameter2[2], v13, (_DWORD)v68, a9);
        }
        if ( (v21 & 2) == 0 )
        {
          v32 = 2;
          goto LABEL_62;
        }
        v31 = (__int64 *)BugCheckParameter2[2];
        if ( gdwHungAppTimeout )
        {
          v32 = 2;
        }
        else
        {
          v32 = gdwHungAppTimeout + 2;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 267);
        }
        v33 = v31[57];
        if ( (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
           - *(_DWORD *)(v33 + 20) <= gdwHungAppTimeout
          || (*(_DWORD *)(v33 + 16) & 0x1C07) != 0
          || (unsigned int)PsGetThreadFreezeCount(*v31)
          || (*(_DWORD *)(v31[54] + 12) & 0x40) != 0 )
        {
          v12 = v69;
LABEL_62:
          LODWORD(v72[0]) = v32;
          *(_QWORD *)&v74 = __PAIR64__(v20, v21);
          *((_QWORD *)&v74 + 1) = v12;
          v13 = v72;
          return xxxInterSendMsgEx(BugCheckParameter2, v10, a3, v71, 1, BugCheckParameter2[2], v13, (_DWORD)v68, a9);
        }
        return 0LL;
      }
      SharedUserCritOnly::DomainShared<DLT_HOOK>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v77);
      v34 = LowLimit;
      if ( BugCheckParameter2 != *(unsigned __int64 **)(LowLimit + 1512) )
      {
        v35 = (unsigned int)v10 < 0x400 && ((unsigned __int16)MessageTable[v10] >> 14) & 1;
        if ( !v35 || (*(_BYTE *)(BugCheckParameter2[5] + 18) & 4) == 0 )
        {
          v36 = *(_QWORD *)(LowLimit + 472);
          v37 = (unsigned int)(*(_DWORD *)(LowLimit + 688) | *(_DWORD *)(*(_QWORD *)v36 + 16LL));
          v38 = a3;
          if ( ((*(_BYTE *)(LowLimit + 688) | *(_BYTE *)(*(_QWORD *)v36 + 16LL)) & 0x20) == 0 )
          {
            goto LABEL_115;
          }
          *((_QWORD *)&v73 + 1) = *BugCheckParameter2;
          v39 = (unsigned int)v10;
          LODWORD(v73) = v10;
          v72[1] = a3;
          v72[0] = v71;
          *(_QWORD *)&v74 = 0LL;
          if ( !gbInDestroyHandleTableObjects )
          {
            v40 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &((unsigned int)v10, v37);
            if ( ExIsResourceAcquiredExclusiveLite(*v40) != 1 )
            {
              v42 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v41, v37);
              if ( !ExIsResourceAcquiredSharedLite(*v42) )
              {
                goto LABEL_78;
              }
              if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)gDomainHookLock) == 1
                || (v43 = ExIsResourceAcquiredSharedLite((PERESOURCE)gDomainHookLock) != 0) )
              {
                v43 = 1;
              }
              if ( !v43 )
              {
LABEL_78:
                __int2c();
              }
            }
            v39 = (unsigned int)v73;
          }
          if ( (unsigned int)(v39 - 577) <= 3 )
          {
            goto LABEL_85;
          }
          if ( (unsigned int)(v39 - 581) > 0x12 || (v44 = 1, (_DWORD)v39 == 589) )
          {
            v44 = 0;
          }
          v26 = v44 == 0;
          v45 = 0;
          if ( !v26 )
          {
LABEL_85:
            v45 = 1;
          }
          if ( !v45 || (v46 = 1, (_DWORD)v39 == 595) )
          {
            v46 = 0;
          }
          if ( v46 )
          {
            goto LABEL_94;
          }
          if ( (_DWORD)v39 != 528 || (v47 = 1, LOWORD(v72[1]) != 582) )
          {
            v47 = 0;
          }
          v26 = v47 == 0;
          v48 = 0;
          if ( !v26 )
          {
LABEL_94:
            v48 = 1;
          }
          if ( v48 )
          {
            xxxPointerCallHook(0, 0LL, (__int64)v72, 4u, 0);
            v34 = LowLimit;
            goto LABEL_115;
          }
          v49 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v39, v37);
          if ( !ExIsResourceAcquiredSharedLite(*v49) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
          }
          v50 = 0LL;
          v51 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
          if ( v51 )
          {
            v50 = *v51;
          }
          if ( !gbInDestroyHandleTableObjects )
          {
            v54 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v53, v52);
            if ( ExIsResourceAcquiredExclusiveLite(*v54) != 1 )
            {
              v56 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v55, v52);
              if ( !ExIsResourceAcquiredSharedLite(*v56) )
              {
                goto LABEL_108;
              }
              if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)gDomainHookLock) == 1
                || (v57 = ExIsResourceAcquiredSharedLite((PERESOURCE)gDomainHookLock) != 0) )
              {
                v57 = 1;
              }
              if ( !v57 )
              {
LABEL_108:
                __int2c();
              }
            }
          }
          Valid = *(_QWORD *)(v50 + 968);
          if ( (Valid || (Valid = *(_QWORD *)(*(_QWORD *)(v50 + 472) + 80LL)) != 0)
            && (*(_DWORD *)(Valid + 64) & 0x80u) != 0 )
          {
            Valid = PhkNextValid(Valid, v52);
          }
          xxxCallHook2((struct tagHOOK *)Valid, 0LL, 0LL, (__int64)v72, 0LL, 0);
          v34 = LowLimit;
        }
      }
      v38 = a3;
LABEL_115:
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v77);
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
        v59 = *(_QWORD *)(BugCheckParameter2[5] + 120);
        if ( v59 >= 7 )
        {
          return 0LL;
        }
        if ( IS_USERCRIT_OWNED_EXCLUSIVE() || !IS_USERCRIT_OWNED_AT_ALL() )
        {
          v62 = 0;
          v63 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v61, v60);
          if ( ExIsResourceAcquiredExclusiveLite(*v63) != 1 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 50);
          }
        }
        else
        {
          v62 = 1;
          UserSessionSwitchLeaveCrit();
          EnterCrit(1LL, 0LL);
        }
        v64 = ((__int64 (__fastcall *)(unsigned __int64 *, _QWORD, __int64, __int64))(&gServerHandlers)[v59])(
                BugCheckParameter2,
                (unsigned int)v10,
                a3,
                v71);
        if ( v62 )
        {
          UserSessionSwitchLeaveCrit();
          EnterSharedCrit();
        }
        if ( !v12 )
        {
          return v64;
        }
      }
      else
      {
        v65 = v71;
        xxxSendMessageToClient((struct tagWND *)BugCheckParameter2, v10, v38, v71, 0LL, 0, (__int64 *)&HighLimit);
        SharedUserCritOnly::DomainShared<DLT_HOOK>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v78);
        if ( BugCheckParameter2 == *(unsigned __int64 **)(v34 + 1512)
          || ((*(_DWORD *)(v34 + 688) | *(_DWORD *)(**(_QWORD **)(v34 + 472) + 16LL)) & 0x2000) == 0 )
        {
          v64 = HighLimit;
        }
        else
        {
          v74 = *BugCheckParameter2;
          DWORD2(v73) = v10;
          *(_QWORD *)&v73 = v38;
          v72[1] = v65;
          v64 = HighLimit;
          v72[0] = HighLimit;
          xxxCallHook(0LL, 0LL, (unsigned int *)v72, 12);
        }
        SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v78);
        FreeDelayedHooks();
        if ( (_DWORD)v10 == 576 )
        {
          FreeTouchInputInfo(v65, 1LL);
        }
        else if ( (_DWORD)v10 == 281 )
        {
          FreeGestureInfo(v65, 1LL);
        }
        if ( !v12 )
        {
          return v64;
        }
      }
      *v12 = v64;
      return 1LL;
    }
    if ( (unsigned int)(v10 - 577) <= 3 )
    {
      goto LABEL_29;
    }
    if ( (unsigned int)(v10 - 581) > 0x12 || (v24 = 1, (_DWORD)v10 == 589) )
    {
      v24 = 0;
    }
    v26 = v24 == 0;
    v25 = 0;
    if ( !v26 )
    {
LABEL_29:
      v25 = 1;
    }
    if ( v25 )
    {
      v23 = 0LL;
      v26 = (_WORD)a3 == 1;
    }
    else
    {
      if ( (_DWORD)v10 != 528 || (v27 = 1, (_WORD)a3 != 582) )
      {
        v27 = 0;
      }
      v23 = 0LL;
      if ( !v27 )
      {
        goto LABEL_38;
      }
      v26 = WORD1(a3) == 1;
    }
    LOBYTE(v23) = v26;
LABEL_38:
    if ( (_DWORD)v23 && !IsMiPEnabledForWindow((__int64)BugCheckParameter2) )
    {
      LODWORD(v68) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1530);
      return 0LL;
    }
    LODWORD(v68) = a8;
    v20 = a6;
    v21 = a5;
    goto LABEL_43;
  }
  v14 = 0LL;
  v15 = 0;
  if ( a7 )
  {
    v15 = 4;
    v72[0] = __PAIR64__(a6, a5);
    v72[1] = (__int64)a7;
    v14 = v72;
  }
  return (int)xxxBroadcastMessageEx(0LL, a2, a3, a4, v15, (union tagBROADCASTMSG *)v14, a8, 0);
}
