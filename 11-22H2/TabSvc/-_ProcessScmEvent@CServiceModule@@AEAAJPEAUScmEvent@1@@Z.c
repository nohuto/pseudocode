/*
 * XREFs of ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180008360
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180019620 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x180001058 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800012D8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?OnSessionLogoff@CServiceModule@@QEAAXK@Z @ 0x180003390 (-OnSessionLogoff@CServiceModule@@QEAAXK@Z.c)
 *     ??1CPenSession@@QEAA@XZ @ 0x180003638 (--1CPenSession@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180003C30 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@QEAAX_NW.c)
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180003EA0 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x180004A50 (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180004E30 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180009710 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x18000A040 (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x18000AAF0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18000F930 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000FF3C (--_V@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FF48 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000FF88 (--3@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000FF94 (--_U@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180010520 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180011442 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180011490 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabSvcAutoStart@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18001AB20 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TabSvcAutoStart@@@details@wil@@QEAAX_NW4R.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x18001C240 (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ @ 0x18001D058 (-UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ.c)
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x18001D684 (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z @ 0x18001D8B4 (-_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z.c)
 *     ?_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ @ 0x18001DAF8 (-_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ.c)
 *     ?_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z @ 0x18001DDE0 (-_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z.c)
 *     WPP_SF_s @ 0x18001EBDC (WPP_SF_s.c)
 *     WPP_SF_sl @ 0x18001EF14 (WPP_SF_sl_ea_18001EF14.c)
 *     WPP_SF_sll @ 0x18001EF8C (WPP_SF_sll.c)
 *     _tlgKeywordOn @ 0x18001F298 (_tlgKeywordOn.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CServiceModule::_ProcessScmEvent(
        const void **this,
        struct CServiceModule::ScmEvent *a2,
        int a3,
        __int64 a4)
{
  _QWORD *v6; // r10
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
  unsigned int v29; // r9d
  HANDLE v30; // r15
  PSID *v31; // rbx
  const unsigned __int16 *v32; // rbx
  unsigned int v33; // r9d
  LSTATUS v34; // eax
  unsigned int v35; // r9d
  bool v36; // sf
  unsigned int v37; // eax
  char *v38; // rcx
  __int64 v39; // rbx
  int v40; // edx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r9
  int v50; // esi
  unsigned int v51; // ecx
  __int64 v52; // rbx
  __int64 v53; // rax
  _QWORD *v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // r9
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // r9
  unsigned int v61; // r9d
  HANDLE v62; // r15
  PSID *v63; // rbx
  const unsigned __int16 *v64; // rbx
  unsigned int v65; // r9d
  LSTATUS v66; // eax
  unsigned int v67; // r9d
  bool v68; // sf
  __int64 v69; // rcx
  __int64 v70; // r8
  __int64 v71; // r9
  __int64 v72; // rcx
  __int64 v73; // r8
  __int64 v74; // r9
  __int64 v75; // rcx
  __int64 v76; // r8
  __int64 v77; // r9
  unsigned int v78; // ecx
  unsigned int v79; // r8d
  __int64 v80; // r9
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // r8
  __int64 v84; // r9
  void **v85; // rax
  void **v86; // rbx
  unsigned int v87; // eax
  unsigned int v88; // r13d
  int v89; // r12d
  unsigned int v90; // eax
  unsigned int v91; // eax
  void *v92; // rax
  unsigned __int16 *v93; // rax
  __int64 v94; // rcx
  int v95; // edi
  int v96; // ebx
  __int64 v97; // rdx
  CServiceModule *v98; // rcx
  int v99; // ecx
  int v100; // ecx
  int v101; // ecx
  int v102; // ecx
  int v103; // ecx
  __int64 v104; // rcx
  __int64 v105; // r8
  __int64 v106; // r9
  int v107; // ebx
  __int64 v108; // rcx
  __int64 v109; // r8
  __int64 v110; // r9
  int v111; // edx
  __int64 v112; // rcx
  __int64 v113; // r8
  __int64 v114; // r9
  __int64 v115; // rcx
  int ppv; // [rsp+20h] [rbp-E0h]
  int ppva; // [rsp+20h] [rbp-E0h]
  DWORD ReturnLength; // [rsp+30h] [rbp-D0h] BYREF
  DWORD TokenInformationLength; // [rsp+34h] [rbp-CCh] BYREF
  int v121; // [rsp+38h] [rbp-C8h] BYREF
  int v122; // [rsp+3Ch] [rbp-C4h] BYREF
  int v123; // [rsp+40h] [rbp-C0h] BYREF
  int v124; // [rsp+44h] [rbp-BCh] BYREF
  int v125; // [rsp+48h] [rbp-B8h] BYREF
  HLOCAL hMem; // [rsp+50h] [rbp-B0h] BYREF
  HLOCAL v127; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID v128; // [rsp+60h] [rbp-A0h] BYREF
  int v129; // [rsp+68h] [rbp-98h] BYREF
  ULONG v130; // [rsp+6Ch] [rbp-94h] BYREF
  int v131; // [rsp+70h] [rbp-90h] BYREF
  ULONG v132; // [rsp+74h] [rbp-8Ch] BYREF
  ULONG v133; // [rsp+78h] [rbp-88h] BYREF
  ULONG v134; // [rsp+7Ch] [rbp-84h] BYREF
  ULONG v135; // [rsp+80h] [rbp-80h] BYREF
  HANDLE phToken; // [rsp+88h] [rbp-78h] BYREF
  HANDLE TokenHandle; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v138; // [rsp+98h] [rbp-68h] BYREF
  const char *v139; // [rsp+A0h] [rbp-60h] BYREF
  HKEY phkResult; // [rsp+A8h] [rbp-58h] BYREF
  HKEY hKey; // [rsp+B0h] [rbp-50h] BYREF
  const char *v142; // [rsp+B8h] [rbp-48h] BYREF
  const char *v143; // [rsp+C0h] [rbp-40h] BYREF
  const char *v144; // [rsp+C8h] [rbp-38h] BYREF
  const char *v145; // [rsp+D0h] [rbp-30h] BYREF
  const char *v146; // [rsp+D8h] [rbp-28h] BYREF
  const char *v147; // [rsp+E0h] [rbp-20h] BYREF
  const char *v148; // [rsp+E8h] [rbp-18h] BYREF
  const char *v149; // [rsp+F0h] [rbp-10h] BYREF
  const unsigned __int16 *v150[4]; // [rsp+F8h] [rbp-8h] BYREF
  __int16 v151; // [rsp+118h] [rbp+18h] BYREF
  __int128 v152; // [rsp+11Ah] [rbp+1Ah]
  _BYTE v153[34]; // [rsp+12Ah] [rbp+2Ah]
  __int16 v154; // [rsp+14Ch] [rbp+4Ch]
  __int16 v155; // [rsp+14Eh] [rbp+4Eh]
  __int16 v156; // [rsp+150h] [rbp+50h] BYREF
  __int128 v157; // [rsp+152h] [rbp+52h]
  _BYTE v158[34]; // [rsp+162h] [rbp+62h]
  __int16 v159; // [rsp+184h] [rbp+84h]
  __int16 v160; // [rsp+186h] [rbp+86h]
  IID rclsid; // [rsp+188h] [rbp+88h] BYREF

  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      67LL,
      &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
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
          if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
          {
            v145 = "Delay start user Tabtip";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
              v22,
              (int)&unk_180032ACB,
              v23,
              v24,
              (const unsigned __int16 **)&v145);
            v6 = WPP_GLOBAL_Control;
          }
          if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x10) != 0 )
            WPP_SF_s(
              v6[2],
              100LL,
              &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
              "PENSERVICE_CServiceModule::OnSessionLogon");
          if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
          {
            v130 = v9;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
              v25,
              (int)&unk_1800336FF,
              v26,
              v27,
              (__int64)&v130);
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
                  ConvertSidToStringSidW(v31[1], (LPWSTR *)&hMem);
                operator delete[](v31);
              }
            }
          }
          v32 = (const unsigned __int16 *)hMem;
          v121 = 0;
          SHRegGetBOOLWithREGSAM(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
            L"LaunchUserOOBE",
            v29,
            &v121);
          if ( !v121 )
          {
            v122 = 0;
            SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
              L"LaunchCflScenario",
              v33,
              &v122);
            if ( !v122 )
            {
              v131 = 0;
              if ( v32 )
              {
                v34 = RegOpenKeyExW(
                        HKEY_LOCAL_MACHINE,
                        L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\CandidateAccountManager",
                        0,
                        0x20019u,
                        &phkResult);
                v36 = v34 < 0;
                if ( v34 > 0 )
                  v36 = 1;
                if ( !v36 )
                {
                  SHRegGetBOOLWithREGSAM(phkResult, v32, L"CxhOnlyUse", v35, &v131);
                  RegCloseKey(phkResult);
                }
              }
            }
          }
          CServiceModule::_StartPenProcessesWorker((CServiceModule *)this, v9, 0, 0, ppv, 0);
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
          {
            WPP_SF_s(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              101LL,
              &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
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
          v37 = *((_DWORD *)this + 139);
          if ( v37 )
          {
            v38 = (char *)this[68];
            while ( 1 )
            {
              v39 = 16LL * v28;
              if ( *(_QWORD *)&v38[v39] == *((_QWORD *)a2 + 4) )
                break;
              if ( ++v28 >= v37 )
                goto LABEL_237;
            }
            UnregisterWait(*(HANDLE *)&v38[v39 + 8]);
            CloseHandle(*((HANDLE *)this[68] + 2 * v28));
            v40 = *((_DWORD *)this + 139);
            if ( v28 < v40 - 1 )
              memcpy_0((char *)this[68] + v39, (char *)this[68] + 16 * v28 + 16, 16 * (v40 - v28) - 16);
            --*((_DWORD *)this + 139);
            goto LABEL_236;
          }
          break;
        case 0x81:
          if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
          {
            v144 = "Delay start input personalization";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
              v19,
              (int)&unk_180032E8A,
              v20,
              v21,
              (const unsigned __int16 **)&v144);
          }
          if ( CoInitializeEx(0LL, 2u) >= 0 )
          {
            rclsid.Data1 = -214362662;
            *(_DWORD *)&rclsid.Data2 = 1104934548;
            *(_DWORD *)rclsid.Data4 = -1381990744;
            *(_DWORD *)&rclsid.Data4[4] = -1023349182;
            v128 = 0LL;
            if ( CoCreateInstance(&rclsid, 0LL, 1u, &GUID_839d7762_5121_4009_9234_4f0d19394f04, &v128) >= 0 )
            {
              (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)v128 + 24LL))(v128, 0LL, 0LL);
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v128 + 16LL))(v128);
              v128 = 0LL;
            }
            CoUninitialize();
          }
          goto LABEL_236;
        case 0x82:
          if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
          {
            v143 = "Ensure running event.";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
              v13,
              (int)&unk_1800338F5,
              v14,
              v15,
              (const unsigned __int16 **)&v143);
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
                  break;
              }
              if ( ++v16 >= v17 )
                goto LABEL_237;
            }
            CPenProcess::EnsureRunning(v18, 0LL, 0, 1);
            goto LABEL_236;
          }
          break;
        default:
          if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 4) != 0 )
          {
            WPP_SF_sll(
              v6[2],
              79,
              a3,
              (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
              v7,
              *((_DWORD *)a2 + 5));
            v6 = WPP_GLOBAL_Control;
          }
          if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
          {
            v129 = v7;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
              v10,
              (int)&unk_180033C95,
              v11,
              v12,
              (__int64)&v129);
LABEL_236:
            v6 = WPP_GLOBAL_Control;
            goto LABEL_237;
          }
          break;
      }
      goto LABEL_237;
    }
    if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x10) != 0 )
    {
      WPP_SF_s(
        v6[2],
        72LL,
        &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
        "PENSERVICE_CServiceModule::_ProcessScmEvent");
      v6 = WPP_GLOBAL_Control;
    }
    switch ( (int)v8 )
    {
      case 1:
        if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x10) != 0 )
          WPP_SF_sl(
            v6[2],
            73,
            (unsigned int)&WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
            (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
            v9);
        if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
        {
          v146 = "Session connect.";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            v41,
            (int)&unk_18003313C,
            v42,
            v43,
            (const unsigned __int16 **)&v146);
        }
        CServiceModule::OnConsoleConnect((CServiceModule *)this, v9);
        goto LABEL_236;
      case 2:
        if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x10) != 0 )
        {
          WPP_SF_sl(
            v6[2],
            74,
            (unsigned int)&WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
            (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
            v9);
          v6 = WPP_GLOBAL_Control;
        }
        if ( (unsigned int)dword_18003B180 > 5 )
        {
          if ( (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
          {
            v147 = "Session disconnect.";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
              v44,
              (int)&unk_1800336B0,
              v45,
              v46,
              (const unsigned __int16 **)&v147);
            v6 = WPP_GLOBAL_Control;
            LODWORD(v46) = dword_18003B180;
          }
          if ( (unsigned int)v46 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
          {
            v132 = v9;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
              v47,
              (int)&unk_180032919,
              v48,
              v49,
              (__int64)&v132);
            v6 = WPP_GLOBAL_Control;
          }
        }
        v50 = 0;
        v51 = *((_DWORD *)this + 71);
        if ( !v51 )
          goto LABEL_237;
        while ( 1 )
        {
          v52 = 8LL * (unsigned int)v50;
          v53 = *(_QWORD *)((char *)this[34] + v52);
          if ( v53 )
          {
            if ( *(_DWORD *)(v53 + 4) == v9 )
              break;
          }
          if ( ++v50 >= v51 )
            goto LABEL_237;
        }
        if ( v50 < 0 )
          goto LABEL_237;
        _mm_lfence();
        CServiceModule::_StopCtfmonProcess(this, 4LL, v9);
        CServiceModule::_StopCtfmonProcess(this, 5LL, v9);
        v54 = *(_QWORD **)((char *)this[34] + v52);
        if ( !v54[2] || !v54[3] || !v54[11] || !v54[6] || !v54[7] )
          CServiceModule::OnSessionLogoff((CServiceModule *)this, v9);
        goto LABEL_236;
      case 3:
        if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x10) != 0 )
        {
          WPP_SF_sl(
            v6[2],
            77,
            (unsigned int)&WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
            (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
            v9);
          v6 = WPP_GLOBAL_Control;
        }
        if ( (unsigned int)dword_18003B180 > 5 )
        {
          if ( (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
          {
            v139 = "Session remote connect.";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
              v72,
              (int)&unk_180033B04,
              v73,
              v74,
              (const unsigned __int16 **)&v139);
            v6 = WPP_GLOBAL_Control;
          }
          if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
          {
            v134 = v9;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
              v75,
              (int)&unk_1800337BC,
              v76,
              v77,
              (__int64)&v134);
            v6 = WPP_GLOBAL_Control;
          }
        }
        if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x10) != 0 )
        {
          WPP_SF_sl(
            v6[2],
            36,
            (unsigned int)&WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
            (unsigned int)"PENSERVICE_CServiceModule::EnsurePenSession",
            v9);
          v6 = WPP_GLOBAL_Control;
        }
        v78 = 0;
        v79 = *((_DWORD *)this + 71);
        if ( !v79 )
          goto LABEL_165;
        v80 = (__int64)this[34];
        break;
      case 4:
        if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x10) != 0 )
          WPP_SF_sl(
            v6[2],
            78,
            (unsigned int)&WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
            (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
            v9);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceLogon>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetImpl'::`2'::impl,
          1u,
          3u,
          a4);
        CServiceModule::OnSessionLogoff((CServiceModule *)this, v9);
        goto LABEL_236;
      case 5:
        if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x10) != 0 )
        {
          WPP_SF_sl(
            v6[2],
            75,
            (unsigned int)&WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
            (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
            v9);
          v6 = WPP_GLOBAL_Control;
        }
        if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
        {
          v148 = "Session logon.";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            v55,
            (int)&unk_180032881,
            v56,
            v57,
            (const unsigned __int16 **)&v148);
          v6 = WPP_GLOBAL_Control;
        }
        if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x10) != 0 )
          WPP_SF_s(
            v6[2],
            100LL,
            &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
            "PENSERVICE_CServiceModule::OnSessionLogon");
        if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
        {
          v133 = v9;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            v58,
            (int)&unk_1800336FF,
            v59,
            v60,
            (__int64)&v133);
        }
        v127 = 0LL;
        TokenHandle = 0LL;
        if ( WTSQueryUserToken(v9, &TokenHandle) )
        {
          v127 = 0LL;
          v62 = TokenHandle;
          TokenInformationLength = 0;
          if ( !GetTokenInformation(TokenHandle, TokenLogonSid, 0LL, 0, &TokenInformationLength)
            && GetLastError() == 122 )
          {
            v63 = (PSID *)operator new[](TokenInformationLength);
            if ( v63 )
            {
              if ( GetTokenInformation(v62, TokenLogonSid, v63, TokenInformationLength, &TokenInformationLength)
                && *(_DWORD *)v63 == 1 )
              {
                ConvertSidToStringSidW(v63[1], (LPWSTR *)&v127);
              }
              operator delete[](v63);
            }
          }
        }
        v64 = (const unsigned __int16 *)v127;
        v123 = 0;
        SHRegGetBOOLWithREGSAM(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
          L"LaunchUserOOBE",
          v61,
          &v123);
        if ( v123 )
          goto LABEL_131;
        v124 = 0;
        SHRegGetBOOLWithREGSAM(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
          L"LaunchCflScenario",
          v65,
          &v124);
        if ( v124 )
          goto LABEL_131;
        v125 = 0;
        if ( v64 )
        {
          v66 = RegOpenKeyExW(
                  HKEY_LOCAL_MACHINE,
                  L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\CandidateAccountManager",
                  0,
                  0x20019u,
                  &hKey);
          v68 = v66 < 0;
          if ( v66 > 0 )
            v68 = 1;
          if ( !v68 )
          {
            SHRegGetBOOLWithREGSAM(hKey, v64, L"CxhOnlyUse", v67, &v125);
            RegCloseKey(hKey);
            if ( v125 )
              goto LABEL_131;
          }
        }
        if ( !CServiceModule::_DelayStartTabtip((CServiceModule *)this, v9) )
LABEL_131:
          CServiceModule::_StartPenProcessesWorker((CServiceModule *)this, v9, 0, 0, ppva, 0);
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        {
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            101LL,
            &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
            "PENSERVICE_CServiceModule::OnSessionLogon");
          v6 = WPP_GLOBAL_Control;
        }
        if ( v127 )
        {
          LocalFree(v127);
          v6 = WPP_GLOBAL_Control;
        }
        if ( (char *)TokenHandle - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
          goto LABEL_237;
        CloseHandle(TokenHandle);
        goto LABEL_236;
      case 6:
        if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x10) != 0 )
          WPP_SF_sl(
            v6[2],
            76,
            (unsigned int)&WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
            (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
            v9);
        if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
        {
          v138 = (unsigned __int64)"Session logoff.";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            v69,
            (int)&unk_1800329B3,
            v70,
            v71,
            (const unsigned __int16 **)&v138);
        }
        CServiceModule::OnSessionLogoff((CServiceModule *)this, v9);
        goto LABEL_236;
      default:
        goto LABEL_237;
    }
    while ( 1 )
    {
      v81 = *(_QWORD *)(v80 + 8LL * v78);
      if ( v81 )
      {
        if ( *(_DWORD *)(v81 + 4) == v9 )
          break;
      }
      if ( ++v78 >= v79 )
        goto LABEL_165;
    }
    if ( v78 != -1 )
      goto LABEL_191;
LABEL_165:
    if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x10) != 0 )
      WPP_SF_sl(
        v6[2],
        32,
        (unsigned int)&WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::CreatePenSession",
        v9);
    if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
    {
      v135 = v9;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v82,
        (int)&unk_180032F80,
        v83,
        v84,
        (__int64)&v135);
    }
    v85 = (void **)operator new(0x60uLL);
    v86 = v85;
    v142 = (const char *)v85;
    if ( !v85 )
    {
LABEL_188:
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control )
        goto LABEL_194;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          33LL,
          &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
          "PENSERVICE_CServiceModule::CreatePenSession");
        v6 = WPP_GLOBAL_Control;
      }
LABEL_191:
      if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x10) != 0 )
        WPP_SF_s(
          v6[2],
          37LL,
          &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
          "PENSERVICE_CServiceModule::EnsurePenSession");
LABEL_194:
      v150[2] = (const unsigned __int16 *)1;
      v150[3] = (const unsigned __int16 *)1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceLogon>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetImpl'::`2'::impl,
        1u,
        3u,
        v80);
      CServiceModule::OnSessionLogon((CServiceModule *)this, v9, 0);
      goto LABEL_236;
    }
    *(_DWORD *)v85 = 1;
    *((_DWORD *)v85 + 1) = v9;
    *((_WORD *)v85 + 4) = 0;
    v85[2] = 0LL;
    v85[3] = 0LL;
    v85[4] = 0LL;
    v85[5] = 0LL;
    v85[6] = 0LL;
    v85[7] = 0LL;
    v85[8] = 0LL;
    v85[9] = 0LL;
    v85[10] = 0LL;
    v85[11] = 0LL;
    v87 = *((_DWORD *)this + 71);
    v88 = v87 + 1;
    if ( v87 + 1 < v87 )
    {
LABEL_187:
      CPenSession::~CPenSession(v86);
      operator delete(v86);
      goto LABEL_188;
    }
    v89 = 0;
    v90 = *((_DWORD *)this + 70);
    if ( v90 >= v88 )
      goto LABEL_183;
    if ( v90 < 0x7FFFFFFF )
    {
      v91 = 2 * v90;
      if ( v91 <= v88 )
        v91 = v88;
      v138 = v91;
      if ( this[34] == this + 24 )
      {
        v92 = operator new[](saturated_mul(v91, 8uLL));
        this[34] = v92;
        if ( v92 )
        {
          memcpy_0(v92, this + 24, 8LL * *((unsigned int *)this + 70));
LABEL_182:
          *((_DWORD *)this + 70) = v138;
LABEL_183:
          *((_DWORD *)this + 71) = v88;
          goto LABEL_184;
        }
      }
      else
      {
        v93 = (unsigned __int16 *)operator new[](saturated_mul(v91, 8uLL));
        v139 = (const char *)v93;
        if ( v93 )
        {
          memcpy_0(v93, this[34], 8LL * *((unsigned int *)this + 70));
          operator delete[]((void *)this[34]);
          this[34] = v139;
          goto LABEL_182;
        }
      }
    }
    v89 = -2147024882;
LABEL_184:
    if ( v89 >= 0 )
    {
      *((_QWORD *)this[34] + (unsigned int)(*((_DWORD *)this + 71) - 1)) = v86;
      goto LABEL_188;
    }
    goto LABEL_187;
  }
  v94 = v6[7];
  if ( v94 )
  {
    v152 = 0LL;
    *(_QWORD *)v153 = 0LL;
    *(_OWORD *)&v153[16] = 0LL;
    v154 = 0;
    v155 = 0;
    v151 = 56;
    *(_QWORD *)&v153[26] = 0x61300020000LL;
    BYTE2(v152) = 1;
    WORD2(v152) = 1555;
    *(_OWORD *)&v153[6] = MobTabEventGuid;
    EtwLogTraceEvent(v94, &v151);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x10) != 0 )
    WPP_SF_s(
      v6[2],
      68LL,
      &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      "PENSERVICE_CServiceModule::_ProcessScmEvent");
  v95 = *((unsigned __int8 *)this + 64);
  v96 = *((_DWORD *)this + 19);
  CServiceModule::UpdateTabletHardwarePresenceStatus((CServiceModule *)this);
  LOBYTE(v97) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabSvcAutoStart>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_TabSvcAutoStart>::GetImpl'::`2'::impl,
    v97);
  CServiceModule::_SetServiceTypeAutoStart(v98);
  v99 = 100;
  if ( v96 == *((_DWORD *)this + 19) )
    v99 = 0;
  v100 = *((unsigned __int8 *)this + 64) + v99 + 10 * v95 - 1;
  if ( v100 )
  {
    v101 = v100 - 7;
    if ( !v101 )
      goto LABEL_218;
    v102 = v101 - 93;
    if ( v102 )
    {
      v103 = v102 - 9;
      if ( v103 )
      {
        if ( v103 != 1 )
          goto LABEL_234;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            71LL,
            &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
            "PENSERVICE_CServiceModule::_ProcessScmEvent");
        if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
        {
          v149 = "Tablet hardware changed";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            v104,
            (int)&unk_180033BB6,
            v105,
            v106,
            (const unsigned __int16 **)&v149);
        }
        v107 = CServiceModule::_EnableDisablePenProcessTypes((CServiceModule *)this, 1);
        CServiceModule::StartEnabledPenProcesses((CServiceModule *)this);
        CServiceModule::ShutdownDisabledPenProcesses((CServiceModule *)this);
        goto LABEL_232;
      }
LABEL_218:
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          70LL,
          &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
          "PENSERVICE_CServiceModule::_ProcessScmEvent");
      if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
      {
        v150[0] = (const unsigned __int16 *)"Tablet hardware disabled";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v108,
          (int)&unk_180033D5B,
          v109,
          v110,
          v150);
      }
      CServiceModule::ShutdownDisabledPenProcesses((CServiceModule *)this);
      v111 = 0;
      goto LABEL_233;
    }
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      69LL,
      &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      "PENSERVICE_CServiceModule::_ProcessScmEvent");
  if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
  {
    v142 = "Tablet hardware enabled";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v112,
      (int)&unk_180033946,
      v113,
      v114,
      (const unsigned __int16 **)&v142);
  }
  v107 = CServiceModule::_EnableDisablePenProcessTypes((CServiceModule *)this, 1);
  CServiceModule::StartEnabledPenProcesses((CServiceModule *)this);
LABEL_232:
  v111 = v107;
LABEL_233:
  CServiceModule::_CheckLicense((CServiceModule *)this, v111);
LABEL_234:
  v6 = WPP_GLOBAL_Control;
  v115 = *((_QWORD *)WPP_GLOBAL_Control + 7);
  if ( v115 )
  {
    v157 = 0LL;
    *(_QWORD *)v158 = 0LL;
    *(_OWORD *)&v158[16] = 0LL;
    v159 = 0;
    v160 = 0;
    v156 = 56;
    *(_QWORD *)&v158[26] = 0x61300020000LL;
    BYTE2(v157) = 2;
    WORD2(v157) = 1555;
    *(_OWORD *)&v158[6] = MobTabEventGuid;
    EtwLogTraceEvent(v115, &v156);
    goto LABEL_236;
  }
LABEL_237:
  if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x10) != 0 )
    WPP_SF_s(
      v6[2],
      80LL,
      &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      "PENSERVICE_CServiceModule::_ProcessScmEvent");
  return 0LL;
}
