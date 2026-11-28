/*
 * XREFs of ?_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x18002ADBC
 * Callers:
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180013500 (-OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180013670 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 *     ?OnSessionLogoffCancelled@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x1800224DC (-OnSessionLogoffCancelled@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSessionLogon@CServiceModule@@UEAAXK@Z @ 0x1800225E0 (-OnSessionLogon@CServiceModule@@UEAAXK@Z.c)
 *     ?StartPenProcessesForAllSessions@CServiceModule@@UEAAXXZ @ 0x180026AD0 (-StartPenProcessesForAllSessions@CServiceModule@@UEAAXXZ.c)
 *     ?_ArmSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@K@Z @ 0x180027DE4 (-_ArmSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@K@Z.c)
 *     ?_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z @ 0x18002902C (-_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z.c)
 *     ?_OnSessionConnect@CServiceModule@@IEAAXK_N@Z @ 0x180029390 (-_OnSessionConnect@CServiceModule@@IEAAXK_N@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x180001008 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x180001150 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000149C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180001508 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     _tlgKeywordOn @ 0x18000EEB0 (_tlgKeywordOn.c)
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180011C20 (-EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z @ 0x180022A68 (-OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z.c)
 *     ?_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z @ 0x18002A0A0 (-_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z.c)
 *     WPP_SF_s @ 0x180030C58 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x180030CB8 (WPP_SF_sd.c)
 *     WPP_SF_sll @ 0x180030FDC (WPP_SF_sll.c)
 *     __security_check_cookie @ 0x180037370 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180039010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CServiceModule::_StartPenProcessesWorker(
        CServiceModule *this,
        unsigned int a2,
        unsigned int a3,
        int a4,
        int a5,
        int a6)
{
  struct _GUID *v10; // r10
  char active; // al
  DWORD v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  struct CPenSession *v16; // rax
  struct CPenSession *v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  bool v24; // zf
  __int64 v25; // rax
  __int64 v26; // rdx
  void (__fastcall *v27)(CServiceModule *, __int64, struct CPenSession *, __int128 *); // rax
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rax
  __int64 v32; // rdx
  void (__fastcall *v33)(CServiceModule *, __int64, struct CPenSession *, __int128 *); // rax
  __int64 v34; // rax
  __int64 v35; // rdx
  void (__fastcall *v36)(CServiceModule *, __int64, struct CPenSession *, __int128 *); // rax
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  const char *v40; // [rsp+30h] [rbp-99h] BYREF
  unsigned int v41; // [rsp+38h] [rbp-91h] BYREF
  int v42; // [rsp+3Ch] [rbp-8Dh] BYREF
  __int128 v43; // [rsp+40h] [rbp-89h] BYREF
  int v44; // [rsp+50h] [rbp-79h]
  int v45; // [rsp+54h] [rbp-75h]
  int v46; // [rsp+58h] [rbp-71h] BYREF
  __m128i si128; // [rsp+5Ch] [rbp-6Dh]
  int v48; // [rsp+6Ch] [rbp-5Dh]
  __int128 v49; // [rsp+70h] [rbp-59h] BYREF
  int v50; // [rsp+80h] [rbp-49h]
  int v51; // [rsp+84h] [rbp-45h]
  _BYTE v52[32]; // [rsp+90h] [rbp-39h] BYREF
  const char **v53; // [rsp+B0h] [rbp-19h]
  int v54; // [rsp+B8h] [rbp-11h]
  int v55; // [rsp+BCh] [rbp-Dh]
  unsigned int *v56; // [rsp+C0h] [rbp-9h]
  int v57; // [rsp+C8h] [rbp-1h]
  int v58; // [rsp+CCh] [rbp+3h]
  int *v59; // [rsp+D0h] [rbp+7h]
  int v60; // [rsp+D8h] [rbp+Fh]
  int v61; // [rsp+DCh] [rbp+13h]

  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control )
  {
    if ( (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    {
      WPP_SF_s(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        46LL,
        &WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
        "PENSERVICE_CServiceModule::_StartPenProcessesWorker");
      v10 = WPP_GLOBAL_Control;
    }
    if ( v10 != (struct _GUID *)&WPP_GLOBAL_Control && (v10[1].Data4[4] & 0x10) != 0 )
    {
      active = WTSGetActiveConsoleSessionId();
      WPP_SF_sd(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        47,
        (unsigned int)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
        active);
      v10 = WPP_GLOBAL_Control;
    }
  }
  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
  {
    v42 = *((_DWORD *)this + 21);
    v41 = a3;
    v12 = WTSGetActiveConsoleSessionId();
    v61 = 0;
    v58 = 0;
    v55 = 0;
    LODWORD(v40) = v12;
    v60 = 4;
    v59 = &v42;
    v56 = &v41;
    v53 = &v40;
    v57 = 4;
    v54 = 4;
    tlgWriteTransfer_EtwEventWriteTransfer(
      (__int64)&dword_18004B1C8,
      byte_18004385C,
      0LL,
      0LL,
      5u,
      (PEVENT_DATA_DESCRIPTOR)v52);
    v10 = WPP_GLOBAL_Control;
  }
  if ( a3 > 1 && (!a6 || a3 != 2) )
  {
    if ( v10 != (struct _GUID *)&WPP_GLOBAL_Control && (v10[1].Data4[4] & 0x10) != 0 )
    {
      WPP_SF_sll(
        *(_QWORD *)&v10[1].Data1,
        52,
        a3,
        (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
        a2,
        a3);
      v10 = WPP_GLOBAL_Control;
    }
    if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
    {
      LODWORD(v40) = a3;
      v41 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v13,
        byte_180043A07,
        v14,
        v15,
        (__int64)&v41,
        (__int64)&v40);
LABEL_63:
      v10 = WPP_GLOBAL_Control;
      goto LABEL_64;
    }
    goto LABEL_64;
  }
  v16 = CServiceModule::EnsurePenSession(this, a2);
  v17 = v16;
  if ( v16 )
  {
    if ( !a2 )
      goto LABEL_63;
    if ( !*((_DWORD *)this + 21) )
    {
      if ( (a3 & 0xFFFFFFFD) != 0 )
      {
LABEL_31:
        if ( (!a6 || a3 != 2) && a4 && a2 != WTSGetActiveConsoleSessionId() )
          goto LABEL_63;
LABEL_35:
        if ( !(*(unsigned int (__fastcall **)(struct CPenSession *))(*(_QWORD *)v17 + 8LL))(v17) )
        {
          if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
            WPP_SF_sd(
              *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
              49,
              (unsigned int)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
              (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
              a2);
          if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
          {
            LODWORD(v40) = a2;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
              v21,
              byte_1800446A0,
              v22,
              v23,
              (__int64)&v40);
          }
        }
        v48 = 0;
        v24 = *((_DWORD *)this + 21) == 0;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        v46 = 1;
        if ( v24 )
        {
          if ( *((_BYTE *)v17 + 18) )
          {
            CServiceModule::OnSystemTextInputProcessRequest(this, v17, 0);
          }
          else if ( (*(unsigned __int8 (__fastcall **)(CServiceModule *, _QWORD))(*(_QWORD *)this + 112LL))(
                      this,
                      *((unsigned int *)v17 + 3)) )
          {
            if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
            {
              WPP_SF_sd(
                *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                50,
                (unsigned int)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
                (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
                a2);
            }
            if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
            {
              LODWORD(v40) = a2;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
                v28,
                byte_1800440F7,
                v29,
                v30,
                (__int64)&v40);
            }
          }
          else
          {
            v31 = *(_QWORD *)this;
            v32 = *((_QWORD *)this + 75);
            v45 = 0;
            v44 = 1;
            v33 = *(void (__fastcall **)(CServiceModule *, __int64, struct CPenSession *, __int128 *))(v31 + 16);
            v43 = 0LL;
            v33(this, v32, v17, &v43);
            if ( !(*(unsigned __int8 (__fastcall **)(CServiceModule *, _QWORD))(*(_QWORD *)this + 104LL))(
                    this,
                    *((unsigned int *)v17 + 3)) )
            {
              v34 = *(_QWORD *)this;
              v51 = 0;
              v35 = *((_QWORD *)this + 72);
              v49 = 0LL;
              v36 = *(void (__fastcall **)(CServiceModule *, __int64, struct CPenSession *, __int128 *))(v34 + 16);
              v50 = 1;
              v36(this, v35, v17, &v49);
            }
          }
        }
        else
        {
          v25 = *(_QWORD *)this;
          v45 = 0;
          v26 = *((_QWORD *)this + 77);
          v43 = 0LL;
          v27 = *(void (__fastcall **)(CServiceModule *, __int64, struct CPenSession *, __int128 *))(v25 + 24);
          v44 = 1;
          v27(this, v26, v17, &v43);
          (*(void (__fastcall **)(CServiceModule *, _QWORD, struct CPenSession *, int *))(*(_QWORD *)this + 24LL))(
            this,
            *((_QWORD *)this + 73),
            v17,
            &v46);
        }
        CServiceModule::_ProcessSessionEvents(this, v17);
        goto LABEL_63;
      }
      if ( !(**(unsigned int (__fastcall ***)(struct CPenSession *))v16)(v16) )
      {
        if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
          WPP_SF_sd(
            *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
            48,
            (unsigned int)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
            (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
            a2);
        if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
        {
          LODWORD(v40) = a2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            v18,
            byte_1800433A0,
            v19,
            v20,
            (__int64)&v40);
        }
      }
    }
    if ( !a3 )
      goto LABEL_35;
    goto LABEL_31;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
  {
    WPP_SF_sd(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      51,
      (unsigned int)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
      a2);
    v10 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
  {
    v40 = "Failed to create session, out of memory";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v37,
      byte_180042FC1,
      v38,
      v39,
      (const unsigned __int16 **)&v40);
    goto LABEL_63;
  }
LABEL_64:
  if ( v10 != (struct _GUID *)&WPP_GLOBAL_Control && (v10[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&v10[1].Data1,
      53LL,
      &WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
      "PENSERVICE_CServiceModule::_StartPenProcessesWorker");
}
