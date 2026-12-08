/*
 * XREFs of VideoPortCalloutThread
 * Callers:
 *     xxxCreateSystemThreads
 * Callees:
 *     ?OnDisplayStateChange@CInputConfig@@QEAAXXZ
 *     ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?xxxWaitForVideoPortCalloutReady@@YAXEEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     _guard_dispatch_icall_nop
 *     DCompositionDDAChange
 *     DCompositionForceRender
 *     DrvDxgkLogCodePointPacket
 *     DrvProcessDxgkDisplayCallout
 *     GreIncrementDisplaySettingsUniqueness
 *     HMUnlockObject
 *     InitSystemThread
 *     IsSetPointerSupported
 *     IsxxxDwmStopRedirectionSupported
 *     IsxxxRestoreCsrssThreadDesktopSupported
 *     IsxxxSetCsrssThreadDesktopSupported
 *     IsxxxUserResetDisplayDeviceSupported
 *     IszzzUpdateCursorImageSupported
 *     McTemplateK0dq_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PostWinlogonMessage
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     SafeDisableMDEV
 *     SafeEnableMDEV
 *     UpdateExternalMonitorConnectedStatus
 *     UserIsWddmConnectedSession
 *     UserRemoteConnectedSessionUsingWddm
 *     UserSessionSwitchLeaveCrit
 *     xxxDisplayDiagBlackScreenDetected
 *     xxxDwmControl
 *     xxxResetDisplayDevice
 */

LONG __fastcall VideoPortCalloutThread(PRKEVENT *a1)
{
  PRKEVENT v1; // rdi
  _LIST_ENTRY *Blink; // rax
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v4; // rsi
  LONG inited; // eax
  __int64 v6; // rcx
  __int64 v7; // r8
  int Lock; // r9d
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rdx
  struct tagTHREADINFO *v11; // rcx
  __int64 v12; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  int v20; // ecx
  int v21; // ecx
  __int64 Blink_low; // r8
  int v23; // r9d
  __int64 v24; // rdx
  bool v26; // zf
  int v27; // ebx
  int CurrentProcessSessionId; // eax
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  struct _MDEV *v33; // rcx
  CInputConfig *v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // r8
  void (*v37)(void); // rax
  PCSID ExplicitScope; // [rsp+20h] [rbp-38h]
  _QWORD v39[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v40; // [rsp+A0h] [rbp+48h] BYREF
  unsigned __int8 v41; // [rsp+A8h] [rbp+50h] BYREF
  bool v42; // [rsp+B0h] [rbp+58h] BYREF
  __int64 v43; // [rsp+B8h] [rbp+60h] BYREF

  v1 = *a1;
  Blink = (*a1)->Header.WaitListHead.Blink;
  v4 = (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)Blink->Blink;
  (*a1)->Header.WaitListHead.Blink = Blink->Flink;
  inited = InitSystemThread(0LL);
  Lock = v1->Header.Lock;
  v1[1].Header.Lock = inited;
  if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
  {
    LODWORD(ExplicitScope) = inited;
    McTemplateK0dq_EtwWriteTransfer(v6, &StartVideoPortCalloutThread, v7, Lock, (__int64)ExplicitScope);
  }
  if ( v1[1].Header.Lock >= 0 )
  {
    v9 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
    gptiCurrent = v9;
    if ( v9 )
    {
      *((_DWORD *)v9 + 389) = 1;
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v11, v10, v12);
      if ( CurrentProcessWin32Process )
      {
        if ( *(_QWORD *)CurrentProcessWin32Process )
        {
          if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0 )
          {
            v11 = gptiCurrent;
            if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0 && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
            {
              while ( 1 )
              {
                v14 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                if ( !gpSharedUserCritDeferredUnlockListHead )
                {
                  break;
                }
                gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                             + 2);
                v29 = *v14;
                v14[2] = 0LL;
                if ( !*(_DWORD *)(v29 + 8) )
                {
                  LODWORD(v40) = 0x20000;
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                }
                HMUnlockObject(*v14);
              }
            }
          }
        }
      }
    }
    if ( v1->Header.Lock == 7 )
    {
      *(_BYTE *)(SGDGetUserGdiSessionState(v11) + 20) = 1;
    }
    v15 = (unsigned int)v1->Header.Lock;
    LOBYTE(v10) = (_DWORD)v15 == 7;
    if ( (((_DWORD)v15 - 7) & 0xFFFFFFFC) != 0 || (v26 = (_DWORD)v15 == 9, LOBYTE(v15) = 1, v26) )
    {
      LOBYTE(v15) = 0;
    }
    xxxWaitForVideoPortCalloutReady(v15, v10, v4);
    if ( qword_1C028E2C0 )
    {
      if ( (unsigned int)qword_1C028E2C0(v17) )
      {
        if ( !(unsigned int)UserRemoteConnectedSessionUsingWddm() )
        {
          if ( v1->Header.Lock > 0xFu )
          {
            goto LABEL_34;
          }
          v19 = 33920LL;
          if ( !_bittest((const int *)&v19, v1->Header.Lock) )
          {
            goto LABEL_34;
          }
        }
      }
    }
    if ( gfSwitchInProgress )
    {
      v27 = (unsigned __int16)gProtocolType;
      CurrentProcessSessionId = PsGetCurrentProcessSessionId();
      DrvDxgkLogCodePointPacket(107LL, v1->Header.Lock, CurrentProcessSessionId, v27);
    }
    v19 = (unsigned int)v1->Header.Lock;
    if ( (int)v19 <= 12 )
    {
      if ( (_DWORD)v19 != 12 )
      {
        if ( (_DWORD)v19 != 4 )
        {
          if ( (_DWORD)v19 == 7 )
          {
            v1[1].Header.Lock = Win32kPnpNotify((struct _VIDEO_WIN32K_CALLBACKS_PARAMS *)v1, v4);
            goto LABEL_24;
          }
          if ( (_DWORD)v19 == 8 )
          {
            v39[1] = 0LL;
            v39[0] = 0LL;
            if ( (int)IsxxxSetCsrssThreadDesktopSupported() < 0
              || (PVOID)PsGetCurrentProcess(v31, v30, v32) != gpepCSRSS
              || (v19 = (__int64)grpdeskRitInput) != 0
              && qword_1C028DA28
              && (int)qword_1C028DA28(grpdeskRitInput, v39) >= 0 )
            {
              LOBYTE(v40) = 1;
              do
              {
                v41 = 0;
                v42 = 0;
                v33 = (struct _MDEV *)*((_QWORD *)gpDispInfo + 2);
                LOBYTE(v43) = 0;
                if ( (int)DrvProcessDxgkDisplayCallout(v33, v30, &v41, &v42, (bool *)&v43, &v40) < 0 )
                {
                  LOBYTE(v40) = 0;
                }
                else
                {
                  if ( v41 )
                  {
                    GreIncrementDisplaySettingsUniqueness((__int64)v34);
                    xxxResetDisplayDevice((__int64)grpdeskRitInput, 0, 0, 0LL);
                  }
                  else if ( v42 )
                  {
                    CInputConfig::OnDisplayStateChange(v34);
                  }
                  if ( (_BYTE)v43 )
                  {
                    PostWinlogonMessage(1027, 0LL);
                  }
                }
              }
              while ( !(_BYTE)v40 );
              v1[1].Header.Lock = 0;
              if ( (unsigned int)UserIsWddmConnectedSession() )
              {
                UpdateExternalMonitorConnectedStatus(0);
              }
              if ( (int)IsxxxRestoreCsrssThreadDesktopSupported() >= 0
                && (PVOID)PsGetCurrentProcess(v19, v35, v36) == gpepCSRSS
                && qword_1C028DA38 )
              {
                qword_1C028DA38(v39, 0LL);
              }
            }
            goto LABEL_24;
          }
          if ( (_DWORD)v19 != 10 )
          {
            if ( (_DWORD)v19 != 11 )
            {
LABEL_34:
              v1[1].Header.Lock = -1073741823;
              goto LABEL_24;
            }
            Blink_low = LODWORD(v1->Header.WaitListHead.Blink);
            v23 = 0;
            v24 = 1LL;
LABEL_23:
            DCompositionForceRender(0LL, v24, Blink_low, v23);
LABEL_24:
            if ( v1->Header.Lock == 7 )
            {
              *(_BYTE *)(SGDGetUserGdiSessionState(v19) + 20) = 0;
            }
            UserSessionSwitchLeaveCrit(v19);
            goto LABEL_27;
          }
        }
        if ( (_DWORD)v19 == 10 || !v1->Header.WaitListHead.Blink )
        {
          if ( (int)IsxxxDwmStopRedirectionSupported() >= 0 )
          {
            xxxDwmControl(1034, 0);
          }
          if ( (unsigned int)UserIsWddmConnectedSession() )
          {
            SafeDisableMDEV(1u);
          }
        }
        if ( v1->Header.Lock == 10 || v1->Header.WaitListHead.Blink )
        {
          if ( (unsigned int)UserIsWddmConnectedSession() )
          {
            SafeEnableMDEV(1u);
          }
          if ( (int)IsxxxDwmStopRedirectionSupported() >= 0 )
          {
            xxxDwmControl(1035, 0);
          }
          if ( (int)IsxxxUserResetDisplayDeviceSupported() >= 0 && qword_1C028DA48 )
          {
            qword_1C028DA48();
          }
          if ( qword_1C028DA50 && (int)qword_1C028DA50() >= 0 && qword_1C028DA58 )
          {
            qword_1C028DA58();
          }
          ZwUpdateWnfStateData(&WNF_DXGK_ADAPTER_TDR_NOTIFICATION, 0LL, 0, 0LL, 0LL, 0, 0);
        }
LABEL_102:
        v1[1].Header.Lock = 0;
        goto LABEL_24;
      }
      if ( (int)IsxxxUserResetDisplayDeviceSupported() < 0 )
      {
        goto LABEL_102;
      }
      v37 = (void (*)(void))qword_1C028DA48;
    }
    else
    {
      v20 = v19 - 13;
      if ( v20 )
      {
        v21 = v20 - 1;
        if ( !v21 )
        {
          Blink_low = 0LL;
          v23 = 1;
          v24 = 0LL;
          goto LABEL_23;
        }
        v19 = (unsigned int)(v21 - 1);
        if ( !(_DWORD)v19 )
        {
          DCompositionDDAChange(v19, v16, v18);
          goto LABEL_24;
        }
        if ( (_DWORD)v19 != 1 )
        {
          goto LABEL_34;
        }
        xxxDisplayDiagBlackScreenDetected(
          8,
          (__int64)v1->Header.WaitListHead.Blink & 1,
          ((__int64)v1->Header.WaitListHead.Blink & 2) != 0,
          0LL,
          0LL);
        goto LABEL_102;
      }
      if ( (int)IsSetPointerSupported() < 0 || (int)IszzzUpdateCursorImageSupported() < 0 )
      {
        goto LABEL_102;
      }
      if ( qword_1C028D9E8 )
      {
        qword_1C028D9E8(1LL);
      }
      v37 = (void (*)(void))qword_1C028E010;
    }
    if ( v37 )
    {
      v37();
    }
    goto LABEL_102;
  }
LABEL_27:
  if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
  {
    LODWORD(ExplicitScope) = v1[1].Header.Lock;
    McTemplateK0dq_EtwWriteTransfer(
      (unsigned int)ExplicitScope,
      &StopVideoPortCalloutThread,
      v7,
      v1->Header.Lock,
      (__int64)ExplicitScope);
  }
  return KeSetEvent(a1[1], 1, 0);
}
