/*
 * XREFs of ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ??1CPenSession@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ??_V@YAXPEAX@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix@@@details@wil@@QEAA_NXZ
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z
 *     ?_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z
 *     ?_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z
 *     ?OnSessionLogoff@CServiceModule@@QEAAXK@Z
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabSvcAutoStart@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ
 *     ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     memcpy_0
 *     WPP_SF_s
 *     WPP_SF_sl
 *     WPP_SF_sll
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CServiceModule::_ProcessScmEvent(
        const void **this,
        struct CServiceModule::ScmEvent *a2,
        __int64 a3,
        int *a4)
{
  struct _GUID *v6; // r10
  int v7; // ebx
  __int64 v8; // r15
  ULONG v9; // edi
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned int v16; // esi
  unsigned int v17; // edx
  CPenProcess *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned int v28; // esi
  __int64 v29; // r9
  HANDLE v30; // r15
  PSID *v31; // rbx
  const unsigned __int16 *v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // r8
  int *v35; // r9
  LSTATUS v36; // eax
  bool v37; // sf
  void **v38; // rax
  void **v39; // rbx
  unsigned int v40; // eax
  char *v41; // rcx
  __int64 v42; // rbx
  int v43; // edx
  HINSTANCE__ *v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // r8
  int *v51; // r9
  char *v52; // r9
  __int64 v53; // rcx
  __int64 v54; // r8
  int v55; // esi
  unsigned int v56; // ecx
  __int64 v57; // rbx
  __int64 v58; // rax
  int *v59; // r9
  _QWORD *v60; // rcx
  bool v61; // zf
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // r9
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // r9
  __int64 v68; // r9
  HANDLE v69; // r15
  PSID *v70; // rbx
  const unsigned __int16 *v71; // rbx
  __int64 v72; // rdx
  __int64 v73; // r8
  int *v74; // r9
  LSTATUS v75; // eax
  __int64 v76; // r9
  bool v77; // sf
  void **v78; // rax
  void **v79; // rbx
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // r9
  __int64 v83; // rcx
  __int64 v84; // rdx
  __int64 v85; // r8
  int *v86; // r9
  const char *v87; // r9
  __int64 v88; // rcx
  __int64 v89; // r8
  __int64 v90; // r9
  struct _GUID *v91; // r10
  int v92; // ecx
  __int64 v93; // r8
  int *v94; // r9
  __int64 v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // r8
  __int64 v98; // r9
  void **v99; // rax
  void **v100; // rbx
  unsigned int v101; // eax
  unsigned int v102; // r13d
  int v103; // r12d
  unsigned int v104; // eax
  unsigned int v105; // eax
  void *v106; // rax
  unsigned __int16 *v107; // rax
  __int64 v108; // rdx
  __int64 v109; // r8
  int *v110; // r9
  __int64 v111; // rcx
  int v112; // edi
  int v113; // ebx
  __int64 v114; // r8
  int *v115; // r9
  CServiceModule *v116; // rcx
  __int64 v117; // rdx
  __int64 v118; // r8
  int *v119; // r9
  unsigned int v120; // esi
  int v121; // ecx
  int v122; // ecx
  int v123; // ecx
  int v124; // ecx
  int v125; // ecx
  __int64 v126; // rcx
  __int64 v127; // r8
  __int64 v128; // r9
  unsigned int v129; // ebx
  __int64 v130; // r8
  int *v131; // r9
  __int64 v132; // rcx
  __int64 v133; // r8
  int *v134; // r9
  unsigned int v135; // edx
  __int64 v136; // rcx
  __int64 v137; // r8
  __int64 v138; // r9
  __int64 v139; // rcx
  LPVOID *ppv; // [rsp+20h] [rbp-E0h]
  LPVOID *ppva; // [rsp+20h] [rbp-E0h]
  LPVOID *ppvb; // [rsp+20h] [rbp-E0h]
  DWORD ReturnLength; // [rsp+40h] [rbp-C0h] BYREF
  DWORD TokenInformationLength; // [rsp+44h] [rbp-BCh] BYREF
  int v146; // [rsp+48h] [rbp-B8h] BYREF
  int v147; // [rsp+4Ch] [rbp-B4h] BYREF
  int v148; // [rsp+50h] [rbp-B0h] BYREF
  int v149; // [rsp+54h] [rbp-ACh] BYREF
  int v150; // [rsp+58h] [rbp-A8h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-A0h] BYREF
  HLOCAL v152; // [rsp+68h] [rbp-98h] BYREF
  LPVOID v153; // [rsp+70h] [rbp-90h] BYREF
  int v154; // [rsp+78h] [rbp-88h] BYREF
  ULONG v155; // [rsp+7Ch] [rbp-84h] BYREF
  int v156; // [rsp+80h] [rbp-80h] BYREF
  ULONG v157; // [rsp+84h] [rbp-7Ch] BYREF
  ULONG v158; // [rsp+88h] [rbp-78h] BYREF
  ULONG v159; // [rsp+8Ch] [rbp-74h] BYREF
  ULONG v160; // [rsp+90h] [rbp-70h] BYREF
  HANDLE phToken; // [rsp+98h] [rbp-68h] BYREF
  HANDLE TokenHandle; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v163; // [rsp+A8h] [rbp-58h] BYREF
  const char *v164; // [rsp+B0h] [rbp-50h] BYREF
  HKEY phkResult; // [rsp+B8h] [rbp-48h] BYREF
  HKEY hKey; // [rsp+C0h] [rbp-40h] BYREF
  const char *v167; // [rsp+C8h] [rbp-38h] BYREF
  const char *v168; // [rsp+D0h] [rbp-30h] BYREF
  const char *v169; // [rsp+D8h] [rbp-28h] BYREF
  const char *v170; // [rsp+E0h] [rbp-20h] BYREF
  const char *v171; // [rsp+E8h] [rbp-18h] BYREF
  const char *v172; // [rsp+F0h] [rbp-10h] BYREF
  const char *v173; // [rsp+F8h] [rbp-8h] BYREF
  const char *v174; // [rsp+100h] [rbp+0h] BYREF
  const unsigned __int16 *v175[4]; // [rsp+108h] [rbp+8h] BYREF
  __int16 v176; // [rsp+128h] [rbp+28h] BYREF
  __int128 v177; // [rsp+12Ah] [rbp+2Ah]
  _BYTE v178[34]; // [rsp+13Ah] [rbp+3Ah]
  __int16 v179; // [rsp+15Ch] [rbp+5Ch]
  __int16 v180; // [rsp+15Eh] [rbp+5Eh]
  __int16 v181; // [rsp+160h] [rbp+60h] BYREF
  __int128 v182; // [rsp+162h] [rbp+62h]
  _BYTE v183[34]; // [rsp+172h] [rbp+72h]
  __int16 v184; // [rsp+194h] [rbp+94h]
  __int16 v185; // [rsp+196h] [rbp+96h]
  IID rclsid; // [rsp+198h] [rbp+98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x43u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::_ProcessScmEvent");
    v6 = WPP_GLOBAL_Control;
  }
  v7 = *((_DWORD *)a2 + 4);
  v8 = *((int *)a2 + 5);
  v9 = *((_DWORD *)a2 + 6);
  if ( v7 != 11 )
  {
    if ( *((_DWORD *)a2 + 4) != 14 )
    {
      switch ( *((_DWORD *)a2 + 4) )
      {
        case 0x80:
          if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
          {
            v170 = "Delay start user Tabtip";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
              v22,
              byte_180036193,
              v23,
              v24,
              (const unsigned __int16 **)&v170);
            v6 = WPP_GLOBAL_Control;
          }
          if ( v6 != (struct _GUID *)&WPP_GLOBAL_Control && (v6[1].Data4[4] & 0x10) != 0 )
          {
            WPP_SF_s(
              *(_QWORD *)&v6[1].Data1,
              0x64u,
              (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
              "PENSERVICE_CServiceModule::OnSessionLogon");
          }
          if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
          {
            v155 = v9;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
              v25,
              byte_180035C0E,
              v26,
              v27,
              (__int64)&v155);
          }
          v28 = 0;
          hMem = 0LL;
          phToken = 0LL;
          if ( WTSQueryUserToken(v9, &phToken) )
          {
            hMem = 0LL;
            v30 = phToken;
            ReturnLength = 0;
            if ( !GetTokenInformation(phToken, TokenLogonSid, 0LL, 0, &ReturnLength) && GetLastError() == 122 )
            {
              v31 = (PSID *)operator new[](ReturnLength);
              if ( v31 )
              {
                if ( GetTokenInformation(v30, TokenLogonSid, v31, ReturnLength, &ReturnLength) && *(_DWORD *)v31 == 1 )
                {
                  ConvertSidToStringSidW(v31[1], (LPWSTR *)&hMem);
                }
                operator delete[](v31);
              }
            }
          }
          v32 = (const unsigned __int16 *)hMem;
          v146 = 0;
          SHRegGetBOOLWithREGSAM(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
            L"LaunchUserOOBE",
            v29,
            &v146);
          if ( !v146 )
          {
            v147 = 0;
            SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
              L"LaunchCflScenario",
              (__int64)v35,
              &v147);
            if ( !v147 )
            {
              v156 = 0;
              if ( v32 )
              {
                v36 = RegOpenKeyExW(
                        HKEY_LOCAL_MACHINE,
                        L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\CandidateAccountManager",
                        0,
                        0x20019u,
                        &phkResult);
                v37 = v36 < 0;
                if ( v36 > 0 )
                {
                  v37 = 1;
                }
                if ( !v37 )
                {
                  SHRegGetBOOLWithREGSAM(phkResult, v32, L"CxhOnlyUse", (__int64)v35, &v156);
                  RegCloseKey(phkResult);
                }
              }
            }
          }
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(
                 `wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl,
                 v33,
                 v34,
                 v35) )
          {
            v38 = CServiceModule::EnsurePenSession((CServiceModule *)this, v9);
            v39 = v38;
            if ( v38 )
            {
              if ( *((_BYTE *)v38 + 9) )
              {
                if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                  && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
                {
                  LODWORD(ppva) = *((_DWORD *)v38 + 1);
                  WPP_SF_sl(
                    *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                    0x65u,
                    (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
                    "PENSERVICE_CServiceModule::OnSessionLogon",
                    ppva);
                }
                CServiceModule::_RemovePenProcessesWorker((CServiceModule *)this, 1LL, 36LL, *((unsigned int *)v39 + 1));
                *((_BYTE *)v39 + 9) = 0;
              }
            }
          }
          CServiceModule::_StartPenProcessesWorker((const unsigned __int16 ***)this, v9, 0LL, 0, 1, 0, 0);
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
          {
            WPP_SF_s(
              *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
              0x66u,
              (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
              "PENSERVICE_CServiceModule::OnSessionLogon");
            v6 = WPP_GLOBAL_Control;
          }
          if ( hMem )
          {
            LocalFree(hMem);
            v6 = WPP_GLOBAL_Control;
          }
          if ( (char *)phToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          {
            CloseHandle(phToken);
            v6 = WPP_GLOBAL_Control;
          }
          v40 = *((_DWORD *)this + 139);
          if ( v40 )
          {
            v41 = (char *)this[68];
            while ( 1 )
            {
              v42 = 16LL * v28;
              if ( *(_QWORD *)&v41[v42] == *((_QWORD *)a2 + 4) )
              {
                break;
              }
              if ( ++v28 >= v40 )
              {
                goto LABEL_258;
              }
            }
            UnregisterWait(*(HANDLE *)&v41[v42 + 8]);
            CloseHandle(*(HANDLE *)((char *)this[68] + v42));
            v43 = *((_DWORD *)this + 139);
            if ( v28 < v43 - 1 )
            {
              memcpy_0((char *)this[68] + v42, (char *)this[68] + 16 * v28 + 16, 16 * (v43 - v28) - 16);
            }
            --*((_DWORD *)this + 139);
            goto LABEL_257;
          }
          break;
        case 0x81:
          if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
          {
            v169 = "Delay start input personalization";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
              v19,
              byte_180035E0B,
              v20,
              v21,
              (const unsigned __int16 **)&v169);
          }
          if ( CoInitializeEx(0LL, 2u) >= 0 )
          {
            rclsid.Data1 = -214362662;
            *(_DWORD *)&rclsid.Data2 = 1104934548;
            *(_DWORD *)rclsid.Data4 = -1381990744;
            *(_DWORD *)&rclsid.Data4[4] = -1023349182;
            v153 = 0LL;
            if ( CoCreateInstance(&rclsid, 0LL, 1u, &GUID_839d7762_5121_4009_9234_4f0d19394f04, &v153) >= 0 )
            {
              (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)v153 + 24LL))(v153, 0LL, 0LL);
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v153 + 16LL))(v153);
              v153 = 0LL;
            }
            CoUninitialize();
          }
          goto LABEL_257;
        case 0x82:
          if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
          {
            v168 = "Ensure running event.";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
              v13,
              byte_18003568C,
              v14,
              v15,
              (const unsigned __int16 **)&v168);
            v6 = WPP_GLOBAL_Control;
          }
          v16 = 0;
          v17 = *((_DWORD *)this + 95);
          if ( v17 )
          {
            while ( 1 )
            {
              v18 = (CPenProcess *)*((_QWORD *)this[46] + v16);
              if ( v18 )
              {
                if ( *((_DWORD *)v18 + 8) == v9 && *(const void **)v18 == this[v8 + 70] )
                {
                  break;
                }
              }
              if ( ++v16 >= v17 )
              {
                goto LABEL_258;
              }
            }
            CPenProcess::EnsureRunning(v18, 0LL, 0, 1);
            goto LABEL_257;
          }
          break;
        default:
          if ( v6 != (struct _GUID *)&WPP_GLOBAL_Control && (v6[1].Data4[4] & 4) != 0 )
          {
            WPP_SF_sll(
              *(_QWORD *)&v6[1].Data1,
              0x4Fu,
              a3,
              "PENSERVICE_CServiceModule::_ProcessScmEvent",
              *((_DWORD *)a2 + 4),
              *((_DWORD *)a2 + 5));
            v6 = WPP_GLOBAL_Control;
          }
          if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
          {
            v154 = v7;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
              v10,
              byte_180035BC0,
              v11,
              v12,
              (__int64)&v154);
LABEL_257:
            v6 = WPP_GLOBAL_Control;
            goto LABEL_258;
          }
          break;
      }
      goto LABEL_258;
    }
    if ( v6 != (struct _GUID *)&WPP_GLOBAL_Control && (v6[1].Data4[4] & 0x10) != 0 )
    {
      WPP_SF_s(
        *(_QWORD *)&v6[1].Data1,
        0x48u,
        (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
        "PENSERVICE_CServiceModule::_ProcessScmEvent");
      v6 = WPP_GLOBAL_Control;
    }
    v44 = &_ImageBase;
    switch ( (int)v8 )
    {
      case 1:
        if ( v6 != (struct _GUID *)&WPP_GLOBAL_Control && (v6[1].Data4[4] & 0x10) != 0 )
        {
          WPP_SF_sl(
            *(_QWORD *)&v6[1].Data1,
            0x49u,
            (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
            "PENSERVICE_CServiceModule::_ProcessScmEvent",
            v9);
        }
        if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
        {
          v171 = "Session connect.";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            v45,
            byte_180035AD7,
            v46,
            v47,
            (const unsigned __int16 **)&v171);
        }
        CServiceModule::OnConsoleConnect((CServiceModule *)this, v9);
        goto LABEL_257;
      case 2:
        if ( v6 != (struct _GUID *)&WPP_GLOBAL_Control && (v6[1].Data4[4] & 0x10) != 0 )
        {
          WPP_SF_sl(
            *(_QWORD *)&v6[1].Data1,
            0x4Au,
            (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
            "PENSERVICE_CServiceModule::_ProcessScmEvent",
            v9);
        }
        if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
        {
          v172 = "Session disconnect.";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            v48,
            byte_1800355B5,
            a3,
            (__int64)a4,
            (const unsigned __int16 **)&v172);
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(
               `wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl,
               (__int64)v44,
               a3,
               a4) )
        {
          goto LABEL_257;
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(
               `wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl,
               v49,
               v50,
               v51) )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            2208LL,
            (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
            v52);
        }
        if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
        {
          v157 = v9;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            v53,
            byte_180034DAF,
            v54,
            (__int64)v52,
            (__int64)&v157);
        }
        v55 = 0;
        v56 = *((_DWORD *)this + 71);
        if ( !v56 )
        {
          goto LABEL_257;
        }
        while ( 1 )
        {
          v57 = 8LL * (unsigned int)v55;
          v58 = *(_QWORD *)((char *)this[34] + v57);
          if ( v58 )
          {
            if ( *(_DWORD *)(v58 + 4) == v9 )
            {
              break;
            }
          }
          if ( ++v55 >= v56 )
          {
            goto LABEL_257;
          }
        }
        if ( v55 >= 0 )
        {
          _mm_lfence();
          CServiceModule::_StopCtfmonProcess((CServiceModule *)this, 4LL, v9, (int *)v52);
          CServiceModule::_StopCtfmonProcess((CServiceModule *)this, 5LL, v9, v59);
          v60 = *(_QWORD **)((char *)this[34] + v57);
          if ( !v60[2] || !v60[3] || !v60[11] || !v60[6] )
          {
            goto LABEL_112;
          }
          v61 = v60[7] == 0LL;
LABEL_111:
          if ( v61 )
          {
LABEL_112:
            CServiceModule::OnSessionLogoff((CServiceModule *)this, v9);
          }
        }
        goto LABEL_257;
      case 3:
        if ( v6 != (struct _GUID *)&WPP_GLOBAL_Control && (v6[1].Data4[4] & 0x10) != 0 )
        {
          WPP_SF_sl(
            *(_QWORD *)&v6[1].Data1,
            0x4Du,
            (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
            "PENSERVICE_CServiceModule::_ProcessScmEvent",
            v9);
        }
        if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
        {
          v164 = "Session remote connect.";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            v83,
            byte_1800354E3,
            a3,
            (__int64)a4,
            (const unsigned __int16 **)&v164);
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(
               `wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl,
               (__int64)v44,
               a3,
               a4) )
        {
          CServiceModule::OnConsoleConnect((CServiceModule *)this, v9);
          goto LABEL_257;
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(
               `wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl,
               v84,
               v85,
               v86) )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            2254LL,
            (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
            v87);
        }
        if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
        {
          v159 = v9;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            v88,
            byte_180035D2F,
            v89,
            v90,
            (__int64)&v159);
        }
        v91 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
        {
          LODWORD(ppv) = v9;
          WPP_SF_sl(
            *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
            0x24u,
            (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
            "PENSERVICE_CServiceModule::EnsurePenSession",
            ppv);
          v91 = WPP_GLOBAL_Control;
        }
        v92 = 0;
        v93 = *((unsigned int *)this + 71);
        if ( !(_DWORD)v93 )
        {
          goto LABEL_184;
        }
        v94 = (int *)this[34];
        break;
      case 4:
        if ( v6 != (struct _GUID *)&WPP_GLOBAL_Control && (v6[1].Data4[4] & 0x10) != 0 )
        {
          WPP_SF_sl(
            *(_QWORD *)&v6[1].Data1,
            0x4Eu,
            (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
            "PENSERVICE_CServiceModule::_ProcessScmEvent",
            v9);
        }
        LOBYTE(a3) = 3;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceLogon>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetImpl'::`2'::impl,
          1u,
          a3,
          a4);
        v61 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(
                `wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl,
                v108,
                v109,
                v110) == 0;
        goto LABEL_111;
      case 5:
        if ( v6 != (struct _GUID *)&WPP_GLOBAL_Control && (v6[1].Data4[4] & 0x10) != 0 )
        {
          WPP_SF_sl(
            *(_QWORD *)&v6[1].Data1,
            0x4Bu,
            (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
            "PENSERVICE_CServiceModule::_ProcessScmEvent",
            v9);
          v6 = WPP_GLOBAL_Control;
        }
        if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
        {
          v173 = "Session logon.";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            v62,
            byte_180035F2C,
            v63,
            v64,
            (const unsigned __int16 **)&v173);
          v6 = WPP_GLOBAL_Control;
        }
        if ( v6 != (struct _GUID *)&WPP_GLOBAL_Control && (v6[1].Data4[4] & 0x10) != 0 )
        {
          WPP_SF_s(
            *(_QWORD *)&v6[1].Data1,
            0x64u,
            (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
            "PENSERVICE_CServiceModule::OnSessionLogon");
        }
        if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
        {
          v158 = v9;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            v65,
            byte_180035C0E,
            v66,
            v67,
            (__int64)&v158);
        }
        v152 = 0LL;
        TokenHandle = 0LL;
        if ( WTSQueryUserToken(v9, &TokenHandle) )
        {
          v152 = 0LL;
          v69 = TokenHandle;
          TokenInformationLength = 0;
          if ( !GetTokenInformation(TokenHandle, TokenLogonSid, 0LL, 0, &TokenInformationLength)
            && GetLastError() == 122 )
          {
            v70 = (PSID *)operator new[](TokenInformationLength);
            if ( v70 )
            {
              if ( GetTokenInformation(v69, TokenLogonSid, v70, TokenInformationLength, &TokenInformationLength)
                && *(_DWORD *)v70 == 1 )
              {
                ConvertSidToStringSidW(v70[1], (LPWSTR *)&v152);
              }
              operator delete[](v70);
            }
          }
        }
        v71 = (const unsigned __int16 *)v152;
        v148 = 0;
        SHRegGetBOOLWithREGSAM(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
          L"LaunchUserOOBE",
          v68,
          &v148);
        if ( v148 )
        {
          goto LABEL_266;
        }
        v149 = 0;
        SHRegGetBOOLWithREGSAM(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
          L"LaunchCflScenario",
          (__int64)v74,
          &v149);
        if ( v149 )
        {
          goto LABEL_266;
        }
        v150 = 0;
        if ( v71 )
        {
          v75 = RegOpenKeyExW(
                  HKEY_LOCAL_MACHINE,
                  L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\CandidateAccountManager",
                  0,
                  0x20019u,
                  &hKey);
          v77 = v75 < 0;
          if ( v75 > 0 )
          {
            v77 = 1;
          }
          if ( !v77 )
          {
            SHRegGetBOOLWithREGSAM(hKey, v71, L"CxhOnlyUse", v76, &v150);
            RegCloseKey(hKey);
            if ( v150 )
            {
              goto LABEL_266;
            }
          }
        }
        if ( !(unsigned __int8)CServiceModule::_DelayStartTabtip((CServiceModule *)this, v9) )
        {
LABEL_266:
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(
                 `wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl,
                 v72,
                 v73,
                 v74) )
          {
            v78 = CServiceModule::EnsurePenSession((CServiceModule *)this, v9);
            v79 = v78;
            if ( v78 )
            {
              if ( *((_BYTE *)v78 + 9) )
              {
                if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                  && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
                {
                  LODWORD(ppvb) = *((_DWORD *)v78 + 1);
                  WPP_SF_sl(
                    *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                    0x65u,
                    (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
                    "PENSERVICE_CServiceModule::OnSessionLogon",
                    ppvb);
                }
                CServiceModule::_RemovePenProcessesWorker((CServiceModule *)this, 1LL, 36LL, *((unsigned int *)v79 + 1));
                *((_BYTE *)v79 + 9) = 0;
              }
            }
          }
          CServiceModule::_StartPenProcessesWorker((const unsigned __int16 ***)this, v9, 0LL, 0, 1, 0, 0);
        }
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
        {
          WPP_SF_s(
            *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
            0x66u,
            (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
            "PENSERVICE_CServiceModule::OnSessionLogon");
          v6 = WPP_GLOBAL_Control;
        }
        if ( v152 )
        {
          LocalFree(v152);
          v6 = WPP_GLOBAL_Control;
        }
        if ( (char *)TokenHandle - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
        {
          goto LABEL_258;
        }
        CloseHandle(TokenHandle);
        goto LABEL_257;
      case 6:
        if ( v6 != (struct _GUID *)&WPP_GLOBAL_Control && (v6[1].Data4[4] & 0x10) != 0 )
        {
          WPP_SF_sl(
            *(_QWORD *)&v6[1].Data1,
            0x4Cu,
            (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
            "PENSERVICE_CServiceModule::_ProcessScmEvent",
            v9);
        }
        if ( (unsigned int)dword_18003E180 <= 5 || !tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
        {
          goto LABEL_112;
        }
        v163 = (unsigned __int64)"Session logoff.";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v80,
          byte_1800361E6,
          v81,
          v82,
          (const unsigned __int16 **)&v163);
        CServiceModule::OnSessionLogoff((CServiceModule *)this, v9);
        goto LABEL_257;
      default:
        goto LABEL_258;
    }
    while ( 1 )
    {
      v95 = *(_QWORD *)&v94[2 * v92];
      if ( v95 )
      {
        if ( *(_DWORD *)(v95 + 4) == v9 )
        {
          break;
        }
      }
      if ( ++v92 >= (unsigned int)v93 )
      {
        goto LABEL_184;
      }
    }
    if ( v92 != -1 )
    {
      goto LABEL_210;
    }
LABEL_184:
    if ( v91 != (struct _GUID *)&WPP_GLOBAL_Control && (v91[1].Data4[4] & 0x10) != 0 )
    {
      LODWORD(ppv) = v9;
      WPP_SF_sl(
        *(_QWORD *)&v91[1].Data1,
        0x20u,
        (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
        "PENSERVICE_CServiceModule::CreatePenSession",
        ppv);
    }
    if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
    {
      v160 = v9;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v96,
        byte_18003542E,
        v97,
        v98,
        (__int64)&v160);
    }
    v99 = (void **)operator new(0x60uLL);
    v100 = v99;
    v167 = (const char *)v99;
    if ( !v99 )
    {
LABEL_207:
      v91 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (struct _GUID *)&WPP_GLOBAL_Control )
      {
        goto LABEL_213;
      }
      if ( (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
      {
        WPP_SF_s(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          0x21u,
          (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
          "PENSERVICE_CServiceModule::CreatePenSession");
        v91 = WPP_GLOBAL_Control;
      }
LABEL_210:
      if ( v91 != (struct _GUID *)&WPP_GLOBAL_Control && (v91[1].Data4[4] & 0x10) != 0 )
      {
        WPP_SF_s(
          *(_QWORD *)&v91[1].Data1,
          0x25u,
          (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
          "PENSERVICE_CServiceModule::EnsurePenSession");
      }
LABEL_213:
      v175[2] = (const unsigned __int16 *)1;
      v175[3] = (const unsigned __int16 *)1;
      LOBYTE(v93) = 3;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceLogon>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetImpl'::`2'::impl,
        1u,
        v93,
        v94);
      CServiceModule::OnSessionLogon((CServiceModule *)this, v9, 0);
      goto LABEL_257;
    }
    *(_DWORD *)v99 = 1;
    *((_DWORD *)v99 + 1) = v9;
    *((_WORD *)v99 + 4) = 0;
    v99[2] = 0LL;
    v99[3] = 0LL;
    v99[4] = 0LL;
    v99[5] = 0LL;
    v99[6] = 0LL;
    v99[7] = 0LL;
    v99[8] = 0LL;
    v99[9] = 0LL;
    v99[10] = 0LL;
    v99[11] = 0LL;
    v101 = *((_DWORD *)this + 71);
    v102 = v101 + 1;
    if ( v101 + 1 < v101 )
    {
LABEL_206:
      CPenSession::~CPenSession(v100);
      operator delete(v100);
      goto LABEL_207;
    }
    v103 = 0;
    v104 = *((_DWORD *)this + 70);
    if ( v104 >= v102 )
    {
      goto LABEL_202;
    }
    if ( v104 < 0x7FFFFFFF )
    {
      v105 = 2 * v104;
      if ( v105 <= v102 )
      {
        v105 = v102;
      }
      v163 = v105;
      if ( this[34] == this + 24 )
      {
        v106 = operator new[](saturated_mul(v105, 8uLL));
        this[34] = v106;
        if ( v106 )
        {
          memcpy_0(v106, this + 24, 8LL * *((unsigned int *)this + 70));
LABEL_201:
          *((_DWORD *)this + 70) = v163;
LABEL_202:
          *((_DWORD *)this + 71) = v102;
          goto LABEL_203;
        }
      }
      else
      {
        v107 = (unsigned __int16 *)operator new[](saturated_mul(v105, 8uLL));
        v164 = (const char *)v107;
        if ( v107 )
        {
          memcpy_0(v107, this[34], 8LL * *((unsigned int *)this + 70));
          operator delete[]((void *)this[34]);
          this[34] = v164;
          goto LABEL_201;
        }
      }
    }
    v103 = -2147024882;
LABEL_203:
    if ( v103 >= 0 )
    {
      *((_QWORD *)this[34] + (unsigned int)(*((_DWORD *)this + 71) - 1)) = v100;
      goto LABEL_207;
    }
    goto LABEL_206;
  }
  v111 = *(_QWORD *)v6[3].Data4;
  if ( v111 )
  {
    v177 = 0LL;
    *(_QWORD *)v178 = 0LL;
    *(_OWORD *)&v178[16] = 0LL;
    v179 = 0;
    v180 = 0;
    v176 = 56;
    *(_QWORD *)&v178[26] = 0x61300020000LL;
    BYTE2(v177) = 1;
    WORD2(v177) = 1555;
    *(_OWORD *)&v178[6] = MobTabEventGuid;
    EtwLogTraceEvent(v111, (__int64)&v176);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v6 != (struct _GUID *)&WPP_GLOBAL_Control && (v6[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&v6[1].Data1,
      0x44u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::_ProcessScmEvent");
  }
  v112 = *((unsigned __int8 *)this + 64);
  v113 = *((_DWORD *)this + 19);
  CServiceModule::UpdateTabletHardwarePresenceStatus((CServiceModule *)this);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabSvcAutoStart>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TabSvcAutoStart>::GetImpl'::`2'::impl,
    1u,
    v114,
    v115);
  CServiceModule::_SetServiceTypeAutoStart(v116);
  v120 = 0;
  v121 = 100;
  if ( v113 == *((_DWORD *)this + 19) )
  {
    v121 = 0;
  }
  v122 = *((unsigned __int8 *)this + 64) + v121 + 10 * v112 - 1;
  if ( v122 )
  {
    v123 = v122 - 7;
    if ( !v123 )
    {
      goto LABEL_237;
    }
    v124 = v123 - 93;
    if ( v124 )
    {
      v125 = v124 - 9;
      if ( v125 )
      {
        if ( v125 != 1 )
        {
          goto LABEL_255;
        }
        if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
        {
          WPP_SF_s(
            *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
            0x47u,
            (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
            "PENSERVICE_CServiceModule::_ProcessScmEvent");
        }
        if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
        {
          v174 = "Tablet hardware changed";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            v126,
            byte_180034EAD,
            v127,
            v128,
            (const unsigned __int16 **)&v174);
        }
        v129 = CServiceModule::_EnableDisablePenProcessTypes((CServiceModule *)this, 1);
        CServiceModule::StartEnabledPenProcesses((CServiceModule *)this);
        CServiceModule::ShutdownDisabledPenProcesses((CServiceModule *)this, 0LL, v130, v131);
        goto LABEL_253;
      }
LABEL_237:
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
      {
        WPP_SF_s(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          0x46u,
          (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
          "PENSERVICE_CServiceModule::_ProcessScmEvent");
      }
      if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
      {
        v175[0] = (const unsigned __int16 *)"Tablet hardware disabled";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v132,
          byte_1800362DF,
          v118,
          (__int64)v119,
          v175);
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(
             `wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl,
             v117,
             v118,
             v119) )
      {
        v120 = CServiceModule::_EnableDisablePenProcessTypes((CServiceModule *)this, 1);
      }
      CServiceModule::ShutdownDisabledPenProcesses((CServiceModule *)this, 0LL, v133, v134);
      v135 = v120;
      goto LABEL_254;
    }
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x45u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::_ProcessScmEvent");
  }
  if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
  {
    v167 = "Tablet hardware enabled";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v136,
      byte_180035F76,
      v137,
      v138,
      (const unsigned __int16 **)&v167);
  }
  v129 = CServiceModule::_EnableDisablePenProcessTypes((CServiceModule *)this, 1);
  CServiceModule::StartEnabledPenProcesses((CServiceModule *)this);
LABEL_253:
  v135 = v129;
LABEL_254:
  CServiceModule::_CheckLicense((CPenProcessInfo **)this, v135);
LABEL_255:
  v6 = WPP_GLOBAL_Control;
  v139 = *(_QWORD *)WPP_GLOBAL_Control[3].Data4;
  if ( v139 )
  {
    v182 = 0LL;
    *(_QWORD *)v183 = 0LL;
    *(_OWORD *)&v183[16] = 0LL;
    v184 = 0;
    v185 = 0;
    v181 = 56;
    *(_QWORD *)&v183[26] = 0x61300020000LL;
    BYTE2(v182) = 2;
    WORD2(v182) = 1555;
    *(_OWORD *)&v183[6] = MobTabEventGuid;
    EtwLogTraceEvent(v139, (__int64)&v181);
    goto LABEL_257;
  }
LABEL_258:
  if ( v6 != (struct _GUID *)&WPP_GLOBAL_Control && (v6[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&v6[1].Data1,
      0x50u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::_ProcessScmEvent");
  }
  return 0LL;
}
