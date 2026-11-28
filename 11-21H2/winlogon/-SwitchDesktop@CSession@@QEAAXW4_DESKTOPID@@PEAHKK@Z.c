/*
 * XREFs of ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140012180
 * Callers:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140012D90 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x1400204B0 (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x1400206DC (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140022440 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x140025F70 (WinMain.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x1400343BC (-WinLogonBootShell@@YAKH@Z.c)
 *     ?SwitchDesktopWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x140039970 (-SwitchDesktopWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z.c)
 *     ?WLGeneric_TO_Disconnected_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140067D00 (-WLGeneric_TO_Disconnected_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140067D30 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140068120 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140068830 (-WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14006920C (-WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006E3A0 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140077900 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_No_Unlock_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140078750 (-WLGeneric_No_Unlock_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x14007C3F4 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140009430 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_S @ 0x140011E50 (WPP_SF_S.c)
 *     WPP_SF_qS @ 0x140013580 (WPP_SF_qS.c)
 *     WPP_SF_ll @ 0x14003B668 (WPP_SF_ll.c)
 *     WPP_SF_q @ 0x14003BA08 (WPP_SF_q.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140067260 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     WPP_SF_L @ 0x1400795D0 (WPP_SF_L_ea_1400795D0.c)
 *     WPP_SF_qL @ 0x14008005C (WPP_SF_qL_ea_14008005C.c)
 */

int *__fastcall CSession::SwitchDesktop(__int64 a1, DWORD a2, int *a3, unsigned int a4, unsigned int a5)
{
  int v8; // esi
  int v9; // r14d
  int v10; // ecx
  int v11; // eax
  HDESK v12; // rax
  DWORD v13; // ebx
  HANDLE ProcessHeap; // rax
  wchar_t *v15; // rbx
  HANDLE v16; // rax
  HDESK v17; // rsi
  CUser *v18; // rcx
  unsigned int v19; // ebx
  __int64 v21; // rcx
  __int64 v22; // r10
  HDESK v23; // r14
  DWORD v24; // ebx
  HANDLE v25; // rax
  void *v26; // rbx
  HANDLE v27; // rax
  __int64 v28; // rdx
  HDESK v29; // rcx
  __int64 LastError; // r9
  DWORD v31; // eax
  __int64 v32; // rdx
  __int64 v33; // r8
  DWORD v34; // eax
  int *result; // rax
  HDESK v36; // rcx
  int v37; // [rsp+30h] [rbp-128h]
  DWORD nLengthNeeded; // [rsp+38h] [rbp-120h] BYREF
  DWORD nLength; // [rsp+3Ch] [rbp-11Ch] BYREF
  int v40; // [rsp+40h] [rbp-118h]
  HANDLE hObj; // [rsp+48h] [rbp-110h] BYREF
  DWORD lpnLengthNeeded; // [rsp+50h] [rbp-108h] BYREF
  DWORD v43[2]; // [rsp+58h] [rbp-100h] BYREF
  _DWORD v44[2]; // [rsp+60h] [rbp-F8h] BYREF
  int v45; // [rsp+68h] [rbp-F0h]
  unsigned int v46; // [rsp+6Ch] [rbp-ECh]
  int v47; // [rsp+70h] [rbp-E8h] BYREF
  int v48; // [rsp+74h] [rbp-E4h]
  int v49; // [rsp+78h] [rbp-E0h]
  DWORD v50; // [rsp+80h] [rbp-D8h]
  HDESK v51; // [rsp+88h] [rbp-D0h]
  __int64 v52; // [rsp+90h] [rbp-C8h]
  __int64 v53; // [rsp+98h] [rbp-C0h] BYREF
  int *v54; // [rsp+A0h] [rbp-B8h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+A8h] [rbp-B0h] BYREF
  unsigned __int16 *UserData; // [rsp+C0h] [rbp-98h] BYREF
  int v57; // [rsp+C8h] [rbp-90h]
  int v58; // [rsp+CCh] [rbp-8Ch]
  void *v59; // [rsp+D0h] [rbp-88h]
  int v60; // [rsp+D8h] [rbp-80h]
  int v61; // [rsp+DCh] [rbp-7Ch]
  DWORD *p_lpnLengthNeeded; // [rsp+E0h] [rbp-78h]
  __int64 v63; // [rsp+E8h] [rbp-70h]
  int *v64; // [rsp+F0h] [rbp-68h]
  __int64 v65; // [rsp+F8h] [rbp-60h]
  __int64 *v66; // [rsp+100h] [rbp-58h]
  __int64 v67; // [rsp+108h] [rbp-50h]

  v54 = a3;
  v52 = a1;
  v50 = a2;
  v8 = 87;
  v40 = 87;
  v9 = 0;
  v49 = 0;
  v10 = 0;
  v37 = 0;
  v11 = *(_DWORD *)(a1 + 144);
  if ( v11 != a2 )
  {
    if ( v11 == 2 )
    {
      LockWindowStation(*(_QWORD *)(a1 + 96));
      v12 = OpenInputDesktop(0, 0, 0x2000000u);
      hObj = v12;
      *(_QWORD *)(a1 + 112) = v12;
      v37 = 1;
      nLengthNeeded = 0;
      v45 = 0;
      *(_QWORD *)v43 = 0LL;
      GetUserObjectInformationW(v12, 2, 0LL, 0, &nLengthNeeded);
      if ( nLengthNeeded )
      {
        v13 = nLengthNeeded;
        ProcessHeap = GetProcessHeap();
        v15 = (wchar_t *)HeapAlloc(ProcessHeap, 8u, v13);
        *(_QWORD *)v43 = v15;
        if ( v15 && GetUserObjectInformationW(hObj, 2, v15, nLengthNeeded, &lpnLengthNeeded) )
        {
          v45 = 1;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_qS(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              35,
              (unsigned int)&WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids,
              *(_QWORD *)(a1 + 112),
              (__int64)v15);
          }
          if ( !_wcsicmp(v15, L"Disconnected") || !_wcsicmp(v15, L"Winlogon") || !_wcsicmp(v15, L"Screen-saver") )
          {
            CloseDesktop(*(HDESK *)(a1 + 112));
            v37 = 0;
            *(_QWORD *)(a1 + 112) = 0LL;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids);
            }
          }
          v16 = GetProcessHeap();
          HeapFree(v16, 0, v15);
          *(_QWORD *)v43 = 0LL;
        }
        else if ( v15 )
        {
          UHHeapFree((void **)v43);
        }
      }
    }
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        v17 = *(HDESK *)(a1 + 136);
        v51 = v17;
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          goto LABEL_18;
        }
        v28 = 39LL;
      }
      else
      {
        if ( a2 != 2 )
          goto LABEL_37;
        v17 = *(HDESK *)(a1 + 112);
        if ( !v17 )
          v17 = *(HDESK *)(a1 + 120);
        v51 = v17;
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
LABEL_18:
          v19 = 0;
          v46 = 0;
          while ( !(a4 ? SwitchDesktopWithFade(v17, a4, a5) : SwitchDesktop(v17)) )
          {
            LastError = GetLastError();
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_ll(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                11LL,
                &WPP_0a980c30419634febbc7db4065e0a5d2_Traceguids,
                LastError,
                a4);
            }
            if ( v19 < 0xA )
              v46 = ++v19;
            Sleep(100 * v19);
          }
          v8 = 0;
          v40 = 0;
          v53 = (__int64)wil::details::static_lazy<WinlogonProvider>::get(
                           v21,
                           _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
          v22 = *(_QWORD *)(v53 + 8);
          if ( *(_DWORD *)v22 > 5u
            && (*(_QWORD *)(v22 + 16) & 0x400000000000LL) != 0
            && (*(_QWORD *)(v22 + 24) & 0x400000000000LL) == *(_QWORD *)(v22 + 24) )
          {
            v53 = 0x1000000LL;
            v47 = 0;
            lpnLengthNeeded = a2;
            v66 = &v53;
            v67 = 8LL;
            v64 = &v47;
            v65 = 4LL;
            p_lpnLengthNeeded = &lpnLengthNeeded;
            v63 = 4LL;
            *(_DWORD *)&EventDescriptor.Id = 184549376;
            *(_DWORD *)&EventDescriptor.Level = 5;
            EventDescriptor.Keyword = 0x400000000000LL;
            UserData = *(unsigned __int16 **)(v22 + 8);
            v57 = *UserData;
            v58 = 2;
            v59 = &unk_1400AE855;
            v60 = 74;
            v61 = 1;
            nLengthNeeded = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
            EtwEventWriteTransfer(
              *(_QWORD *)(v22 + 32),
              &EventDescriptor,
              0LL,
              0LL,
              5u,
              (PEVENT_DATA_DESCRIPTOR)&UserData);
          }
          hObj = 0LL;
          v23 = OpenInputDesktop(0, 0, 0x2000000u);
          if ( !v23 )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              v34 = GetLastError();
              WPP_SF_L(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids, v34);
            }
LABEL_36:
            v9 = 1;
            v49 = 1;
            *(_DWORD *)(a1 + 144) = a2;
            if ( a2 == 2 )
            {
              UnlockWindowStation(*(_QWORD *)(a1 + 96));
              v29 = *(HDESK *)(a1 + 112);
              if ( v29 )
              {
                CloseDesktop(v29);
                *(_QWORD *)(a1 + 112) = 0LL;
                v10 = 0;
                goto LABEL_81;
              }
            }
LABEL_37:
            v10 = v37;
            goto LABEL_81;
          }
          nLength = 0;
          v48 = 0;
          hObj = 0LL;
          GetUserObjectInformationW(v23, 2, 0LL, 0, &nLength);
          if ( nLength )
          {
            v24 = nLength;
            v25 = GetProcessHeap();
            v26 = HeapAlloc(v25, 8u, v24);
            hObj = v26;
            if ( v26 && GetUserObjectInformationW(v23, 2, v26, nLength, v43) )
            {
              v48 = 1;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids);
              }
              v27 = GetProcessHeap();
              HeapFree(v27, 0, v26);
              hObj = 0LL;
LABEL_35:
              CloseDesktop(v23);
              goto LABEL_36;
            }
            if ( v26 )
              UHHeapFree(&hObj);
          }
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v31 = GetLastError();
            WPP_SF_qL(*((_QWORD *)WPP_GLOBAL_Control + 2), v32, v33, v23, v31);
          }
          goto LABEL_35;
        }
        v28 = 38LL;
      }
    }
    else
    {
      v17 = *(HDESK *)(a1 + 128);
      v51 = v17;
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_18;
      }
      v28 = 37LL;
    }
    WPP_SF_q(*((_QWORD *)v18 + 2), v28, &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids, v17);
    goto LABEL_18;
  }
  v8 = 0;
  v40 = 0;
LABEL_81:
  if ( v8 )
  {
    if ( v10 )
    {
      v36 = *(HDESK *)(a1 + 112);
      if ( v36 )
      {
        CloseDesktop(v36);
        *(_QWORD *)(a1 + 112) = 0LL;
      }
    }
    v44[0] = v8;
    v44[1] = a2;
    CGlobalStore::ReportApplicationEvent(*(CGlobalStore **)(a1 + 80), 1u, 0xC0000FA3, 8u, v44, 0);
  }
  result = v54;
  if ( v54 )
    *v54 = v9;
  return result;
}
