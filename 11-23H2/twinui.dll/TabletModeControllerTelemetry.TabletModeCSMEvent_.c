/*
 * XREFs of ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z
 * Callers:
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ
 *     ?s_TelemetryTimerCallback@TabletModeController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?ShutdownServices@TabletModeController@@UEAAJPEAUIProfferService@@@Z
 *     _lambda_dd677135df9986214786fe3670aa83ee_::operator()
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z
 *     __security_check_cookie
 *     _Init_thread_footer
 *     _Init_thread_header
 */

int __fastcall TabletModeControllerTelemetry::TabletModeCSMEvent_(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  DWORD TickCount; // eax
  DWORD v12; // edi
  DWORD v13; // esi
  int v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int16 *v18; // rax
  REGHANDLE v19; // rcx
  int v21; // [rsp+30h] [rbp-D0h] BYREF
  int v22; // [rsp+34h] [rbp-CCh] BYREF
  int v23; // [rsp+38h] [rbp-C8h] BYREF
  int v24; // [rsp+3Ch] [rbp-C4h] BYREF
  int v25; // [rsp+40h] [rbp-C0h] BYREF
  int v26; // [rsp+44h] [rbp-BCh] BYREF
  int v27; // [rsp+48h] [rbp-B8h] BYREF
  DWORD v28; // [rsp+4Ch] [rbp-B4h] BYREF
  DWORD v29; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v30[3]; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v31; // [rsp+60h] [rbp-A0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-98h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-80h] BYREF
  void *v34; // [rsp+90h] [rbp-70h]
  int v35; // [rsp+98h] [rbp-68h]
  int v36; // [rsp+9Ch] [rbp-64h]
  __int64 *v37; // [rsp+A0h] [rbp-60h]
  __int64 v38; // [rsp+A8h] [rbp-58h]
  _DWORD *v39; // [rsp+B0h] [rbp-50h]
  __int64 v40; // [rsp+B8h] [rbp-48h]
  _SYSTEMTIME *v41; // [rsp+C0h] [rbp-40h]
  __int64 v42; // [rsp+C8h] [rbp-38h]
  DWORD *v43; // [rsp+D0h] [rbp-30h]
  __int64 v44; // [rsp+D8h] [rbp-28h]
  DWORD *v45; // [rsp+E0h] [rbp-20h]
  __int64 v46; // [rsp+E8h] [rbp-18h]
  int *v47; // [rsp+F0h] [rbp-10h]
  __int64 v48; // [rsp+F8h] [rbp-8h]
  int *v49; // [rsp+100h] [rbp+0h]
  __int64 v50; // [rsp+108h] [rbp+8h]
  int *v51; // [rsp+110h] [rbp+10h]
  __int64 v52; // [rsp+118h] [rbp+18h]
  int *v53; // [rsp+120h] [rbp+20h]
  __int64 v54; // [rsp+128h] [rbp+28h]
  int *v55; // [rsp+130h] [rbp+30h]
  __int64 v56; // [rsp+138h] [rbp+38h]
  int *v57; // [rsp+140h] [rbp+40h]
  __int64 v58; // [rsp+148h] [rbp+48h]
  int *v59; // [rsp+150h] [rbp+50h]
  __int64 v60; // [rsp+158h] [rbp+58h]

  if ( `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EventCount == 1 )
  {
    GetSystemTime(&`TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EpochStartSystemTime);
    `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EpochStartTime = GetTickCount();
  }
  if ( __TSS0__1__TabletModeCSMEvent__TabletModeControllerTelemetry__QEAAXW4CSMState__0W4TabletModeState__1W4_TMCTRIGGER__W4SHELLMODE_TRIGGER_CONFIG__H_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
  {
    Init_thread_header(&__TSS0__1__TabletModeCSMEvent__TabletModeControllerTelemetry__QEAAXW4CSMState__0W4TabletModeState__1W4_TMCTRIGGER__W4SHELLMODE_TRIGGER_CONFIG__H_Z_4HA);
    if ( __TSS0__1__TabletModeCSMEvent__TabletModeControllerTelemetry__QEAAXW4CSMState__0W4TabletModeState__1W4_TMCTRIGGER__W4SHELLMODE_TRIGGER_CONFIG__H_Z_4HA == -1 )
    {
      `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::LastEventTime = GetTickCount();
      Init_thread_footer(&__TSS0__1__TabletModeCSMEvent__TabletModeControllerTelemetry__QEAAXW4CSMState__0W4TabletModeState__1W4_TMCTRIGGER__W4SHELLMODE_TRIGGER_CONFIG__H_Z_4HA);
    }
  }
  TickCount = GetTickCount();
  v12 = TickCount - `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::LastEventTime;
  v13 = TickCount - `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EpochStartTime;
  v14 = TickCount;
  v16 = (__int64)wil::details::static_lazy<WindowManagementLogging>::get(
                   v15,
                   _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
  v17 = *(_QWORD *)(v16 + 8);
  if ( *(_DWORD *)v17 > 5u && (*(_QWORD *)(v17 + 16) & 0x400000000000LL) != 0 )
  {
    v16 = *(_QWORD *)(v17 + 24) & 0x400000000000LL;
    if ( v16 == *(_QWORD *)(v17 + 24) )
    {
      v21 = a8;
      v22 = a7;
      v23 = a6;
      v25 = a5;
      v30[0] = `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EventCount;
      v59 = &v21;
      v57 = &v22;
      v55 = &v23;
      v53 = &v24;
      v51 = &v25;
      v49 = &v26;
      v47 = &v27;
      v45 = &v28;
      v43 = &v29;
      v39 = v30;
      v37 = &v31;
      *(_DWORD *)&EventDescriptor.Level = 5;
      v18 = *(unsigned __int16 **)(v17 + 8);
      v19 = *(_QWORD *)(v17 + 32);
      UserData.Ptr = (ULONGLONG)v18;
      EventDescriptor.Keyword = 0x400000000000LL;
      v24 = a4;
      v26 = a2;
      v27 = a3;
      v28 = v12;
      v29 = v13;
      v31 = 0x1000000LL;
      v60 = 4LL;
      v58 = 4LL;
      v56 = 4LL;
      v54 = 4LL;
      v52 = 4LL;
      v50 = 4LL;
      v48 = 4LL;
      v46 = 4LL;
      v44 = 4LL;
      v41 = &`TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EpochStartSystemTime;
      v42 = 16LL;
      v40 = 4LL;
      v38 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *v18;
      v34 = &unk_1804C10F8;
      UserData.Reserved = 2;
      v35 = 206;
      v36 = 1;
      v30[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      LODWORD(v16) = EventWriteTransfer(v19, &EventDescriptor, 0LL, 0LL, 0xEu, &UserData);
    }
  }
  ++`TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EventCount;
  `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::LastEventTime = v14;
  return v16;
}
