/*
 * XREFs of ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x1800083E0
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x18001B250 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x180001058 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800012D8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?OnSessionLogoff@CServiceModule@@QEAAXK@Z @ 0x180003290 (-OnSessionLogoff@CServiceModule@@QEAAXK@Z.c)
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x1800035F0 (-EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ??1CPenSession@@QEAA@XZ @ 0x18000382C (--1CPenSession@@QEAA@XZ.c)
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x180003EA0 (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180004340 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@QEAAX_NW.c)
 *     ?_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z @ 0x1800043F0 (-_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z.c)
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180004730 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180009920 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x18000A4D0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x18000F250 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18000F9F0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000FF9C (--_V@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FFA8 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000FFE8 (--3@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000FFF4 (--_U@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180010580 (__security_check_cookie.c)
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z @ 0x180011B94 (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z @ 0x180011D48 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix@@@details@wil@@QEAA_NXZ @ 0x1800123F8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix@@@d.c)
 *     memcpy_0 @ 0x1800136E2 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180013730 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabSvcAutoStart@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18001C89C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TabSvcAutoStart@@@details@wil@@QEAAX_NW4R.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x18001DF98 (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ @ 0x18001EE08 (-UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ.c)
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x18001F434 (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z @ 0x18001F664 (-_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001F84C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ @ 0x18001F898 (-_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ.c)
 *     WPP_SF_s @ 0x1800203D4 (WPP_SF_s.c)
 *     WPP_SF_sl @ 0x18002070C (WPP_SF_sl_ea_18002070C.c)
 *     WPP_SF_sll @ 0x180020784 (WPP_SF_sll.c)
 *     _tlgKeywordOn @ 0x180020A88 (_tlgKeywordOn.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CServiceModule::_ProcessScmEvent(
        const void **this,
        struct CServiceModule::ScmEvent *a2,
        int a3,
        __int64 a4)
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
  unsigned int v29; // r9d
  HANDLE v30; // r15
  PSID *v31; // rbx
  const unsigned __int16 *v32; // rbx
  unsigned int v33; // r9d
  LSTATUS v34; // eax
  unsigned int v35; // r9d
  bool v36; // sf
  struct CPenSession *v37; // rax
  struct CPenSession *v38; // rbx
  unsigned int v39; // eax
  char *v40; // rcx
  __int64 v41; // rbx
  int v42; // edx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // r9
  const char *v49; // r9
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  int v53; // esi
  unsigned int v54; // ecx
  __int64 v55; // rbx
  __int64 v56; // rax
  _QWORD *v57; // rcx
  bool v58; // zf
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // r9
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // r9
  unsigned int v65; // r9d
  HANDLE v66; // r15
  PSID *v67; // rbx
  const unsigned __int16 *v68; // rbx
  unsigned int v69; // r9d
  LSTATUS v70; // eax
  unsigned int v71; // r9d
  bool v72; // sf
  struct CPenSession *v73; // rax
  struct CPenSession *v74; // rbx
  __int64 v75; // rcx
  __int64 v76; // r8
  __int64 v77; // r9
  __int64 v78; // rcx
  __int64 v79; // r8
  __int64 v80; // r9
  const char *v81; // r9
  __int64 v82; // rcx
  __int64 v83; // r8
  __int64 v84; // r9
  struct _GUID *v85; // r10
  unsigned int v86; // ecx
  unsigned int v87; // r8d
  __int64 v88; // r9
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // r8
  __int64 v92; // r9
  void **v93; // rax
  void **v94; // rbx
  unsigned int v95; // eax
  unsigned int v96; // r13d
  int v97; // r12d
  unsigned int v98; // eax
  unsigned int v99; // eax
  void *v100; // rax
  unsigned __int16 *v101; // rax
  __int64 v102; // rcx
  int v103; // edi
  int v104; // ebx
  __int64 v105; // rdx
  CServiceModule *v106; // rcx
  int v107; // esi
  int v108; // ecx
  int v109; // ecx
  int v110; // ecx
  int v111; // ecx
  int v112; // ecx
  __int64 v113; // rcx
  __int64 v114; // r8
  __int64 v115; // r9
  int v116; // ebx
  __int64 v117; // rcx
  __int64 v118; // r8
  __int64 v119; // r9
  int v120; // edx
  __int64 v121; // rcx
  __int64 v122; // r8
  __int64 v123; // r9
  __int64 v124; // rcx
  DWORD ReturnLength; // [rsp+40h] [rbp-C0h] BYREF
  DWORD TokenInformationLength; // [rsp+44h] [rbp-BCh] BYREF
  int v128; // [rsp+48h] [rbp-B8h] BYREF
  int v129; // [rsp+4Ch] [rbp-B4h] BYREF
  int v130; // [rsp+50h] [rbp-B0h] BYREF
  int v131; // [rsp+54h] [rbp-ACh] BYREF
  int v132; // [rsp+58h] [rbp-A8h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-A0h] BYREF
  HLOCAL v134; // [rsp+68h] [rbp-98h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-90h] BYREF
  int v136; // [rsp+78h] [rbp-88h] BYREF
  ULONG v137; // [rsp+7Ch] [rbp-84h] BYREF
  int v138; // [rsp+80h] [rbp-80h] BYREF
  ULONG v139; // [rsp+84h] [rbp-7Ch] BYREF
  ULONG v140; // [rsp+88h] [rbp-78h] BYREF
  ULONG v141; // [rsp+8Ch] [rbp-74h] BYREF
  ULONG v142; // [rsp+90h] [rbp-70h] BYREF
  HANDLE phToken; // [rsp+98h] [rbp-68h] BYREF
  HANDLE TokenHandle; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v145; // [rsp+A8h] [rbp-58h] BYREF
  const char *v146; // [rsp+B0h] [rbp-50h] BYREF
  HKEY phkResult; // [rsp+B8h] [rbp-48h] BYREF
  HKEY hKey; // [rsp+C0h] [rbp-40h] BYREF
  const char *v149; // [rsp+C8h] [rbp-38h] BYREF
  const char *v150; // [rsp+D0h] [rbp-30h] BYREF
  const char *v151; // [rsp+D8h] [rbp-28h] BYREF
  const char *v152; // [rsp+E0h] [rbp-20h] BYREF
  const char *v153; // [rsp+E8h] [rbp-18h] BYREF
  const char *v154; // [rsp+F0h] [rbp-10h] BYREF
  const char *v155; // [rsp+F8h] [rbp-8h] BYREF
  const char *v156; // [rsp+100h] [rbp+0h] BYREF
  const unsigned __int16 *v157[4]; // [rsp+108h] [rbp+8h] BYREF
  __int16 v158; // [rsp+128h] [rbp+28h] BYREF
  __int128 v159; // [rsp+12Ah] [rbp+2Ah]
  _BYTE v160[34]; // [rsp+13Ah] [rbp+3Ah]
  __int16 v161; // [rsp+15Ch] [rbp+5Ch]
  __int16 v162; // [rsp+15Eh] [rbp+5Eh]
  __int16 v163; // [rsp+160h] [rbp+60h] BYREF
  __int128 v164; // [rsp+162h] [rbp+62h]
  _BYTE v165[34]; // [rsp+172h] [rbp+72h]
  __int16 v166; // [rsp+194h] [rbp+94h]
  __int16 v167; // [rsp+196h] [rbp+96h]
  IID rclsid; // [rsp+198h] [rbp+98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      67LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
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
          if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
          {
            v152 = "Delay start user Tabtip";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
              v22,
              (int)&unk_180036193,
              v23,
              v24,
              (const unsigned __int16 **)&v152);
            v6 = WPP_GLOBAL_Control;
          }
          if ( v6 != (struct _GUID *)&WPP_GLOBAL_Control && (v6[1].Data4[4] & 0x10) != 0 )
            WPP_SF_s(
              *(_QWORD *)&v6[1].Data1,
              100LL,
              &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
              "PENSERVICE_CServiceModule::OnSessionLogon");
          if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
          {
            v137 = v9;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
              v25,
              (int)&unk_180035C0E,
              v26,
              v27,
              (__int64)&v137);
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
          v128 = 0;
          SHRegGetBOOLWithREGSAM(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
            L"LaunchUserOOBE",
            v29,
            &v128);
          if ( !v128 )
          {
            v129 = 0;
            SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
              L"LaunchCflScenario",
              v33,
              &v129);
            if ( !v129 )
            {
              v138 = 0;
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
                  SHRegGetBOOLWithREGSAM(phkResult, v32, L"CxhOnlyUse", v35, &v138);
                  RegCloseKey(phkResult);
                }
              }
            }
          }
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl) )
          {
            v37 = CServiceModule::EnsurePenSession((CServiceModule *)this, v9);
            v38 = v37;
            if ( v37 )
            {
              if ( *((_BYTE *)v37 + 9) )
              {
                if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                  && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
                {
                  WPP_SF_sl(
                    *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                    101,
                    (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
                    (unsigned int)"PENSERVICE_CServiceModule::OnSessionLogon",
                    *((_DWORD *)v37 + 1));
                }
                CServiceModule::_RemovePenProcessesWorker((CServiceModule *)this, 1u, 0x24u, *((_DWORD *)v38 + 1));
                *((_BYTE *)v38 + 9) = 0;
              }
            }
          }
          CServiceModule::_StartPenProcessesWorker((CServiceModule *)this, v9, WTSActive, 0, 1, 0, 0);
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
          {
            WPP_SF_s(
              *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
              102LL,
              &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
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
          v39 = *((_DWORD *)this + 139);
          if ( v39 )
          {
            v40 = (char *)this[68];
            while ( 1 )
            {
              v41 = 16LL * v28;
              if ( *(_QWORD *)&v40[v41] == *((_QWORD *)a2 + 4) )
                break;
              if ( ++v28 >= v39 )
                goto LABEL_258;
            }
            UnregisterWait(*(HANDLE *)&v40[v41 + 8]);
            CloseHandle(*(HANDLE *)((char *)this[68] + v41));
            v42 = *((_DWORD *)this + 139);
            if ( v28 < v42 - 1 )
              memcpy_0((char *)this[68] + v41, (char *)this[68] + 16 * v28 + 16, 16 * (v42 - v28) - 16);
            --*((_DWORD *)this + 139);
            goto LABEL_257;
          }
          break;
        case 0x81:
          if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
          {
            v151 = "Delay start input personalization";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
              v19,
              (int)&unk_180035E0B,
              v20,
              v21,
              (const unsigned __int16 **)&v151);
          }
          if ( CoInitializeEx(0LL, 2u) >= 0 )
          {
            rclsid.Data1 = -214362662;
            *(_DWORD *)&rclsid.Data2 = 1104934548;
            *(_DWORD *)rclsid.Data4 = -1381990744;
            *(_DWORD *)&rclsid.Data4[4] = -1023349182;
            ppv = 0LL;
            if ( CoCreateInstance(&rclsid, 0LL, 1u, &GUID_839d7762_5121_4009_9234_4f0d19394f04, &ppv) >= 0 )
            {
              (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, 0LL, 0LL);
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
              ppv = 0LL;
            }
            CoUninitialize();
          }
          goto LABEL_257;
        case 0x82:
          if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
          {
            v150 = "Ensure running event.";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
              v13,
              (int)&unk_18003568C,
              v14,
              v15,
              (const unsigned __int16 **)&v150);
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
                goto LABEL_258;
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
              79,
              a3,
              (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
              v7,
              *((_DWORD *)a2 + 5));
            v6 = WPP_GLOBAL_Control;
          }
          if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
          {
            v136 = v7;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
              v10,
              (int)&unk_180035BC0,
              v11,
              v12,
              (__int64)&v136);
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
        72LL,
        &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
        "PENSERVICE_CServiceModule::_ProcessScmEvent");
      v6 = WPP_GLOBAL_Control;
    }
    switch ( (int)v8 )
    {
      case 1:
        if ( v6 != (struct _GUID *)&WPP_GLOBAL_Control && (v6[1].Data4[4] & 0x10) != 0 )
          WPP_SF_sl(
            *(_QWORD *)&v6[1].Data1,
            73,
            (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
            (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
            v9);
        if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
        {
          v153 = "Session connect.";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            v43,
            (int)&unk_180035AD7,
            v44,
            v45,
            (const unsigned __int16 **)&v153);
        }
        CServiceModule::OnConsoleConnect((CServiceModule *)this, v9);
        goto LABEL_257;
      case 2:
        if ( v6 != (struct _GUID *)&WPP_GLOBAL_Control && (v6[1].Data4[4] & 0x10) != 0 )
          WPP_SF_sl(
            *(_QWORD *)&v6[1].Data1,
            74,
            (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
            (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
            v9);
        if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
        {
          v154 = "Session disconnect.";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            v46,
            (int)&unk_1800355B5,
            v47,
            v48,
            (const unsigned __int16 **)&v154);
        }
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl) )
          goto LABEL_257;
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl) )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x8A0,
            (unsigned int)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
            v49);
        if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
        {
          v139 = v9;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            v50,
            (int)&unk_180034DAF,
            v51,
            v52,
            (__int64)&v139);
        }
        v53 = 0;
        v54 = *((_DWORD *)this + 71);
        if ( !v54 )
          goto LABEL_257;
        while ( 1 )
        {
          v55 = 8LL * (unsigned int)v53;
          v56 = *(_QWORD *)((char *)this[34] + v55);
          if ( v56 )
          {
            if ( *(_DWORD *)(v56 + 4) == v9 )
              break;
          }
          if ( ++v53 >= v54 )
            goto LABEL_257;
        }
        if ( v53 >= 0 )
        {
          _mm_lfence();
          CServiceModule::_StopCtfmonProcess((CServiceModule *)this, 4, v9);
          CServiceModule::_StopCtfmonProcess((CServiceModule *)this, 5, v9);
          v57 = *(_QWORD **)((char *)this[34] + v55);
          if ( !v57[2] || !v57[3] || !v57[11] || !v57[6] )
            goto LABEL_112;
          v58 = v57[7] == 0LL;
LABEL_111:
          if ( v58 )
LABEL_112:
            CServiceModule::OnSessionLogoff((CServiceModule *)this, v9);
        }
        goto LABEL_257;
      case 3:
        if ( v6 != (struct _GUID *)&WPP_GLOBAL_Control && (v6[1].Data4[4] & 0x10) != 0 )
          WPP_SF_sl(
            *(_QWORD *)&v6[1].Data1,
            77,
            (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
            (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
            v9);
        if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
        {
          v146 = "Session remote connect.";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            v78,
            (int)&unk_1800354E3,
            v79,
            v80,
            (const unsigned __int16 **)&v146);
        }
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl) )
        {
          CServiceModule::OnConsoleConnect((CServiceModule *)this, v9);
          goto LABEL_257;
        }
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl) )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x8CE,
            (unsigned int)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
            v81);
        if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
        {
          v141 = v9;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            v82,
            (int)&unk_180035D2F,
            v83,
            v84,
            (__int64)&v141);
        }
        v85 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
        {
          WPP_SF_sl(
            *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
            36,
            (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
            (unsigned int)"PENSERVICE_CServiceModule::EnsurePenSession",
            v9);
          v85 = WPP_GLOBAL_Control;
        }
        v86 = 0;
        v87 = *((_DWORD *)this + 71);
        if ( !v87 )
          goto LABEL_184;
        v88 = (__int64)this[34];
        break;
      case 4:
        if ( v6 != (struct _GUID *)&WPP_GLOBAL_Control && (v6[1].Data4[4] & 0x10) != 0 )
          WPP_SF_sl(
            *(_QWORD *)&v6[1].Data1,
            78,
            (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
            (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
            v9);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceLogon>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetImpl'::`2'::impl,
          1u,
          3u,
          a4);
        v58 = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl) == 0;
        goto LABEL_111;
      case 5:
        if ( v6 != (struct _GUID *)&WPP_GLOBAL_Control && (v6[1].Data4[4] & 0x10) != 0 )
        {
          WPP_SF_sl(
            *(_QWORD *)&v6[1].Data1,
            75,
            (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
            (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
            v9);
          v6 = WPP_GLOBAL_Control;
        }
        if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
        {
          v155 = "Session logon.";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            v59,
            (int)&unk_180035F2C,
            v60,
            v61,
            (const unsigned __int16 **)&v155);
          v6 = WPP_GLOBAL_Control;
        }
        if ( v6 != (struct _GUID *)&WPP_GLOBAL_Control && (v6[1].Data4[4] & 0x10) != 0 )
          WPP_SF_s(
            *(_QWORD *)&v6[1].Data1,
            100LL,
            &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
            "PENSERVICE_CServiceModule::OnSessionLogon");
        if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
        {
          v140 = v9;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            v62,
            (int)&unk_180035C0E,
            v63,
            v64,
            (__int64)&v140);
        }
        v134 = 0LL;
        TokenHandle = 0LL;
        if ( WTSQueryUserToken(v9, &TokenHandle) )
        {
          v134 = 0LL;
          v66 = TokenHandle;
          TokenInformationLength = 0;
          if ( !GetTokenInformation(TokenHandle, TokenLogonSid, 0LL, 0, &TokenInformationLength)
            && GetLastError() == 122 )
          {
            v67 = (PSID *)operator new[](TokenInformationLength);
            if ( v67 )
            {
              if ( GetTokenInformation(v66, TokenLogonSid, v67, TokenInformationLength, &TokenInformationLength)
                && *(_DWORD *)v67 == 1 )
              {
                ConvertSidToStringSidW(v67[1], (LPWSTR *)&v134);
              }
              operator delete[](v67);
            }
          }
        }
        v68 = (const unsigned __int16 *)v134;
        v130 = 0;
        SHRegGetBOOLWithREGSAM(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
          L"LaunchUserOOBE",
          v65,
          &v130);
        if ( v130 )
          goto LABEL_266;
        v131 = 0;
        SHRegGetBOOLWithREGSAM(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
          L"LaunchCflScenario",
          v69,
          &v131);
        if ( v131 )
          goto LABEL_266;
        v132 = 0;
        if ( v68 )
        {
          v70 = RegOpenKeyExW(
                  HKEY_LOCAL_MACHINE,
                  L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\CandidateAccountManager",
                  0,
                  0x20019u,
                  &hKey);
          v72 = v70 < 0;
          if ( v70 > 0 )
            v72 = 1;
          if ( !v72 )
          {
            SHRegGetBOOLWithREGSAM(hKey, v68, L"CxhOnlyUse", v71, &v132);
            RegCloseKey(hKey);
            if ( v132 )
              goto LABEL_266;
          }
        }
        if ( !CServiceModule::_DelayStartTabtip((CServiceModule *)this, v9) )
        {
LABEL_266:
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl) )
          {
            v73 = CServiceModule::EnsurePenSession((CServiceModule *)this, v9);
            v74 = v73;
            if ( v73 )
            {
              if ( *((_BYTE *)v73 + 9) )
              {
                if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                  && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
                {
                  WPP_SF_sl(
                    *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                    101,
                    (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
                    (unsigned int)"PENSERVICE_CServiceModule::OnSessionLogon",
                    *((_DWORD *)v73 + 1));
                }
                CServiceModule::_RemovePenProcessesWorker((CServiceModule *)this, 1u, 0x24u, *((_DWORD *)v74 + 1));
                *((_BYTE *)v74 + 9) = 0;
              }
            }
          }
          CServiceModule::_StartPenProcessesWorker((CServiceModule *)this, v9, WTSActive, 0, 1, 0, 0);
        }
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
        {
          WPP_SF_s(
            *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
            102LL,
            &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
            "PENSERVICE_CServiceModule::OnSessionLogon");
          v6 = WPP_GLOBAL_Control;
        }
        if ( v134 )
        {
          LocalFree(v134);
          v6 = WPP_GLOBAL_Control;
        }
        if ( (char *)TokenHandle - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
          goto LABEL_258;
        CloseHandle(TokenHandle);
        goto LABEL_257;
      case 6:
        if ( v6 != (struct _GUID *)&WPP_GLOBAL_Control && (v6[1].Data4[4] & 0x10) != 0 )
          WPP_SF_sl(
            *(_QWORD *)&v6[1].Data1,
            76,
            (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
            (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
            v9);
        if ( (unsigned int)dword_18003E180 <= 5 || !(unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
          goto LABEL_112;
        v145 = (unsigned __int64)"Session logoff.";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v75,
          (int)&unk_1800361E6,
          v76,
          v77,
          (const unsigned __int16 **)&v145);
        CServiceModule::OnSessionLogoff((CServiceModule *)this, v9);
        goto LABEL_257;
      default:
        goto LABEL_258;
    }
    while ( 1 )
    {
      v89 = *(_QWORD *)(v88 + 8LL * v86);
      if ( v89 )
      {
        if ( *(_DWORD *)(v89 + 4) == v9 )
          break;
      }
      if ( ++v86 >= v87 )
        goto LABEL_184;
    }
    if ( v86 != -1 )
      goto LABEL_210;
LABEL_184:
    if ( v85 != (struct _GUID *)&WPP_GLOBAL_Control && (v85[1].Data4[4] & 0x10) != 0 )
      WPP_SF_sl(
        *(_QWORD *)&v85[1].Data1,
        32,
        (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::CreatePenSession",
        v9);
    if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
    {
      v142 = v9;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v90,
        (int)&unk_18003542E,
        v91,
        v92,
        (__int64)&v142);
    }
    v93 = (void **)operator new(0x60uLL);
    v94 = v93;
    v149 = (const char *)v93;
    if ( !v93 )
    {
LABEL_207:
      v85 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (struct _GUID *)&WPP_GLOBAL_Control )
        goto LABEL_213;
      if ( (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
      {
        WPP_SF_s(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          33LL,
          &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
          "PENSERVICE_CServiceModule::CreatePenSession");
        v85 = WPP_GLOBAL_Control;
      }
LABEL_210:
      if ( v85 != (struct _GUID *)&WPP_GLOBAL_Control && (v85[1].Data4[4] & 0x10) != 0 )
        WPP_SF_s(
          *(_QWORD *)&v85[1].Data1,
          37LL,
          &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
          "PENSERVICE_CServiceModule::EnsurePenSession");
LABEL_213:
      v157[2] = (const unsigned __int16 *)1;
      v157[3] = (const unsigned __int16 *)1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceLogon>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetImpl'::`2'::impl,
        1u,
        3u,
        v88);
      CServiceModule::OnSessionLogon((CServiceModule *)this, v9, 0);
      goto LABEL_257;
    }
    *(_DWORD *)v93 = 1;
    *((_DWORD *)v93 + 1) = v9;
    *((_WORD *)v93 + 4) = 0;
    v93[2] = 0LL;
    v93[3] = 0LL;
    v93[4] = 0LL;
    v93[5] = 0LL;
    v93[6] = 0LL;
    v93[7] = 0LL;
    v93[8] = 0LL;
    v93[9] = 0LL;
    v93[10] = 0LL;
    v93[11] = 0LL;
    v95 = *((_DWORD *)this + 71);
    v96 = v95 + 1;
    if ( v95 + 1 < v95 )
    {
LABEL_206:
      CPenSession::~CPenSession(v94);
      operator delete(v94);
      goto LABEL_207;
    }
    v97 = 0;
    v98 = *((_DWORD *)this + 70);
    if ( v98 >= v96 )
      goto LABEL_202;
    if ( v98 < 0x7FFFFFFF )
    {
      v99 = 2 * v98;
      if ( v99 <= v96 )
        v99 = v96;
      v145 = v99;
      if ( this[34] == this + 24 )
      {
        v100 = operator new[](saturated_mul(v99, 8uLL));
        this[34] = v100;
        if ( v100 )
        {
          memcpy_0(v100, this + 24, 8LL * *((unsigned int *)this + 70));
LABEL_201:
          *((_DWORD *)this + 70) = v145;
LABEL_202:
          *((_DWORD *)this + 71) = v96;
          goto LABEL_203;
        }
      }
      else
      {
        v101 = (unsigned __int16 *)operator new[](saturated_mul(v99, 8uLL));
        v146 = (const char *)v101;
        if ( v101 )
        {
          memcpy_0(v101, this[34], 8LL * *((unsigned int *)this + 70));
          operator delete[]((void *)this[34]);
          this[34] = v146;
          goto LABEL_201;
        }
      }
    }
    v97 = -2147024882;
LABEL_203:
    if ( v97 >= 0 )
    {
      *((_QWORD *)this[34] + (unsigned int)(*((_DWORD *)this + 71) - 1)) = v94;
      goto LABEL_207;
    }
    goto LABEL_206;
  }
  v102 = *(_QWORD *)v6[3].Data4;
  if ( v102 )
  {
    v159 = 0LL;
    *(_QWORD *)v160 = 0LL;
    *(_OWORD *)&v160[16] = 0LL;
    v161 = 0;
    v162 = 0;
    v158 = 56;
    *(_QWORD *)&v160[26] = 0x61300020000LL;
    BYTE2(v159) = 1;
    WORD2(v159) = 1555;
    *(_OWORD *)&v160[6] = MobTabEventGuid;
    EtwLogTraceEvent(v102, &v158);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v6 != (struct _GUID *)&WPP_GLOBAL_Control && (v6[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&v6[1].Data1,
      68LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::_ProcessScmEvent");
  v103 = *((unsigned __int8 *)this + 64);
  v104 = *((_DWORD *)this + 19);
  CServiceModule::UpdateTabletHardwarePresenceStatus((CServiceModule *)this);
  LOBYTE(v105) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabSvcAutoStart>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_TabSvcAutoStart>::GetImpl'::`2'::impl,
    v105);
  CServiceModule::_SetServiceTypeAutoStart(v106);
  v107 = 0;
  v108 = 100;
  if ( v104 == *((_DWORD *)this + 19) )
    v108 = 0;
  v109 = *((unsigned __int8 *)this + 64) + v108 + 10 * v103 - 1;
  if ( v109 )
  {
    v110 = v109 - 7;
    if ( !v110 )
      goto LABEL_237;
    v111 = v110 - 93;
    if ( v111 )
    {
      v112 = v111 - 9;
      if ( v112 )
      {
        if ( v112 != 1 )
          goto LABEL_255;
        if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
          WPP_SF_s(
            *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
            71LL,
            &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
            "PENSERVICE_CServiceModule::_ProcessScmEvent");
        if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
        {
          v156 = "Tablet hardware changed";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            v113,
            (int)&unk_180034EAD,
            v114,
            v115,
            (const unsigned __int16 **)&v156);
        }
        v116 = CServiceModule::_EnableDisablePenProcessTypes((CServiceModule *)this, 1);
        CServiceModule::StartEnabledPenProcesses((CServiceModule *)this);
        CServiceModule::ShutdownDisabledPenProcesses((CServiceModule *)this, 0);
        goto LABEL_253;
      }
LABEL_237:
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
        WPP_SF_s(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          70LL,
          &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
          "PENSERVICE_CServiceModule::_ProcessScmEvent");
      if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
      {
        v157[0] = (const unsigned __int16 *)"Tablet hardware disabled";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v117,
          (int)&unk_1800362DF,
          v118,
          v119,
          v157);
      }
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl) )
        v107 = CServiceModule::_EnableDisablePenProcessTypes((CServiceModule *)this, 1);
      CServiceModule::ShutdownDisabledPenProcesses((CServiceModule *)this, 0);
      v120 = v107;
      goto LABEL_254;
    }
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      69LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::_ProcessScmEvent");
  if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
  {
    v149 = "Tablet hardware enabled";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v121,
      (int)&unk_180035F76,
      v122,
      v123,
      (const unsigned __int16 **)&v149);
  }
  v116 = CServiceModule::_EnableDisablePenProcessTypes((CServiceModule *)this, 1);
  CServiceModule::StartEnabledPenProcesses((CServiceModule *)this);
LABEL_253:
  v120 = v116;
LABEL_254:
  CServiceModule::_CheckLicense((CServiceModule *)this, v120);
LABEL_255:
  v6 = WPP_GLOBAL_Control;
  v124 = *(_QWORD *)WPP_GLOBAL_Control[3].Data4;
  if ( v124 )
  {
    v164 = 0LL;
    *(_QWORD *)v165 = 0LL;
    *(_OWORD *)&v165[16] = 0LL;
    v166 = 0;
    v167 = 0;
    v163 = 56;
    *(_QWORD *)&v165[26] = 0x61300020000LL;
    BYTE2(v164) = 2;
    WORD2(v164) = 1555;
    *(_OWORD *)&v165[6] = MobTabEventGuid;
    EtwLogTraceEvent(v124, &v163);
    goto LABEL_257;
  }
LABEL_258:
  if ( v6 != (struct _GUID *)&WPP_GLOBAL_Control && (v6[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&v6[1].Data1,
      80LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::_ProcessScmEvent");
  return 0LL;
}
