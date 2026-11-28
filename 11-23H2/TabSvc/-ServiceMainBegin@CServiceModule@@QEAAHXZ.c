/*
 * XREFs of ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x18001CB98
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x18001CAC0 (-ServiceMain@CServiceModule@@SAXKPEAPEAG@Z.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180001008 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x180001058 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800012D8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?SafeCloseHandle@@YAXPEAPEAX@Z @ 0x1800038A0 (-SafeCloseHandle@@YAXPEAPEAX@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000FF9C (--_V@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FFA8 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000FFE8 (--3@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180010580 (__security_check_cookie.c)
 *     ?AddDaclAce@StringSd@@QEAAJPEBG@Z @ 0x1800132D0 (-AddDaclAce@StringSd@@QEAAJPEBG@Z.c)
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x1800132F4 (-Allow@StringAce@@YAPEAGPEBGK@Z.c)
 *     ?GetSecurityDescriptor@StringSd@@QEAAJPEAPEAX@Z @ 0x1800133B8 (-GetSecurityDescriptor@StringSd@@QEAAJPEAPEAX@Z.c)
 *     ?SetGroup@StringSd@@QEAAJPEBG@Z @ 0x180013418 (-SetGroup@StringSd@@QEAAJPEBG@Z.c)
 *     ?SetOwner@StringSd@@QEAAJPEBG@Z @ 0x18001346C (-SetOwner@StringSd@@QEAAJPEBG@Z.c)
 *     ?_ace@StringAce@@YAPEAGPEBG00@Z @ 0x18001353C (-_ace@StringAce@@YAPEAGPEBG00@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180013730 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ @ 0x18001899C (-CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ.c)
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x18001D424 (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z @ 0x18001DBEC (-SetServiceStatusHelper@CServiceModule@@QEAAXK@Z.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x18001DF98 (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ @ 0x18001EE08 (-UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ.c)
 *     ?UpdateVersionString@@YAXXZ @ 0x18001EE78 (-UpdateVersionString@@YAXXZ.c)
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x18001F434 (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z @ 0x18001F664 (-_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z.c)
 *     WPP_SF_s @ 0x1800203D4 (WPP_SF_s.c)
 *     WPP_SF_sS @ 0x18002051C (WPP_SF_sS.c)
 *     WPP_SF_sd @ 0x180020694 (WPP_SF_sd_ea_180020694.c)
 *     WPP_SF_sl @ 0x18002070C (WPP_SF_sl_ea_18002070C.c)
 *     WPP_SF_sq @ 0x180020814 (WPP_SF_sq.c)
 *     _tlgKeywordOn @ 0x180020A88 (_tlgKeywordOn.c)
 *     ?CreateSystemEvent@@YAPEAXPEBUSystemEventInfo@@@Z @ 0x18002F870 (-CreateSystemEvent@@YAPEAXPEBUSystemEventInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
_BOOL8 __fastcall CServiceModule::ServiceMainBegin(CServiceModule *this)
{
  struct _GUID *v1; // rcx
  __int64 v2; // rax
  __int64 v3; // rcx
  char LastError; // al
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  void *SystemEvent; // rax
  int v10; // r8d
  int v11; // r9d
  char v12; // al
  int SecurityDescriptor; // edi
  const unsigned __int16 *v14; // rdx
  char v15; // al
  const unsigned __int16 *v16; // rdx
  unsigned __int16 *v17; // rbx
  const unsigned __int16 *v18; // r9
  _WORD *v19; // r10
  __int64 v20; // rax
  unsigned __int16 *v21; // rsi
  unsigned __int16 *v22; // rax
  unsigned __int16 *v23; // rbx
  HANDLE EventW; // rax
  int v25; // r8d
  int v26; // r9d
  char v27; // al
  CServiceModule *v28; // rcx
  HDEVNOTIFY v29; // rax
  int v30; // r8d
  int v31; // r9d
  char v32; // al
  const wchar_t *v33; // rax
  int v34; // ebx
  int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rcx
  HLOCAL hMem; // [rsp+48h] [rbp-49h] BYREF
  void *Block[2]; // [rsp+50h] [rbp-41h] BYREF
  __int16 v42; // [rsp+60h] [rbp-31h]
  unsigned __int16 *v43; // [rsp+68h] [rbp-29h]
  int v44; // [rsp+70h] [rbp-21h]
  int v45; // [rsp+74h] [rbp-1Dh]
  unsigned __int16 *v46; // [rsp+78h] [rbp-19h]
  _BYTE EventAttributes[52]; // [rsp+80h] [rbp-11h] BYREF
  __int16 v48; // [rsp+B4h] [rbp+23h]
  __int16 v49; // [rsp+B6h] [rbp+25h]

  v1 = WPP_GLOBAL_Control;
  v2 = *(_QWORD *)WPP_GLOBAL_Control[3].Data4;
  if ( v2 )
  {
    memset(&EventAttributes[2], 0, 24);
    *(_OWORD *)&EventAttributes[34] = 0LL;
    v48 = 0;
    v49 = 0;
    strcpy(EventAttributes, "8");
    *(_QWORD *)&EventAttributes[44] = 0x61100020000LL;
    EventAttributes[4] = 1;
    *(_WORD *)&EventAttributes[6] = 1553;
    *(_OWORD *)&EventAttributes[24] = MobTabEventGuid;
    EtwLogTraceEvent(v2, EventAttributes);
    v1 = WPP_GLOBAL_Control;
  }
  if ( v1 != (struct _GUID *)&WPP_GLOBAL_Control && (v1[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&v1[1].Data1,
      130LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainBegin");
  if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v3,
      (int)&unk_180034F69);
  dword_18003EBB4 = 2;
  HIDWORD(qword_18003EBB8) = 0;
  *(__int64 *)((char *)&qword_18003EBC0 + 4) = 0LL;
  hRecipient = RegisterServiceCtrlHandlerExW(
                 L"TextInputManagementService",
                 (LPHANDLER_FUNCTION_EX)CServiceModule::ServiceHandler,
                 0LL);
  if ( !hRecipient )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
    {
      LastError = GetLastError();
      WPP_SF_sl(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        131,
        (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
        LastError);
    }
    if ( (unsigned int)dword_18003E180 > 5 )
    {
      if ( (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
      {
        hMem = "RegisterServiceCtrlHandlerEx failed.";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v5,
          (int)&unk_180036134,
          v6,
          v7,
          (const unsigned __int16 **)&hMem);
      }
    }
    return 0LL;
  }
  CServiceModule::SetServiceStatusHelper((CServiceModule *)&_Module, 4u);
  SystemEvent = CreateSystemEvent((const struct SystemEventInfo *)off_1800312D8);
  qword_18003EC48 = (__int64)SystemEvent;
  if ( !SystemEvent )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
    {
      v12 = GetLastError();
      WPP_SF_sl(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        132,
        (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
        v12);
    }
    SecurityDescriptor = -2147467259;
    goto LABEL_76;
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_sq(*(_QWORD *)&WPP_GLOBAL_Control[1].Data1, 133, v10, v11, (char)SystemEvent);
  qword_18003EC50 = (__int64)CreateSystemEvent((const struct SystemEventInfo *)off_1800312E8);
  if ( !qword_18003EC50
    && WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
  {
    v15 = GetLastError();
    WPP_SF_sl(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      134,
      (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
      v15);
  }
  Block[0] = 0LL;
  Block[1] = 0LL;
  v42 = 0;
  SecurityDescriptor = StringSd::SetOwner((StringSd *)Block, v14);
  if ( SecurityDescriptor < 0
    || (SecurityDescriptor = StringSd::SetGroup((StringSd *)Block, v16), SecurityDescriptor < 0) )
  {
    operator delete(Block[0]);
LABEL_76:
    if ( (_QWORD)xmmword_18003EC20 )
      CServiceModule::ServiceMainEnd((CServiceModule *)&_Module);
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
      WPP_SF_s(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        141LL,
        &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
        "PENSERVICE_CServiceModule::ServiceMainBegin");
    if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
    {
      LODWORD(hMem) = SecurityDescriptor;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v36,
        (int)&unk_180035C88,
        v37,
        v38,
        (__int64)&hMem);
    }
    goto LABEL_84;
  }
  v17 = (unsigned __int16 *)operator new(0x16uLL);
  *(_DWORD *)v17 = 7864368;
  v17[10] = 0;
  LODWORD(v18) = 0;
  v19 = v17 + 9;
  do
  {
    *v19 = *(_WORD *)&a0123456789abcd[2
                                    * ((unsigned __int64)((15 << (4 * (_BYTE)v18)) & 2) >> (4 * (unsigned __int8)v18))];
    v18 = (const unsigned __int16 *)(unsigned int)((_DWORD)v18 + 1);
    --v19;
  }
  while ( (int)v18 < 8 );
  v43 = v17;
  v20 = -1LL;
  do
    ++v20;
  while ( v17[v20] );
  v44 = v20;
  v45 = v20;
  v21 = StringAce::_ace((StringAce *)L"0123456789ABCDEF", L"SY", v17, v18);
  operator delete(v17);
  v46 = v21;
  if ( !v21 )
  {
    SecurityDescriptor = -2147024882;
LABEL_38:
    operator delete[](v21);
    operator delete(Block[0]);
    goto LABEL_76;
  }
  SecurityDescriptor = StringSd::AddDaclAce((StringSd *)Block, v21);
  if ( SecurityDescriptor < 0 )
    goto LABEL_38;
  v22 = StringAce::Allow((StringAce *)L"WD", (const unsigned __int16 *)0x100000);
  v23 = v22;
  v43 = v22;
  if ( !v22 )
  {
    SecurityDescriptor = -2147024882;
LABEL_42:
    operator delete[](v23);
    goto LABEL_38;
  }
  SecurityDescriptor = StringSd::AddDaclAce((StringSd *)Block, v22);
  if ( SecurityDescriptor < 0 )
    goto LABEL_42;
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
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
      WPP_SF_sq(*(_QWORD *)&WPP_GLOBAL_Control[1].Data1, 136, v25, v26, (char)EventW);
  }
  else if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
  {
    v27 = GetLastError();
    WPP_SF_sl(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      135,
      (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
      v27);
  }
  LocalFree(hMem);
  operator delete[](v23);
  operator delete[](v21);
  operator delete(Block[0]);
  hMem = OpenMutexW(1u, 0, L"Global\\Windows.Machine.OOBE");
  dword_18003EBE4 = hMem != 0LL;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_sd(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      137,
      (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
      hMem != 0LL);
  SafeCloseHandle(&hMem);
  CServiceModule::CreateAdjustedProcessToken(v28);
  *(_DWORD *)EventAttributes = 32;
  *(_DWORD *)&EventAttributes[4] = 5;
  HidD_GetHidGuid((LPGUID)&EventAttributes[12]);
  v29 = RegisterDeviceNotificationW(hRecipient, EventAttributes, 1u);
  *(&TokenHandle + 1) = v29;
  if ( v29 )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
      WPP_SF_sq(*(_QWORD *)&WPP_GLOBAL_Control[1].Data1, 139, v30, v31, (char)v29);
  }
  else if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
  {
    v32 = GetLastError();
    WPP_SF_sl(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      138,
      (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
      v32);
  }
  UpdateVersionString();
  CServiceModule::UpdateTabletHardwarePresenceStatus((CServiceModule *)&_Module);
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    v33 = L"PRESENT";
    if ( !byte_18003EBE0 )
      v33 = L"not present";
    WPP_SF_sS(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      140,
      (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
      (__int64)v33);
  }
  v34 = CServiceModule::_EnableDisablePenProcessTypes((CServiceModule *)&_Module, (unsigned __int8)byte_18003EBE0);
  CServiceModule::StartEnabledPenProcesses((CServiceModule *)&_Module);
  CServiceModule::_CheckLicense((CServiceModule *)&_Module, v34);
  *(_QWORD *)&xmmword_18003EC20 = _beginthreadex(
                                    0LL,
                                    0,
                                    (_beginthreadex_proc_type)CServiceModule::MonitorThreadProc,
                                    0LL,
                                    0,
                                    (unsigned int *)&hMem);
  if ( (_QWORD)xmmword_18003EC20 )
    WaitForSingleObject(*((HANDLE *)&xmmword_18003EC20 + 1), 0xFFFFFFFF);
  if ( !_Module )
  {
    SecurityDescriptor = -2147418113;
    goto LABEL_76;
  }
  v35 = (*(__int64 (__fastcall **)(HANDLE *, const WCHAR *, _QWORD, void (__fastcall *)(void *, unsigned __int8), __int64 *, int))(_Module + 192))(
          &WaitHandle,
          L"TextInputManagementService",
          *(&WaitHandle + 1),
          CServiceModule::ServiceStopCallback,
          &_Module,
          24);
  if ( v35 )
  {
    if ( v35 > 0 )
      SecurityDescriptor = (unsigned __int16)v35 | 0x80070000;
    else
      SecurityDescriptor = v35;
    goto LABEL_76;
  }
LABEL_84:
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      142LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainBegin");
  v39 = *(_QWORD *)WPP_GLOBAL_Control[3].Data4;
  if ( v39 )
  {
    memset(&EventAttributes[2], 0, 24);
    *(_OWORD *)&EventAttributes[34] = 0LL;
    v48 = 0;
    v49 = 0;
    strcpy(EventAttributes, "8");
    *(_QWORD *)&EventAttributes[44] = 0x61100020000LL;
    EventAttributes[4] = 2;
    *(_WORD *)&EventAttributes[6] = 1553;
    *(_OWORD *)&EventAttributes[24] = MobTabEventGuid;
    EtwLogTraceEvent(v39, EventAttributes);
  }
  return SecurityDescriptor >= 0;
}
