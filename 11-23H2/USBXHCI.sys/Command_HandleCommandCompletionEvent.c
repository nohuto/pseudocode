/*
 * XREFs of Command_HandleCommandCompletionEvent
 * Callers:
 *     Interrupter_DeferredWorkProcessor
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Command_HandleCommandRingStoppedEvent
 *     Command_InternalSendCommand
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 *     Controller_ReportFatalErrorEx
 *     DynamicLock_Acquire
 *     DynamicLock_Release
 *     Etw_CommandCompleteError
 *     McTemplateK0ppb16qu_EtwWriteTransfer
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_qii
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qLLdd
 *     XilCommand_GetCommandRingBufferLogicalAddress
 */

char __fastcall Command_HandleCommandCompletionEvent(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  bool v3; // zf
  char v6; // r13
  char *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r9
  char **v10; // r15
  char *v11; // rdi
  _UNKNOWN **v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rsi
  GUID *v15; // r10
  int v16; // ecx
  __int64 v17; // rcx
  char **v18; // rdx
  char *v19; // rcx
  _QWORD *v20; // rcx
  _QWORD *v21; // rax
  __int64 v22; // rdx
  char *v23; // rdi
  __int64 v24; // r8
  __int64 v25; // rdi
  __int64 v26; // rax
  __int64 v27; // rcx
  void (__fastcall *v28)(__int64, __int64); // rax
  __int64 v29; // rcx
  int MessageGuid; // [rsp+20h] [rbp-40h]
  char v32[8]; // [rsp+28h] [rbp-38h]
  char v33[8]; // [rsp+30h] [rbp-30h]
  char v34[8]; // [rsp+38h] [rbp-28h]
  char v35[8]; // [rsp+50h] [rbp-10h] BYREF
  char *v36; // [rsp+58h] [rbp-8h]

  v2 = 0;
  v3 = *(_BYTE *)(a2 + 11) == 24;
  v36 = v35;
  v6 = 0;
  *(_QWORD *)v35 = v35;
  if ( v3 )
  {
    LOBYTE(v7) = Command_HandleCommandRingStoppedEvent(a1, (__int128 *)a2);
  }
  else
  {
    if ( KeGetCurrentIrql() == 2 )
    {
      v8 = *(_QWORD *)(a1 + 8);
      if ( *(_BYTE *)(v8 + 601) )
      {
        Controller_LowerAndTrackIrql((_QWORD *)v8);
        v6 = 1;
      }
    }
    DynamicLock_Acquire(*(_QWORD *)(a1 + 112));
    v10 = (char **)(a1 + 80);
    v11 = *(char **)(a1 + 80);
    v12 = &WPP_RECORDER_INITIALIZED;
    if ( v11 != (char *)(a1 + 80) )
    {
      while ( 1 )
      {
        v14 = XilCommand_GetCommandRingBufferLogicalAddress(a1) + 16LL * *((unsigned int *)v11 + 5);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)v12 )
        {
          if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            *(_QWORD *)v34 = v13;
            *(_DWORD *)&v33[4] = HIDWORD(v14);
            *(_DWORD *)&v32[4] = HIDWORD(v11);
            WPP_RECORDER_SF_qii(*(PVOID *)(a1 + 16), v13, 0LL, v9, MessageGuid);
            v15 = (GUID *)&WPP_7e0bcb5bda0632cd0b4b69ae4ee19d35_Traceguids;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            WPP_RECORDER_SF_dd(*(PVOID *)(a1 + 16), 5u, 7u, 0x2Du, v15);
          }
          v12 = &WPP_RECORDER_INITIALIZED;
        }
        if ( *(_QWORD *)a2 == v14 )
        {
          break;
        }
        v11 = *(char **)v11;
        if ( v11 == (char *)v10 )
        {
          goto LABEL_22;
        }
      }
      *((_DWORD *)v11 + 4) = 2;
      v11[60] = *(_BYTE *)(a2 + 11);
      *((_DWORD *)v11 + 16) = *(_DWORD *)(a2 + 8) & 0xFFFFFF;
      if ( (*(_DWORD *)(a2 + 12) & 0xFC00) == 0x8400 )
      {
        v11[61] = *(_BYTE *)(a2 + 15);
      }
      if ( (v11[62] & 2) != 0 )
      {
        *(_OWORD *)(v11 + 24) = *(_OWORD *)a2;
      }
LABEL_22:
      v2 = 0;
    }
    while ( 1 )
    {
      v23 = *v10;
      if ( *v10 == (char *)v10 )
      {
        break;
      }
      if ( *((_DWORD *)v23 + 4) != 2 )
      {
        if ( *(char **)v35 == v35 && !*(_BYTE *)(a1 + 120) )
        {
          Controller_HwVerifierBreakIfEnabled(
            *(_QWORD *)(a1 + 8),
            0LL,
            0LL,
            0x10000LL,
            "Controller completed a command out of order",
            (__int128 *)(*(_QWORD *)(a1 + 72) + 16LL * *(unsigned int *)(a1 + 44)),
            (__int128 *)a2);
          Controller_ReportFatalErrorEx(*(_QWORD *)(a1 + 8), 0, 4114, 0LL, 0LL, 0LL, 0LL, 0LL);
          *(_BYTE *)(a1 + 120) = 1;
        }
        break;
      }
      v16 = *(_DWORD *)(a1 + 44) + 1;
      *(_DWORD *)(a1 + 44) = v16;
      if ( v16 == *(_DWORD *)(a1 + 48) )
      {
        *(_DWORD *)(a1 + 44) = 0;
        v16 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)v12 )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v33 = *(_DWORD *)(a1 + 40);
          *(_DWORD *)v32 = v16;
          WPP_RECORDER_SF_dd(
            *(PVOID *)(a1 + 16),
            5u,
            7u,
            0x2Eu,
            (LPGUID)&WPP_7e0bcb5bda0632cd0b4b69ae4ee19d35_Traceguids,
            *(_QWORD *)v32,
            *(_QWORD *)v33);
          v12 = &WPP_RECORDER_INITIALIZED;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)v12 )
        {
          *(_DWORD *)v34 = *(unsigned __int8 *)(a2 + 11);
          WPP_RECORDER_SF_qLLdd(
            *(PVOID *)(a1 + 16),
            *(unsigned __int8 *)(a2 + 15),
            *(_DWORD *)(a2 + 12) & 1,
            v9,
            MessageGuid,
            (char)v23);
        }
      }
      v17 = *(_QWORD *)v23;
      if ( *(char **)(*(_QWORD *)v23 + 8LL) != v23 || (v18 = (char **)*((_QWORD *)v23 + 1), *v18 != v23) )
      {
        __fastfail(3u);
      }
      *v18 = (char *)v17;
      *(_QWORD *)(v17 + 8) = v18;
      v19 = v36;
      if ( *(char **)v36 != v35 )
      {
        __fastfail(3u);
      }
      *((_QWORD *)v23 + 1) = v36;
      *(_QWORD *)v23 = v35;
      *(_QWORD *)v19 = v23;
      v20 = (_QWORD *)(a1 + 96);
      v21 = *(_QWORD **)(a1 + 96);
      v36 = v23;
      if ( v21 != (_QWORD *)(a1 + 96) )
      {
        if ( (_QWORD *)v21[1] != v20 || (v22 = *v21, *(_QWORD **)(*v21 + 8LL) != v21) )
        {
          __fastfail(3u);
        }
        *v20 = v22;
        *(_QWORD *)(v22 + 8) = v20;
        Command_InternalSendCommand(a1, (__int64)v21, (__int64)v12, v9);
      }
      v12 = &WPP_RECORDER_INITIALIZED;
    }
    if ( *v10 == (char *)v10 )
    {
      if ( *(_BYTE *)(a1 + 121) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(*(PVOID *)(a1 + 16), 4u, 7u, 0x31u, (LPGUID)&WPP_7e0bcb5bda0632cd0b4b69ae4ee19d35_Traceguids);
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_(*(PVOID *)(a1 + 16), 5u, 7u, 0x30u, (LPGUID)&WPP_7e0bcb5bda0632cd0b4b69ae4ee19d35_Traceguids);
        }
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01023 + 2560))(
          WdfDriverGlobals,
          *(_QWORD *)(a1 + 24),
          0LL);
      }
    }
    DynamicLock_Release(*(_QWORD *)(a1 + 112));
    if ( v6 )
    {
      Controller_RaiseAndTrackIrql(*(_QWORD *)(a1 + 8));
    }
    while ( 1 )
    {
      v25 = *(_QWORD *)v35;
      v7 = v35;
      if ( *(char **)v35 == v35 )
      {
        break;
      }
      if ( *(char **)(*(_QWORD *)v35 + 8LL) != v35
        || (v26 = **(_QWORD **)v35, *(_QWORD *)(**(_QWORD **)v35 + 8LL) != *(_QWORD *)v35) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v35 = **(_QWORD **)v35;
      *(_QWORD *)(v26 + 8) = v35;
      v27 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 168LL);
      if ( v27 )
      {
        v28 = *(void (__fastcall **)(__int64, __int64))(v27 + 24);
        if ( v28 )
        {
          v28(v27, v25);
        }
      }
      v29 = *(unsigned __int8 *)(v25 + 60);
      if ( *(_BYTE *)(v25 + 60) != 1 )
      {
        if ( *(_BYTE *)(v25 + 60) == 25 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v33 = (unsigned __int8)HIBYTE(*(_WORD *)(v25 + 36)) >> 2;
            WPP_RECORDER_SF_qL(
              *(PVOID *)(a1 + 16),
              4u,
              7u,
              0x32u,
              (LPGUID)&WPP_7e0bcb5bda0632cd0b4b69ae4ee19d35_Traceguids,
              v25,
              *(_QWORD *)v33);
            LOBYTE(v29) = *(_BYTE *)(v25 + 60);
          }
          v2 = 2;
        }
        else
        {
          v2 = 1;
        }
      }
      if ( (_BYTE)v29 == 1 )
      {
        if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 0x20) != 0 )
        {
          v34[0] = 1;
          *(_DWORD *)v33 = v2;
          McTemplateK0ppb16qu_EtwWriteTransfer(
            v29,
            &USBXHCI_ETW_EVENT_COMMAND_COMPLETE,
            v24,
            *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
            v25,
            v25 + 24,
            *(_QWORD *)v33,
            *(_QWORD *)v34);
        }
      }
      else
      {
        Etw_CommandCompleteError(v29, a1, v25, v2);
      }
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(v25 + 40))(v25, v2, a2);
      v2 = 0;
    }
  }
  return (char)v7;
}
