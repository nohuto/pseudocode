/*
 * XREFs of Interrupter_DeferredWorkProcessor
 * Callers:
 *     Interrupter_WdfEvtInterruptDpc
 *     Interrupter_WdfEvtInterruptWorkItem
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Command_HandleCommandCompletionEvent
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 *     Controller_ReportFatalErrorEx
 *     Endpoint_TransferEventHandler
 *     Interrupter_AcquireEventRingLock
 *     Interrupter_DeferToDpcOrWorkItem
 *     Interrupter_ReleaseEventRingLock
 *     Interrupter_UpdateERDP
 *     McTemplateK0q_EtwWriteTransfer
 *     Register_WriteSecureMmio
 *     RootHub_HandlePortStatusChangeEvent
 *     TR_TransferEventHandler
 *     UsbDevice_DeviceNotificationEventHandler
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_ddddidLL
 *     WPP_RECORDER_SF_ddq
 *     WPP_RECORDER_SF_ddqq
 *     WPP_RECORDER_SF_i
 *     WPP_RECORDER_SF_L
 *     WPP_RECORDER_SF_LL
 *     WPP_RECORDER_SF_qd
 *     WPP_RECORDER_SF_qdd
 *     WPP_RECORDER_SF_qLL
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_sds
 */

void __fastcall Interrupter_DeferredWorkProcessor(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // r14
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // r15
  void *v8; // rcx
  char v9; // r12
  char v10; // di
  __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  _KEVENT *v15; // rsi
  int v16; // eax
  __int64 v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // r14d
  ULONG v25; // r12d
  __int64 v26; // rsi
  ULONG v27; // r13d
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // r8
  int v31; // edx
  int v32; // edx
  __int64 v33; // rcx
  void *v34; // rcx
  int v35; // r8d
  BOOL v36; // edx
  __int64 v37; // rcx
  __int64 v38; // rax
  unsigned int v39; // r10d
  __int64 v40; // rcx
  void *v41; // rcx
  __int64 v42; // r8
  int v43; // edx
  __int64 v44; // rcx
  char v45; // cl
  __int64 v46; // rdx
  __int64 v47; // rdi
  unsigned __int64 v48; // r9
  __int64 v49; // rdx
  __int64 v50; // r8
  void *v51; // rcx
  __m128i **v52; // rdx
  char v53; // r14
  __int64 v54; // rdi
  __int64 v55; // rdx
  __int64 v56; // r8
  __int64 v57; // r9
  __int64 v58; // rcx
  void *v59; // rcx
  __int64 v60; // rcx
  void *v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rcx
  int v65; // edx
  __int64 v66; // rcx
  _QWORD *v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // r8
  __int64 v71; // r10
  __int64 v72; // rsi
  unsigned __int64 v73; // rdi
  void *v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // rax
  bool v77; // zf
  __int64 v78; // rdi
  __int64 v79; // rdx
  __int64 v80; // r8
  __int64 v81; // r9
  char v82; // al
  char v83; // di
  _IO_WORKITEM *v84; // rcx
  char v85; // al
  signed __int32 v86[8]; // [rsp+0h] [rbp-99h] BYREF
  LPGUID MessageGuid; // [rsp+20h] [rbp-79h]
  char v88[8]; // [rsp+28h] [rbp-71h]
  char v89[8]; // [rsp+30h] [rbp-69h]
  char v90[8]; // [rsp+38h] [rbp-61h]
  char v91[8]; // [rsp+40h] [rbp-59h]
  char v92[8]; // [rsp+48h] [rbp-51h]
  char v93[4]; // [rsp+50h] [rbp-49h]
  char v94[4]; // [rsp+58h] [rbp-41h]
  char v95[4]; // [rsp+60h] [rbp-39h]
  char v96; // [rsp+70h] [rbp-29h]
  char v97[16]; // [rsp+78h] [rbp-21h] BYREF
  __int64 v98; // [rsp+88h] [rbp-11h] BYREF
  __int64 v99; // [rsp+90h] [rbp-9h]
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+98h] [rbp-1h] BYREF

  v96 = a3;
  v4 = a1;
  v99 = a1;
  *(_OWORD *)v97 = 0LL;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0065310);
  v6 = *(_QWORD *)(v5 + 8);
  v7 = *(_QWORD *)(v6 + 136);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v8 = *(void **)(v6 + 72);
    *(_QWORD *)v89 = a2;
    *(_QWORD *)v88 = v4;
    WPP_RECORDER_SF_qq(v8, 5u, 9u, 0x2Du, (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids);
  }
  ++*(_DWORD *)(v5 + 44);
  v9 = 0;
  if ( *(_DWORD *)(v5 + 32) )
  {
    v98 = 0LL;
  }
  else
  {
    v98 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
            WdfDriverGlobals,
            v4,
            off_1C0065180);
  }
  v10 = 0;
  if ( *(_BYTE *)(v5 + 216) && KeGetCurrentIrql() == 2 )
  {
    Controller_LowerAndTrackIrql(*(_QWORD **)(v5 + 8));
    v10 = 1;
  }
  v11 = *(_QWORD *)(v5 + 208);
  if ( *(_DWORD *)v11 == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sds(
          WPP_GLOBAL_Control->AutoLogContext,
          v12,
          v13,
          v14,
          (int)MessageGuid,
          "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\dynamiclock.c",
          88,
          "Code Path Requires Passive Level");
      }
      if ( !KdRefreshDebuggerNotPresent() )
      {
        __debugbreak();
      }
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01023 + 2504))(
      WdfDriverGlobals,
      *(_QWORD *)(v11 + 8),
      0LL);
  }
  else
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 2528))(
      WdfDriverGlobals,
      *(_QWORD *)(v11 + 8));
  }
  v15 = (_KEVENT *)(v5 + 176);
  if ( v96 )
  {
    KeClearEvent((PRKEVENT)(v5 + 176));
  }
  v16 = *(_DWORD *)(v5 + 96);
  if ( (v16 & 8) != 0 )
  {
    Interrupter_ReleaseEventRingLock(v5, v10);
    ++*(_DWORD *)(v5 + 68);
    goto LABEL_170;
  }
  if ( (v16 & 0x10) != 0 )
  {
    Interrupter_ReleaseEventRingLock(v5, v10);
    ++*(_DWORD *)(v5 + 72);
    goto LABEL_170;
  }
  v17 = *(_QWORD *)(v5 + 208);
  *(_DWORD *)(v5 + 96) = v16 | 8;
  if ( *(_DWORD *)v17 == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sds(
          WPP_GLOBAL_Control->AutoLogContext,
          v18,
          v19,
          v20,
          (int)MessageGuid,
          "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\dynamiclock.c",
          107,
          "Code Path Requires Passive Level");
      }
      if ( !KdRefreshDebuggerNotPresent() )
      {
        __debugbreak();
      }
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 2512))(
      WdfDriverGlobals,
      *(_QWORD *)(v17 + 8));
  }
  else
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 2536))(
      WdfDriverGlobals,
      *(_QWORD *)(v17 + 8));
  }
  if ( v10 )
  {
    Controller_RaiseAndTrackIrql(*(_QWORD *)(v5 + 8));
  }
  if ( (unk_1C0066971 & 2) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v21, &USBXHCI_ETW_EVENT_DEFERRED_WORK_START_V1, v22, *(_DWORD *)(v5 + 32));
  }
  v24 = 0;
  v25 = 0;
  v26 = *(_QWORD *)(v5 + 136) + 16LL * *(unsigned int *)(v5 + 124);
  v27 = 0;
  if ( (*(_DWORD *)(v26 + 12) & 1) != *(_DWORD *)(v5 + 120) )
  {
LABEL_92:
    v53 = 0;
    if ( *(_BYTE *)(v5 + 216) && KeGetCurrentIrql() == 2 )
    {
      Controller_LowerAndTrackIrql(*(_QWORD **)(v5 + 8));
      v53 = 1;
    }
    v54 = *(_QWORD *)(v5 + 208);
    if ( *(_DWORD *)v54 == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_sds(
            WPP_GLOBAL_Control->AutoLogContext,
            v55,
            v56,
            v57,
            (int)MessageGuid,
            "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\dynamiclock.c",
            88,
            "Code Path Requires Passive Level");
        }
        if ( !KdRefreshDebuggerNotPresent() )
        {
          __debugbreak();
        }
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01023 + 2504))(
        WdfDriverGlobals,
        *(_QWORD *)(v54 + 8),
        0LL);
    }
    else
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 2528))(
        WdfDriverGlobals,
        *(_QWORD *)(v54 + 8));
    }
    *(_DWORD *)(v5 + 96) &= ~8u;
    if ( (unk_1C0066971 & 2) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v69, &USBXHCI_ETW_EVENT_DEFERRED_WORK_STOP_V1, v70, *(_DWORD *)(v5 + 32));
    }
    v71 = *(_QWORD *)(v5 + 8);
    v72 = *(_QWORD *)(v71 + 88);
    v73 = *(_DWORD *)(v5 + 128) & 7 | (16LL * *(unsigned int *)(v5 + 124) + *(_QWORD *)(*(_QWORD *)(v5 + 144) + 24LL)) & 0xFFFFFFFFFFFFFFF8uLL | 8;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v74 = *(void **)(v71 + 72);
      *(_QWORD *)v88 = *(_DWORD *)(v5 + 128) & 7 | (16LL * *(unsigned int *)(v5 + 124)
                                                  + *(_QWORD *)(*(_QWORD *)(v5 + 144) + 24LL)) & 0xFFFFFFFFFFFFFFF8uLL | 8;
      WPP_RECORDER_SF_i(v74, 5u, 9u, 0x23u, (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids);
    }
    v75 = *(_QWORD *)(v5 + 24);
    v76 = *(_QWORD *)(v72 + 8);
    if ( *(_BYTE *)(v72 + 137) || (v77 = *(_BYTE *)(v76 + 601) == 0, v98 = v73, v77) )
    {
      if ( (*(_QWORD *)(v76 + 336) & 1) != 0 )
      {
        *(_DWORD *)(v75 + 24) = v73;
        _InterlockedOr(v86, 0);
        *(_DWORD *)(v75 + 28) = HIDWORD(v73);
      }
      else
      {
        *(_QWORD *)(v75 + 24) = v73;
      }
      _InterlockedOr(v86, 0);
    }
    else
    {
      Register_WriteSecureMmio(v72, v75 + 24, 3, &v98);
    }
    v78 = *(_QWORD *)(v5 + 208);
    if ( *(_DWORD *)v78 == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_sds(
            WPP_GLOBAL_Control->AutoLogContext,
            v79,
            v80,
            v81,
            (int)MessageGuid,
            "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\dynamiclock.c",
            107,
            "Code Path Requires Passive Level");
        }
        if ( !KdRefreshDebuggerNotPresent() )
        {
          __debugbreak();
        }
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 2512))(
        WdfDriverGlobals,
        *(_QWORD *)(v78 + 8));
    }
    else
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 2536))(
        WdfDriverGlobals,
        *(_QWORD *)(v78 + 8));
    }
    if ( v53 )
    {
      Controller_RaiseAndTrackIrql(*(_QWORD *)(v5 + 8));
    }
    v9 = 0;
    goto LABEL_169;
  }
  while ( 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v28 = *(_QWORD *)(v5 + 8);
      *(_DWORD *)v89 = *(_DWORD *)(v5 + 124);
      *(_QWORD *)v88 = v26;
      WPP_RECORDER_SF_qd(*(PVOID *)(v28 + 72), 5u, 9u, 0x2Eu, (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids);
    }
    if ( (v24 & 0x3F) != 0 )
    {
      goto LABEL_49;
    }
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    if ( KeGetCurrentIrql() < 2u || KeQueryDpcWatchdogInformation(&WatchdogInformation) < 0 )
    {
      goto LABEL_49;
    }
    if ( !v25 )
    {
      v29 = 95 * WatchdogInformation.DpcTimeLimit;
      v25 = (unsigned int)v29 / 0x64;
    }
    if ( !v27 )
    {
      v29 = 25 * WatchdogInformation.DpcWatchdogLimit;
      v27 = (unsigned int)v29 / 0x64;
    }
    if ( WatchdogInformation.DpcTimeCount < v25 )
    {
      break;
    }
    if ( WatchdogInformation.DpcWatchdogCount < v27 )
    {
      ++*(_DWORD *)(v5 + 84);
      goto LABEL_138;
    }
LABEL_49:
    *(_OWORD *)v97 = *(_OWORD *)v26;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v95 = *(_WORD *)&v97[12] >> 10;
      *(_DWORD *)v94 = (unsigned __int8)v97[11];
      *(_DWORD *)v93 = *(_DWORD *)&v97[8] & 0xFFFFFF;
      *(_QWORD *)v92 = *(_QWORD *)v97;
      WPP_RECORDER_SF_ddddidLL(
        *(PVOID *)(v5 + 16),
        (*(_DWORD *)&v97[12] >> 2) & 1,
        *(_DWORD *)&v97[8] & 0xFFFFFF,
        *(_WORD *)&v97[12] >> 10,
        (int)MessageGuid,
        *(_DWORD *)(v5 + 124),
        v97[15],
        v97[14] & 0x1F,
        (v97[12] & 4) != 0);
    }
    v31 = *(_DWORD *)(v5 + 124);
    ++*(_DWORD *)(v5 + 48);
    v32 = v31 + 1;
    *(_DWORD *)(v5 + 124) = v32;
    if ( v32 == *(_DWORD *)(v5 + 116) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v33 = *(_QWORD *)(v5 + 8);
        *(_DWORD *)v90 = *(_DWORD *)(v5 + 120);
        *(_DWORD *)v89 = *(_DWORD *)(v5 + 128);
        v34 = *(void **)(v33 + 72);
        *(_DWORD *)v88 = v32;
        WPP_RECORDER_SF_ddd(v34, 5u, 9u, 0x31u, (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids);
      }
      v35 = *(_DWORD *)(v5 + 128) + 1;
      *(_DWORD *)(v5 + 124) = 0;
      *(_DWORD *)(v5 + 128) = v35;
      if ( v35 == *(_DWORD *)(v5 + 108) )
      {
        v36 = *(_DWORD *)(v5 + 120) != 1;
        *(_DWORD *)(v5 + 120) = v36;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v37 = *(_QWORD *)(v5 + 8);
          *(_DWORD *)v89 = v36;
          *(_DWORD *)v88 = v35;
          WPP_RECORDER_SF_dd(
            *(PVOID *)(v37 + 72),
            5u,
            9u,
            0x32u,
            (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids);
        }
        v38 = *(_QWORD *)(v5 + 160);
        *(_DWORD *)(v5 + 128) = 0;
      }
      else
      {
        v38 = **(_QWORD **)(v5 + 144);
      }
      *(_QWORD *)(v5 + 144) = v38;
      *(_QWORD *)(v5 + 136) = *(_QWORD *)(v38 + 16);
    }
    v39 = *(_DWORD *)&v97[8];
    if ( (unsigned __int8)v97[11] == 199 )
    {
      v40 = *(_QWORD *)(v5 + 8);
      if ( (*(_QWORD *)(v40 + 336) & 0x2000LL) != 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v41 = *(void **)(v40 + 72);
          *(_DWORD *)v90 = *(_WORD *)&v97[12] >> 10;
          *(_DWORD *)v89 = (unsigned __int8)v97[11];
          *(_QWORD *)v88 = v26;
          WPP_RECORDER_SF_qLL(v41, 3u, 9u, 0x33u, (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids);
        }
        goto LABEL_87;
      }
    }
    v42 = *(unsigned int *)&v97[12];
    v43 = *(_WORD *)&v97[12] >> 10;
    if ( v43 == 32 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v44 = *(_QWORD *)(v5 + 8);
        *(_DWORD *)v89 = (unsigned __int8)v97[11];
        *(_DWORD *)v88 = *(_WORD *)&v97[12] >> 10;
        WPP_RECORDER_SF_LL(
          *(PVOID *)(v44 + 72),
          5u,
          9u,
          0x34u,
          (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids);
        v42 = *(unsigned int *)&v97[12];
        v39 = *(_DWORD *)&v97[8];
      }
      if ( (v42 & 4) != 0
        && _bittest64((const signed __int64 *)(*(_QWORD *)(v5 + 8) + 336LL), 0x35u)
        && HIBYTE(v39) - 14 <= 1u )
      {
        v42 = (unsigned int)v42 & 0xFFFFFFFB;
        *(_DWORD *)&v97[12] = v42;
      }
      v45 = v97[0];
      if ( (v42 & 4) == 0
        || (v97[0] & 3) == 1
        || _bittest64((const signed __int64 *)(*(_QWORD *)(v5 + 8) + 336LL), 0x25u) )
      {
        if ( *(_BYTE *)(v7 + 80) )
        {
          v46 = *(_QWORD *)(v7 + 24);
        }
        else
        {
          v46 = *(_QWORD *)(v7 + 72);
        }
        v23 = (unsigned int)v42;
        v47 = *(_QWORD *)(v46 + 8 * ((unsigned __int64)(unsigned int)v42 >> 24));
        if ( v47 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v48 = ((unsigned __int64)(unsigned int)v42 >> 16) & 0x1F;
            v49 = WORD1(v42) & 0x1F;
            v50 = BYTE3(v42);
            v51 = *(void **)(*(_QWORD *)(v47 + 8) + 72LL);
            *(_QWORD *)v91 = *(_QWORD *)(v47 + 8 * v48 + 168);
            *(_QWORD *)v90 = v97;
            *(_DWORD *)v89 = v49;
            *(_DWORD *)v88 = v50;
            WPP_RECORDER_SF_ddqq(v51, v49, v50, v48, (int)MessageGuid);
            v42 = *(unsigned int *)&v97[12];
            v45 = v97[0];
          }
          v52 = *(__m128i ***)(v47 + 8LL * (WORD1(v42) & 0x1F) + 168);
          if ( v52 )
          {
            Endpoint_TransferEventHandler((__int64)v97, v52, v42, v23);
          }
          else if ( (v45 & 3) != 1 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v58 = *(_QWORD *)(v47 + 8);
            *(_QWORD *)v90 = v97;
            v59 = *(void **)(v58 + 72);
            *(_DWORD *)v89 = WORD1(v42) & 0x1F;
            *(_DWORD *)v88 = BYTE3(v42);
            WPP_RECORDER_SF_ddq(v59, 3u, 0xCu, 0x44u, (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids);
          }
        }
        else if ( (v97[0] & 3) != 1 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v60 = *(_QWORD *)(v5 + 8);
          *(_DWORD *)v90 = WORD1(v42) & 0x1F;
          v61 = *(void **)(v60 + 72);
          *(_DWORD *)v89 = BYTE3(v42);
          *(_QWORD *)v88 = v26;
          WPP_RECORDER_SF_qdd(v61, 3u, 9u, 0x35u, (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids);
        }
      }
      else
      {
        TR_TransferEventHandler((__int64)v97, 0LL, v42, v23);
      }
      goto LABEL_87;
    }
    if ( v43 == 37 && v97[11] == 21 )
    {
      ++*(_DWORD *)(v5 + 76);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(v5 + 8) + 72LL),
          3u,
          9u,
          0x36u,
          (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids);
      }
      v62 = *(_QWORD *)(v5 + 8);
      if ( (*(_QWORD *)(v62 + 336) & 0x10000000LL) != 0 )
      {
        Controller_ReportFatalErrorEx(v62, 2u, 4113, 0LL, 0LL, 0LL, 0LL, 0LL);
      }
      goto LABEL_87;
    }
    if ( *(_DWORD *)(v5 + 32) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v63 = *(_QWORD *)(v5 + 8);
        *(_DWORD *)v88 = *(_WORD *)&v97[12] >> 10;
        WPP_RECORDER_SF_L(
          *(PVOID *)(v63 + 72),
          3u,
          9u,
          0x37u,
          (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids,
          *(_QWORD *)v88);
      }
      goto LABEL_87;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v64 = *(_QWORD *)(v5 + 8);
      *(_DWORD *)v89 = (unsigned __int8)v97[11];
      *(_DWORD *)v88 = *(_WORD *)&v97[12] >> 10;
      WPP_RECORDER_SF_LL(*(PVOID *)(v64 + 72), 5u, 9u, 0x38u, (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids);
      LODWORD(v42) = *(_DWORD *)&v97[12];
      v39 = *(_DWORD *)&v97[8];
    }
    v65 = (unsigned __int16)v42 >> 10;
    switch ( v65 )
    {
      case '!':
        goto LABEL_135;
      case '"':
        RootHub_HandlePortStatusChangeEvent(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 152LL), (__int64)v97);
        goto LABEL_87;
      case '%':
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v89 = HIBYTE(v39);
          *(_DWORD *)v88 = 37;
          WPP_RECORDER_SF_LL(
            *(PVOID *)(*(_QWORD *)(v98 + 8) + 72LL),
            3u,
            9u,
            0x39u,
            (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids);
        }
        goto LABEL_87;
      case '&':
        if ( *(_BYTE *)(v7 + 80) )
        {
          v66 = *(_QWORD *)(v7 + 24);
        }
        else
        {
          v66 = *(_QWORD *)(v7 + 72);
        }
        v67 = *(_QWORD **)(v66 + 8 * ((unsigned __int64)(unsigned int)v42 >> 24));
        if ( v67 )
        {
          UsbDevice_DeviceNotificationEventHandler(v67, v97);
        }
        goto LABEL_87;
    }
    if ( v65 != 39 )
    {
      if ( v65 != 48 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v88 = (unsigned __int16)v42 >> 10;
          WPP_RECORDER_SF_L(
            *(PVOID *)(*(_QWORD *)(v98 + 8) + 72LL),
            3u,
            9u,
            0x3Au,
            (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids,
            *(_QWORD *)v88);
        }
        goto LABEL_87;
      }
LABEL_135:
      Command_HandleCommandCompletionEvent(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 144LL), (__int64)v97);
    }
LABEL_87:
    v26 = *(_QWORD *)(v5 + 136) + 16LL * *(unsigned int *)(v5 + 124);
    if ( v24 && (v24 & 0x7F) == 0 && (*(_DWORD *)(v26 + 12) & 1) == *(_DWORD *)(v5 + 120) )
    {
      Interrupter_UpdateERDP(v5, 0);
    }
    ++v24;
    if ( (*(_DWORD *)(v26 + 12) & 1) != *(_DWORD *)(v5 + 120) )
    {
      goto LABEL_92;
    }
  }
  ++*(_DWORD *)(v5 + 80);
LABEL_138:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v68 = *(_QWORD *)(v5 + 8);
    *(_DWORD *)v88 = v24;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v68 + 72),
      5u,
      9u,
      0x2Fu,
      (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids,
      *(_QWORD *)v88);
  }
  if ( (unk_1C0066971 & 2) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v29, &USBXHCI_ETW_EVENT_DEFERRED_WORK_STOP_V1, v30, *(_DWORD *)(v5 + 32));
  }
  Interrupter_UpdateERDP(v5, 0);
  v9 = 1;
LABEL_169:
  v4 = v99;
  v15 = (_KEVENT *)(v5 + 176);
LABEL_170:
  if ( v96 )
  {
    KeSetEvent(v15, 0, 0);
  }
  if ( v9 )
  {
    ++*(_DWORD *)(v5 + 56);
    v82 = Interrupter_AcquireEventRingLock(v5);
    v83 = v82;
    if ( (*(_DWORD *)(v5 + 96) & 0x12) != 0 )
    {
      Interrupter_ReleaseEventRingLock(v5, v82);
    }
    else
    {
      KeClearEvent(v15);
      Interrupter_ReleaseEventRingLock(v5, v83);
      v84 = *(_IO_WORKITEM **)(v5 + 200);
      if ( *(_BYTE *)(*(_QWORD *)(v5 + 8) + 384LL) )
      {
        if ( !v84 || !(unsigned __int8)g_IoTryQueueWorkItem(v84, Interrupter_IoWorkItemRequeueDpc, 0LL, v5) )
        {
          v85 = Interrupter_AcquireEventRingLock(v5);
          *(_DWORD *)(v5 + 96) &= ~8u;
          Interrupter_ReleaseEventRingLock(v5, v85);
          KeSetEvent(v15, 0, 0);
          ++*(_DWORD *)(v5 + 64);
          Interrupter_DeferToDpcOrWorkItem(v4);
          return;
        }
      }
      else
      {
        IoQueueWorkItemEx(v84, Interrupter_IoWorkItemRequeueDpc, CriticalWorkQueue, (PVOID)v5);
      }
      ++*(_DWORD *)(v5 + 60);
    }
  }
}
