/*
 * XREFs of ?ServiceMainBegin@CServiceModule@@QEAAHXZ
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ??_V@YAXPEAX@Z
 *     ?_ace@StringAce@@YAPEAGPEBG00@Z
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z
 *     ?AddDaclAce@StringSd@@QEAAJPEBG@Z
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z
 *     ?CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ
 *     ?CreateSystemEvent@@YAPEAXPEBUSystemEventInfo@@@Z
 *     ?GetSecurityDescriptor@StringSd@@QEAAJPEAPEAX@Z
 *     ?SafeCloseHandle@@YAXPEAPEAX@Z
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ
 *     ?SetGroup@StringSd@@QEAAJPEBG@Z
 *     ?SetOwner@StringSd@@QEAAJPEBG@Z
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ
 *     ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ
 *     ?UpdateVersionString@@YAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     WPP_SF_s
 *     WPP_SF_sd
 *     WPP_SF_sl
 *     WPP_SF_sq
 *     WPP_SF_sS
 */

// Hidden C++ exception states: #wind=4
_BOOL8 __fastcall CServiceModule::ServiceMainBegin(CServiceModule *this)
{
  WPP_TRACE_CONTROL_BLOCK *v1; // rcx
  TRACEHANDLE Logger; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  HANDLE SystemEvent; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  int SecurityDescriptor; // edi
  const unsigned __int16 *v12; // rdx
  const unsigned __int16 *v13; // rdx
  unsigned __int16 *v14; // rbx
  const unsigned __int16 *v15; // r9
  _WORD *v16; // r10
  __int64 v17; // rax
  unsigned __int16 *v18; // rsi
  unsigned __int16 *v19; // rax
  unsigned __int16 *v20; // rbx
  HANDLE EventW; // rax
  __int64 v22; // r8
  __int64 v23; // r9
  CServiceModule *v24; // rcx
  HDEVNOTIFY v25; // rax
  __int64 v26; // r8
  __int64 v27; // r9
  const wchar_t *v28; // rax
  unsigned int v29; // ebx
  int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  TRACEHANDLE v34; // rcx
  unsigned int InitFlag[2]; // [rsp+28h] [rbp-69h]
  DWORD InitFlaga; // [rsp+28h] [rbp-69h]
  DWORD InitFlagb; // [rsp+28h] [rbp-69h]
  HLOCAL hMem; // [rsp+48h] [rbp-49h] BYREF
  void *Block[2]; // [rsp+50h] [rbp-41h] BYREF
  __int16 v40; // [rsp+60h] [rbp-31h]
  unsigned __int16 *v41; // [rsp+68h] [rbp-29h]
  int v42; // [rsp+70h] [rbp-21h]
  int v43; // [rsp+74h] [rbp-1Dh]
  unsigned __int16 *v44; // [rsp+78h] [rbp-19h]
  _BYTE EventAttributes[52]; // [rsp+80h] [rbp-11h] BYREF
  __int16 v46; // [rsp+B4h] [rbp+23h]
  __int16 v47; // [rsp+B6h] [rbp+25h]

  v1 = WPP_GLOBAL_Control;
  Logger = WPP_GLOBAL_Control[1].Logger;
  if ( Logger )
  {
    memset(&EventAttributes[2], 0, 24);
    *(_OWORD *)&EventAttributes[34] = 0LL;
    v46 = 0;
    v47 = 0;
    strcpy(EventAttributes, "8");
    *(_QWORD *)&EventAttributes[44] = 0x61100020000LL;
    EventAttributes[4] = 1;
    *(_WORD *)&EventAttributes[6] = 1553;
    *(_OWORD *)&EventAttributes[24] = MobTabEventGuid;
    EtwLogTraceEvent(Logger, (__int64)EventAttributes);
    v1 = WPP_GLOBAL_Control;
  }
  if ( v1 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v1->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      v1->Logger,
      0x82u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainBegin");
  }
  if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v3,
      byte_180034F69);
  }
  dword_18003EBB4 = 2;
  HIDWORD(qword_18003EBB8) = 0;
  *(__int64 *)((char *)&qword_18003EBC0 + 4) = 0LL;
  hRecipient = RegisterServiceCtrlHandlerExW(
                 L"TextInputManagementService",
                 (LPHANDLER_FUNCTION_EX)CServiceModule::ServiceHandler,
                 0LL);
  if ( !hRecipient )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
    {
      InitFlaga = GetLastError();
      WPP_SF_sl(
        WPP_GLOBAL_Control->Logger,
        0x83u,
        (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
        "PENSERVICE_CServiceModule::ServiceMainBegin",
        InitFlaga);
    }
    if ( (unsigned int)dword_18003E180 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
      {
        hMem = "RegisterServiceCtrlHandlerEx failed.";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v4,
          byte_180036134,
          v5,
          v6,
          (const unsigned __int16 **)&hMem);
      }
    }
    return 0LL;
  }
  CServiceModule::SetServiceStatusHelper((CServiceModule *)&_Module, 4);
  SystemEvent = CreateSystemEvent((LPCWSTR *)off_1800312D8);
  qword_18003EC48 = (__int64)SystemEvent;
  if ( !SystemEvent )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
    {
      InitFlagb = GetLastError();
      WPP_SF_sl(
        WPP_GLOBAL_Control->Logger,
        0x84u,
        (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
        "PENSERVICE_CServiceModule::ServiceMainBegin",
        InitFlagb);
    }
    SecurityDescriptor = -2147467259;
    goto LABEL_76;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_sq(WPP_GLOBAL_Control->Logger, 0x85u, v9, v10, SystemEvent);
  }
  qword_18003EC50 = (__int64)CreateSystemEvent((LPCWSTR *)off_1800312E8);
  if ( !qword_18003EC50
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
  {
    InitFlag[0] = GetLastError();
    WPP_SF_sl(
      WPP_GLOBAL_Control->Logger,
      0x86u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainBegin",
      *(_QWORD *)InitFlag);
  }
  Block[0] = 0LL;
  Block[1] = 0LL;
  v40 = 0;
  SecurityDescriptor = StringSd::SetOwner((StringSd *)Block, v12);
  if ( SecurityDescriptor < 0
    || (SecurityDescriptor = StringSd::SetGroup((StringSd *)Block, v13), SecurityDescriptor < 0) )
  {
    operator delete(Block[0]);
LABEL_76:
    if ( (_QWORD)xmmword_18003EC20 )
    {
      CServiceModule::ServiceMainEnd((CServiceModule *)&_Module);
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
    {
      WPP_SF_s(
        WPP_GLOBAL_Control->Logger,
        0x8Du,
        (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
        "PENSERVICE_CServiceModule::ServiceMainBegin");
    }
    if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
    {
      LODWORD(hMem) = SecurityDescriptor;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v31,
        byte_180035C88,
        v32,
        v33,
        (__int64)&hMem);
    }
    goto LABEL_84;
  }
  v14 = (unsigned __int16 *)operator new(0x16uLL);
  *(_DWORD *)v14 = 7864368;
  v14[10] = 0;
  LODWORD(v15) = 0;
  v16 = v14 + 9;
  do
  {
    *v16 = a0123456789abcd[(unsigned __int64)((15 << (4 * (_BYTE)v15)) & 2) >> (4 * (unsigned __int8)v15)];
    v15 = (const unsigned __int16 *)(unsigned int)((_DWORD)v15 + 1);
    --v16;
  }
  while ( (int)v15 < 8 );
  v41 = v14;
  v17 = -1LL;
  do
  {
    ++v17;
  }
  while ( v14[v17] );
  v42 = v17;
  v43 = v17;
  v18 = StringAce::_ace((StringAce *)L"0123456789ABCDEF", L"SY", v14, v15);
  operator delete(v14);
  v44 = v18;
  if ( !v18 )
  {
    SecurityDescriptor = -2147024882;
LABEL_38:
    operator delete[](v18);
    operator delete(Block[0]);
    goto LABEL_76;
  }
  SecurityDescriptor = StringSd::AddDaclAce((StringSd *)Block, v18);
  if ( SecurityDescriptor < 0 )
  {
    goto LABEL_38;
  }
  v19 = StringAce::Allow((StringAce *)L"WD", (const unsigned __int16 *)0x100000);
  v20 = v19;
  v41 = v19;
  if ( !v19 )
  {
    SecurityDescriptor = -2147024882;
LABEL_42:
    operator delete[](v20);
    goto LABEL_38;
  }
  SecurityDescriptor = StringSd::AddDaclAce((StringSd *)Block, v19);
  if ( SecurityDescriptor < 0 )
  {
    goto LABEL_42;
  }
  hMem = 0LL;
  SecurityDescriptor = StringSd::GetSecurityDescriptor((LPCWSTR *)Block, &hMem);
  if ( SecurityDescriptor < 0 )
  {
    LocalFree(hMem);
    goto LABEL_42;
  }
  *(_DWORD *)EventAttributes = 24;
  *(_QWORD *)&EventAttributes[8] = hMem;
  *(_DWORD *)&EventAttributes[16] = 0;
  EventW = CreateEventW((LPSECURITY_ATTRIBUTES)EventAttributes, 1, 0, L"Global\\TabletHardwarePresent");
  qword_18003EC40 = (__int64)EventW;
  if ( EventW )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
    {
      WPP_SF_sq(WPP_GLOBAL_Control->Logger, 0x88u, v22, v23, EventW);
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
  {
    InitFlag[0] = GetLastError();
    WPP_SF_sl(
      WPP_GLOBAL_Control->Logger,
      0x87u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainBegin",
      *(_QWORD *)InitFlag);
  }
  LocalFree(hMem);
  operator delete[](v20);
  operator delete[](v18);
  operator delete(Block[0]);
  hMem = OpenMutexW(1u, 0, L"Global\\Windows.Machine.OOBE");
  dword_18003EBE4 = hMem != 0LL;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    InitFlag[0] = hMem != 0LL;
    WPP_SF_sd(
      WPP_GLOBAL_Control->Logger,
      0x89u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainBegin",
      *(_QWORD *)InitFlag);
  }
  SafeCloseHandle(&hMem);
  CServiceModule::CreateAdjustedProcessToken(v24);
  *(_DWORD *)EventAttributes = 32;
  *(_DWORD *)&EventAttributes[4] = 5;
  HidD_GetHidGuid((LPGUID)&EventAttributes[12]);
  v25 = RegisterDeviceNotificationW(hRecipient, EventAttributes, 1u);
  *(&TokenHandle + 1) = v25;
  if ( v25 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
    {
      WPP_SF_sq(WPP_GLOBAL_Control->Logger, 0x8Bu, v26, v27, v25);
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
  {
    InitFlag[0] = GetLastError();
    WPP_SF_sl(
      WPP_GLOBAL_Control->Logger,
      0x8Au,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainBegin",
      *(_QWORD *)InitFlag);
  }
  UpdateVersionString();
  CServiceModule::UpdateTabletHardwarePresenceStatus((CServiceModule *)&_Module);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    v28 = L"PRESENT";
    if ( !byte_18003EBE0 )
    {
      v28 = L"not present";
    }
    WPP_SF_sS(
      WPP_GLOBAL_Control->Logger,
      0x8Cu,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainBegin",
      v28);
  }
  v29 = CServiceModule::_EnableDisablePenProcessTypes((CServiceModule *)&_Module, (unsigned __int8)byte_18003EBE0);
  CServiceModule::StartEnabledPenProcesses((CServiceModule *)&_Module);
  CServiceModule::_CheckLicense((CPenProcessInfo **)&_Module, v29);
  *(_QWORD *)&xmmword_18003EC20 = _beginthreadex(
                                    0LL,
                                    0,
                                    (_beginthreadex_proc_type)CServiceModule::MonitorThreadProc,
                                    0LL,
                                    0,
                                    (unsigned int *)&hMem);
  if ( (_QWORD)xmmword_18003EC20 )
  {
    WaitForSingleObject(*((HANDLE *)&xmmword_18003EC20 + 1), 0xFFFFFFFF);
  }
  if ( !_Module )
  {
    SecurityDescriptor = -2147418113;
    goto LABEL_76;
  }
  v30 = (*(__int64 (__fastcall **)(HANDLE *, const wchar_t *, _QWORD, void (__fastcall *)(void *, unsigned __int8), __int64 *, int))(_Module + 192))(
          &WaitHandle,
          L"TextInputManagementService",
          *(&WaitHandle + 1),
          CServiceModule::ServiceStopCallback,
          &_Module,
          24);
  if ( v30 )
  {
    if ( v30 > 0 )
    {
      SecurityDescriptor = (unsigned __int16)v30 | 0x80070000;
    }
    else
    {
      SecurityDescriptor = v30;
    }
    goto LABEL_76;
  }
LABEL_84:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x8Eu,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainBegin");
  }
  v34 = WPP_GLOBAL_Control[1].Logger;
  if ( v34 )
  {
    memset(&EventAttributes[2], 0, 24);
    *(_OWORD *)&EventAttributes[34] = 0LL;
    v46 = 0;
    v47 = 0;
    strcpy(EventAttributes, "8");
    *(_QWORD *)&EventAttributes[44] = 0x61100020000LL;
    EventAttributes[4] = 2;
    *(_WORD *)&EventAttributes[6] = 1553;
    *(_OWORD *)&EventAttributes[24] = MobTabEventGuid;
    EtwLogTraceEvent(v34, (__int64)EventAttributes);
  }
  return SecurityDescriptor >= 0;
}
