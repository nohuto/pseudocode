/*
 * XREFs of ?ServiceMainBegin@CServiceModule@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ
 *     ?_CheckLicense@CServiceModule@@IEAAXH@Z
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@IEAAHH@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_TryLoadBacklightServer@CServiceModule@@IEAAJXZ
 *     ?AddDaclAce@StringSd@@QEAAJPEBG@Z
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ
 *     ?CreateSystemEvent@@YAPEAXPEBUSystemEventInfo@@@Z
 *     ?GetSecurityDescriptor@StringSd@@QEAAJPEAPEAX@Z
 *     ?PrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z
 *     ?Release@?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@AEAAKXZ
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ
 *     ?SetGroup@StringSd@@QEAAJPEBG@Z
 *     ?SetOwner@StringSd@@QEAAJPEBG@Z
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ
 *     ?UpdateVersionString@@YAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     WPP_SF_s
 *     WPP_SF_sd
 *     WPP_SF_sq
 *     WPP_SF_sS
 */

// Hidden C++ exception states: #wind=4
_BOOL8 __fastcall CServiceModule::ServiceMainBegin(CServiceModule *this)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  TRACEHANDLE Logger; // r8
  int v4; // r15d
  __int64 v5; // rcx
  volatile signed __int32 *v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  HANDLE SystemEvent; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  int SecurityDescriptor; // esi
  volatile signed __int32 **p_hMem; // rcx
  HANDLE v15; // rax
  const unsigned __int16 *v16; // rdx
  const unsigned __int16 *v17; // rdx
  unsigned __int16 *v18; // rax
  __int64 v19; // rbx
  const struct _GUID *v20; // rcx
  unsigned __int16 *v21; // rax
  __int64 v22; // rdi
  HANDLE v23; // rax
  __int64 v24; // r8
  __int64 v25; // r9
  BOOL v26; // r8d
  HDEVNOTIFY v27; // rax
  __int64 v28; // r8
  __int64 v29; // r9
  DWORD LastError; // eax
  signed int v31; // ebx
  const wchar_t *v32; // rax
  unsigned int v33; // ebx
  __int64 v34; // r8
  const char *v35; // r9
  uintptr_t v36; // rax
  int v37; // eax
  int BacklightServer; // eax
  __int64 v39; // r8
  __int64 v40; // rbx
  WPP_TRACE_CONTROL_BLOCK *v41; // rax
  __int64 v42; // r8
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  unsigned int InitFlag[2]; // [rsp+28h] [rbp-E0h]
  DWORD InitFlaga; // [rsp+28h] [rbp-E0h]
  LPVOID pv; // [rsp+48h] [rbp-C0h] BYREF
  HLOCAL hMem; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int ThrdAddr[2]; // [rsp+58h] [rbp-B0h] BYREF
  LPCWSTR v51[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int16 v52; // [rsp+70h] [rbp-98h]
  volatile signed __int32 *v53; // [rsp+78h] [rbp-90h] BYREF
  volatile signed __int32 *v54; // [rsp+80h] [rbp-88h] BYREF
  volatile signed __int32 *v55; // [rsp+88h] [rbp-80h] BYREF
  volatile signed __int32 *v56[3]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v57[64]; // [rsp+A8h] [rbp-60h] BYREF
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v59; // [rsp+100h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v2 = WPP_GLOBAL_Control;
  Logger = WPP_GLOBAL_Control[1].Logger;
  v4 = 1;
  if ( Logger )
  {
    PrivateTraceEvent((const struct _GUID *)WPP_GLOBAL_Control, 1553, Logger, 1);
    v2 = WPP_GLOBAL_Control;
  }
  if ( v2 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v2->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      v2->Logger,
      0x85u,
      (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainBegin");
  }
  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v5,
      byte_180043316);
  }
  pv = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    v6 = (volatile signed __int32 *)*((_QWORD *)tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>>((struct wil::details::IFailureCallback *)v57)
                                    + 7);
    pv = (LPVOID)v6;
    if ( v6 )
    {
      _InterlockedAdd(v6 + 74, 1u);
    }
    tip2::test_watcher<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::~test_watcher<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>((__int64)v57);
  }
  *((_DWORD *)this + 9) = 2;
  *((_DWORD *)this + 11) = 0;
  *(_QWORD *)((char *)this + 52) = 0LL;
  if ( !(*(unsigned int (__fastcall **)(CServiceModule *))(*(_QWORD *)this + 72LL))(this) )
  {
    wil::com_ptr_t<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>,wil::err_returncode_policy>((volatile signed __int32 **)&pv);
    return 0LL;
  }
  CServiceModule::SetServiceStatusHelper(this, 4, v7, v8);
  SystemEvent = CreateSystemEvent((LPCWSTR *)off_18003B2A8);
  *((_QWORD *)this + 23) = SystemEvent;
  if ( !SystemEvent )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
    {
      InitFlaga = GetLastError();
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0x86u,
        (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
        "PENSERVICE_CServiceModule::ServiceMainBegin",
        InitFlaga);
    }
    SecurityDescriptor = -2147467259;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
    {
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::operator->(
                    (volatile signed __int32 **)&pv,
                    (volatile signed __int32 **)&hMem)
      + 288) = 1;
      p_hMem = (volatile signed __int32 **)&hMem;
LABEL_21:
      tip2::test_data_control<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::~test_data_control<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>(p_hMem);
      goto LABEL_85;
    }
    goto LABEL_85;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_sq(WPP_GLOBAL_Control->Logger, 0x87u, v11, v12, SystemEvent);
  }
  v15 = CreateSystemEvent((LPCWSTR *)off_18003B2B8);
  *((_QWORD *)this + 24) = v15;
  if ( !v15
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
  {
    InitFlag[0] = GetLastError();
    WPP_SF_sd(
      WPP_GLOBAL_Control->Logger,
      0x88u,
      (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainBegin",
      *(_QWORD *)InitFlag);
  }
  v51[0] = 0LL;
  v51[1] = 0LL;
  v52 = 0;
  SecurityDescriptor = StringSd::SetOwner((StringSd *)v51, v16);
  if ( SecurityDescriptor >= 0 )
  {
    SecurityDescriptor = StringSd::SetGroup((StringSd *)v51, v17);
    if ( SecurityDescriptor >= 0 )
    {
      v18 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)2);
      v19 = (__int64)v18;
      v56[1] = (volatile signed __int32 *)v18;
      if ( v18 )
      {
        SecurityDescriptor = StringSd::AddDaclAce((StringSd *)v51, v18);
        if ( SecurityDescriptor >= 0 )
        {
          v21 = StringAce::Allow((StringAce *)L"WD", (const unsigned __int16 *)0x100000);
          v22 = (__int64)v21;
          v56[2] = (volatile signed __int32 *)v21;
          if ( v21 )
          {
            SecurityDescriptor = StringSd::AddDaclAce((StringSd *)v51, v21);
            if ( SecurityDescriptor >= 0 )
            {
              hMem = 0LL;
              SecurityDescriptor = StringSd::GetSecurityDescriptor(v51, &hMem);
              if ( SecurityDescriptor >= 0 )
              {
                *(_QWORD *)&EventAttributes.nLength = 24LL;
                *(_QWORD *)&EventAttributes.bInheritHandle = 0LL;
                EventAttributes.lpSecurityDescriptor = hMem;
                v23 = CreateEventW(&EventAttributes, 1, 0, L"Global\\TabletHardwarePresent");
                *((_QWORD *)this + 21) = v23;
                if ( v23 )
                {
                  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
                  {
                    WPP_SF_sq(WPP_GLOBAL_Control->Logger, 0x8Au, v24, v25, v23);
                  }
                }
                else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                       && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
                {
                  InitFlag[0] = GetLastError();
                  WPP_SF_sd(
                    WPP_GLOBAL_Control->Logger,
                    0x89u,
                    (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
                    "PENSERVICE_CServiceModule::ServiceMainBegin",
                    *(_QWORD *)InitFlag);
                }
                LocalFree(hMem);
                operator delete[](v22);
                operator delete[](v19);
                operator delete((__int64)v51[0]);
                hMem = OpenMutexW(1u, 0, L"Global\\Windows.Machine.OOBE");
                v26 = hMem != 0LL;
                *((_DWORD *)this + 21) = v26;
                if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
                {
                  InitFlag[0] = v26;
                  WPP_SF_sd(
                    WPP_GLOBAL_Control->Logger,
                    0x8Bu,
                    (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
                    "PENSERVICE_CServiceModule::ServiceMainBegin",
                    *(_QWORD *)InitFlag);
                }
                SH<void *,SH_HANDLE>::Reset(&hMem);
                CServiceModule::CreateAdjustedProcessToken(this);
                *(_OWORD *)&EventAttributes.lpSecurityDescriptor = 0LL;
                v59 = 0LL;
                EventAttributes.nLength = 32;
                *(&EventAttributes.nLength + 1) = 5;
                HidD_GetHidGuid((LPGUID)((char *)&EventAttributes.lpSecurityDescriptor + 4));
                v27 = RegisterDeviceNotificationW(*((HANDLE *)this + 3), &EventAttributes, 1u);
                *((_QWORD *)this + 9) = v27;
                if ( v27 )
                {
                  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
                  {
                    WPP_SF_sq(WPP_GLOBAL_Control->Logger, 0x8Du, v28, v29, v27);
                  }
                }
                else
                {
                  LastError = GetLastError();
                  v31 = LastError;
                  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
                  {
                    InitFlag[0] = LastError;
                    WPP_SF_sd(
                      WPP_GLOBAL_Control->Logger,
                      0x8Cu,
                      (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
                      "PENSERVICE_CServiceModule::ServiceMainBegin",
                      *(_QWORD *)InitFlag);
                  }
                  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                  {
                    if ( v31 > 0 )
                    {
                      v31 = (unsigned __int16)v31 | 0x80070000;
                    }
                    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::operator->(
                                   (volatile signed __int32 **)&pv,
                                   (volatile signed __int32 **)ThrdAddr)
                    + 71) = v31;
                    tip2::test_data_control<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::~test_data_control<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>((volatile signed __int32 **)ThrdAddr);
                  }
                }
                UpdateVersionString();
                (*(void (__fastcall **)(CServiceModule *))(*(_QWORD *)this + 64LL))(this);
                if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
                {
                  v32 = L"PRESENT";
                  if ( !*((_BYTE *)this + 80) )
                  {
                    v32 = L"not present";
                  }
                  WPP_SF_sS(
                    WPP_GLOBAL_Control->Logger,
                    0x8Eu,
                    (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
                    "PENSERVICE_CServiceModule::ServiceMainBegin",
                    v32);
                }
                if ( !*((_BYTE *)this + 80) && !*((_BYTE *)this + 81) )
                {
                  v4 = 0;
                }
                v33 = CServiceModule::_EnableDisablePenProcessTypes((const struct _GUID *)this, v4);
                CServiceModule::StartEnabledPenProcesses(this);
                CServiceModule::_CheckLicense(this, v33, v34, v35);
                ThrdAddr[0] = 0;
                v36 = _beginthreadex(
                        0LL,
                        0,
                        (_beginthreadex_proc_type)CServiceModule::MonitorThreadProc,
                        0LL,
                        0,
                        ThrdAddr);
                *((_QWORD *)this + 17) = v36;
                if ( v36 )
                {
                  WaitForSingleObject(*((HANDLE *)this + 18), 0xFFFFFFFF);
                }
                if ( !*((_QWORD *)this + 2) )
                {
                  SecurityDescriptor = -2147418113;
                  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                  {
                    goto LABEL_85;
                  }
                  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::operator->(
                                (volatile signed __int32 **)&pv,
                                &v53)
                  + 289) = 0;
                  p_hMem = &v53;
                  goto LABEL_21;
                }
                v37 = (*(__int64 (__fastcall **)(char *, const wchar_t *, _QWORD, void (__fastcall *)(void *, unsigned __int8), CServiceModule *, int))(*((_QWORD *)this + 2) + 192LL))(
                        (char *)this + 104,
                        L"TextInputManagementService",
                        *((_QWORD *)this + 14),
                        CServiceModule::ServiceStopCallback,
                        this,
                        24);
                if ( v37 )
                {
                  if ( v37 > 0 )
                  {
                    SecurityDescriptor = (unsigned __int16)v37 | 0x80070000;
                  }
                  else
                  {
                    SecurityDescriptor = v37;
                  }
                  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                  {
                    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::operator->(
                                   (volatile signed __int32 **)&pv,
                                   &v53)
                    + 70) = SecurityDescriptor;
                    tip2::test_data_control<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::~test_data_control<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>(&v53);
                  }
                }
                else
                {
                  BacklightServer = CServiceModule::_TryLoadBacklightServer(this);
                  if ( BacklightServer < 0 )
                  {
                    wil::details::in1diag3::_Log_Hr(retaddr, 3065LL, v39, (const char *)(unsigned int)BacklightServer);
                  }
                }
LABEL_85:
                if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
                {
                  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::operator->(
                                 (volatile signed __int32 **)&pv,
                                 &v54)
                  + 68) = SecurityDescriptor;
                  tip2::test_data_control<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::~test_data_control<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>(&v54);
                  v40 = *((_QWORD *)this + 17);
                  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::operator->(
                                (volatile signed __int32 **)&pv,
                                &v55)
                  + 290) = v40 != 0;
                  tip2::test_data_control<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::~test_data_control<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>(&v55);
                  LOBYTE(v40) = *((_BYTE *)this + 824);
                  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::operator->(
                                (volatile signed __int32 **)&pv,
                                v56)
                  + 291) = v40;
                  tip2::test_data_control<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>::~test_data_control<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>>(v56);
                  v20 = (const struct _GUID *)pv;
                  if ( pv )
                  {
                    tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)pv + 8);
                  }
                }
                if ( SecurityDescriptor >= 0 )
                {
                  goto LABEL_91;
                }
                goto LABEL_89;
              }
              LocalFree(hMem);
            }
          }
          else
          {
            SecurityDescriptor = -2147024882;
          }
          operator delete[](v22);
        }
      }
      else
      {
        SecurityDescriptor = -2147024882;
      }
      operator delete[](v19);
    }
  }
  operator delete((__int64)v51[0]);
LABEL_89:
  if ( *((_QWORD *)this + 17) )
  {
    CServiceModule::ServiceMainEnd(this);
  }
LABEL_91:
  v41 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x8Fu,
      (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainBegin");
    v41 = WPP_GLOBAL_Control;
  }
  v42 = v41[1].Logger;
  if ( v42 )
  {
    PrivateTraceEvent(v20, 1553, v42, 2);
  }
  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
  {
    ThrdAddr[0] = *((_DWORD *)this + 21);
    LODWORD(hMem) = SecurityDescriptor;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v43,
      byte_180043664,
      v44,
      v45,
      (__int64)&hMem,
      (__int64)ThrdAddr);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>,wil::err_returncode_policy>((volatile signed __int32 **)&pv);
  return SecurityDescriptor >= 0;
}
