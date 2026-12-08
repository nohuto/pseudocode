/*
 * XREFs of ?_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z
 * Callers:
 *     ?_ArmSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@K@Z
 *     ?_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z
 *     ?_OnSessionConnect@CServiceModule@@IEAAXK_N@Z
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSessionLogoffCancelled@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z
 *     ?OnSessionLogon@CServiceModule@@UEAAXK@Z
 *     ?StartPenProcessesForAllSessions@CServiceModule@@UEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ?_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z
 *     ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     WPP_SF_s
 *     WPP_SF_sd
 *     WPP_SF_sll
 */

void __fastcall CServiceModule::_StartPenProcessesWorker(
        CServiceModule *this,
        unsigned int a2,
        __int64 a3,
        int a4,
        int a5,
        int a6)
{
  unsigned int v7; // r14d
  WPP_TRACE_CONTROL_BLOCK *v10; // r10
  DWORD v11; // eax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  struct CPenSession *v15; // rax
  struct CPenSession *v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  bool v23; // zf
  __int64 v24; // rax
  __int64 v25; // rdx
  void (__fastcall *v26)(CServiceModule *, __int64, struct CPenSession *, __int128 *); // rax
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rax
  __int64 v31; // rdx
  void (__fastcall *v32)(CServiceModule *, __int64, struct CPenSession *, __int128 *); // rax
  __int64 v33; // rax
  __int64 v34; // rdx
  void (__fastcall *v35)(CServiceModule *, __int64, struct CPenSession *, __int128 *); // rax
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // [rsp+20h] [rbp-A9h]
  DWORD active; // [rsp+20h] [rbp-A9h]
  __int64 v41; // [rsp+28h] [rbp-A1h]
  const char *v42; // [rsp+30h] [rbp-99h] BYREF
  __int64 v43; // [rsp+38h] [rbp-91h] BYREF
  __int128 v44; // [rsp+40h] [rbp-89h] BYREF
  int v45; // [rsp+50h] [rbp-79h]
  int v46; // [rsp+54h] [rbp-75h]
  int v47; // [rsp+58h] [rbp-71h] BYREF
  __m128i si128; // [rsp+5Ch] [rbp-6Dh]
  int v49; // [rsp+6Ch] [rbp-5Dh]
  __int128 v50; // [rsp+70h] [rbp-59h] BYREF
  int v51; // [rsp+80h] [rbp-49h]
  int v52; // [rsp+84h] [rbp-45h]
  _EVENT_DATA_DESCRIPTOR v53; // [rsp+90h] [rbp-39h] BYREF
  const char **v54; // [rsp+B0h] [rbp-19h]
  int v55; // [rsp+B8h] [rbp-11h]
  int v56; // [rsp+BCh] [rbp-Dh]
  __int64 *v57; // [rsp+C0h] [rbp-9h]
  int v58; // [rsp+C8h] [rbp-1h]
  int v59; // [rsp+CCh] [rbp+3h]
  char *v60; // [rsp+D0h] [rbp+7h]
  int v61; // [rsp+D8h] [rbp+Fh]
  int v62; // [rsp+DCh] [rbp+13h]

  v7 = a3;
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    if ( (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
    {
      WPP_SF_s(
        WPP_GLOBAL_Control->Logger,
        0x2Eu,
        (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
        "PENSERVICE_CServiceModule::_StartPenProcessesWorker");
      v10 = WPP_GLOBAL_Control;
    }
    if ( v10 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v10->Flags[0] & 0x10) != 0 )
    {
      active = WTSGetActiveConsoleSessionId();
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0x2Fu,
        (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
        "PENSERVICE_CServiceModule::_StartPenProcessesWorker",
        active);
      v10 = WPP_GLOBAL_Control;
    }
  }
  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
  {
    HIDWORD(v43) = *((_DWORD *)this + 21);
    LODWORD(v43) = v7;
    v11 = WTSGetActiveConsoleSessionId();
    v62 = 0;
    v59 = 0;
    v56 = 0;
    LODWORD(v42) = v11;
    v61 = 4;
    v60 = (char *)&v43 + 4;
    v57 = &v43;
    v54 = &v42;
    v58 = 4;
    v55 = 4;
    tlgWriteTransfer_EtwEventWriteTransfer((__int64)&dword_18004B1C8, byte_18004385C, 0LL, 0LL, 5u, &v53, v42, v43);
    v10 = WPP_GLOBAL_Control;
  }
  if ( v7 > 1 && (!a6 || v7 != 2) )
  {
    if ( v10 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v10->Flags[0] & 0x10) != 0 )
    {
      LODWORD(v41) = v7;
      LODWORD(v39) = a2;
      WPP_SF_sll(v10->Logger, 0x34u, a3, "PENSERVICE_CServiceModule::_StartPenProcessesWorker", v39, v41);
      v10 = WPP_GLOBAL_Control;
    }
    if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
    {
      LODWORD(v42) = v7;
      LODWORD(v43) = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v12,
        byte_180043A07,
        v13,
        v14,
        (__int64)&v43,
        (__int64)&v42);
LABEL_63:
      v10 = WPP_GLOBAL_Control;
      goto LABEL_64;
    }
    goto LABEL_64;
  }
  v15 = CServiceModule::EnsurePenSession(this, a2);
  v16 = v15;
  if ( v15 )
  {
    if ( !a2 )
    {
      goto LABEL_63;
    }
    if ( !*((_DWORD *)this + 21) )
    {
      if ( (v7 & 0xFFFFFFFD) != 0 )
      {
LABEL_31:
        if ( (!a6 || v7 != 2) && a4 && a2 != WTSGetActiveConsoleSessionId() )
        {
          goto LABEL_63;
        }
LABEL_35:
        if ( !(*(unsigned int (__fastcall **)(struct CPenSession *))(*(_QWORD *)v16 + 8LL))(v16) )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
          {
            LODWORD(v39) = a2;
            WPP_SF_sd(
              WPP_GLOBAL_Control->Logger,
              0x31u,
              (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
              "PENSERVICE_CServiceModule::_StartPenProcessesWorker",
              v39);
          }
          if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
          {
            LODWORD(v42) = a2;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
              v20,
              byte_1800446A0,
              v21,
              v22,
              (__int64)&v42);
          }
        }
        v49 = 0;
        v23 = *((_DWORD *)this + 21) == 0;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        v47 = 1;
        if ( v23 )
        {
          if ( *((_BYTE *)v16 + 18) )
          {
            CServiceModule::OnSystemTextInputProcessRequest(this, v16, 0);
          }
          else if ( (*(unsigned __int8 (__fastcall **)(CServiceModule *, _QWORD))(*(_QWORD *)this + 112LL))(
                      this,
                      *((unsigned int *)v16 + 3)) )
          {
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
            {
              LODWORD(v39) = a2;
              WPP_SF_sd(
                WPP_GLOBAL_Control->Logger,
                0x32u,
                (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
                "PENSERVICE_CServiceModule::_StartPenProcessesWorker",
                v39);
            }
            if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
            {
              LODWORD(v42) = a2;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
                v27,
                byte_1800440F7,
                v28,
                v29,
                (__int64)&v42);
            }
          }
          else
          {
            v30 = *(_QWORD *)this;
            v31 = *((_QWORD *)this + 75);
            v46 = 0;
            v45 = 1;
            v32 = *(void (__fastcall **)(CServiceModule *, __int64, struct CPenSession *, __int128 *))(v30 + 16);
            v44 = 0LL;
            v32(this, v31, v16, &v44);
            if ( !(*(unsigned __int8 (__fastcall **)(CServiceModule *, _QWORD))(*(_QWORD *)this + 104LL))(
                    this,
                    *((unsigned int *)v16 + 3)) )
            {
              v33 = *(_QWORD *)this;
              v52 = 0;
              v34 = *((_QWORD *)this + 72);
              v50 = 0LL;
              v35 = *(void (__fastcall **)(CServiceModule *, __int64, struct CPenSession *, __int128 *))(v33 + 16);
              v51 = 1;
              v35(this, v34, v16, &v50);
            }
          }
        }
        else
        {
          v24 = *(_QWORD *)this;
          v46 = 0;
          v25 = *((_QWORD *)this + 77);
          v44 = 0LL;
          v26 = *(void (__fastcall **)(CServiceModule *, __int64, struct CPenSession *, __int128 *))(v24 + 24);
          v45 = 1;
          v26(this, v25, v16, &v44);
          (*(void (__fastcall **)(CServiceModule *, _QWORD, struct CPenSession *, int *))(*(_QWORD *)this + 24LL))(
            this,
            *((_QWORD *)this + 73),
            v16,
            &v47);
        }
        CServiceModule::_ProcessSessionEvents((__int64 **)this, v16);
        goto LABEL_63;
      }
      if ( !(**(unsigned int (__fastcall ***)(struct CPenSession *))v15)(v15) )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
        {
          LODWORD(v39) = a2;
          WPP_SF_sd(
            WPP_GLOBAL_Control->Logger,
            0x30u,
            (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
            "PENSERVICE_CServiceModule::_StartPenProcessesWorker",
            v39);
        }
        if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
        {
          LODWORD(v42) = a2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            v17,
            byte_1800433A0,
            v18,
            v19,
            (__int64)&v42);
        }
      }
    }
    if ( !v7 )
    {
      goto LABEL_35;
    }
    goto LABEL_31;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
  {
    LODWORD(v39) = a2;
    WPP_SF_sd(
      WPP_GLOBAL_Control->Logger,
      0x33u,
      (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
      "PENSERVICE_CServiceModule::_StartPenProcessesWorker",
      v39);
    v10 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
  {
    v42 = "Failed to create session, out of memory";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v36,
      byte_180042FC1,
      v37,
      v38,
      (const unsigned __int16 **)&v42);
    goto LABEL_63;
  }
LABEL_64:
  if ( v10 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v10->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      v10->Logger,
      0x35u,
      (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
      "PENSERVICE_CServiceModule::_StartPenProcessesWorker");
  }
}
