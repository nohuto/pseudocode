/*
 * XREFs of ?OnStreamStopped@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_318849112bdacfedbf03f674f146fe6c__void_::_Do_call
 * Callees:
 *     ?ApplyPBMPolicyForAllAppsInSession@CApplicationManager@@QEAAJKH@Z
 *     ?GetActiveRenderStreamCount@CProcess@@QEAAIK@Z
 *     ?GetActiveStreamCountStatsForEndpoint@CProcess@@IEAAJPEBGHPEAPEAI@Z
 *     ?GetPLMExemptionStatus@CApplicationManager@@QEAA?AW4_PLM_EXEMPTION@@PEAVCApplication@@W4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@@Z
 *     ?GetSoundLevel@CApplicationManager@@QEAA?AW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@PEAVCApplication@@_N@Z
 *     ?GetTotalActiveCaptureStreamCount@CApplication@@QEAAIXZ
 *     ?IsBackgroundMediaRecordingCapable@CApplication@@QEAAHXZ
 *     ?IsRestrictedBackgroundAudioCapable@CApplication@@QEAAHXZ
 *     ?NotifyVolumePolicyChange@CApplication@@IEAAXXZ
 *     ?OnRenderCommunicationsStreamStateChanged@CDuckingManager@@QEAAJPEAUIAudioSessionInfo@@W4_AudioStreamState@@1PEAUIAudioStreamInfo@@@Z
 *     ?ProcessPendingPLMExemptionChange@CApplication@@IEAAXXZ
 *     ?ProcessPendingSoundLevelNotification@CApplication@@IEAAXXZ
 *     ?RecalculateVolume@CProcess@@QEAAJW4AudioVolumeChangeType@@@Z
 *     ?RestrictAudioPlaybackToPrimaryCategories@CApplication@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScheduleDeferredBamExemptionRelease@CProcess@@IEAAXXZ
 *     ?SendBackgroundStreamStateChangedNotifiction@CApplicationManager@@QEAAXXZ
 *     ?SendTrackStateNotification@CApplication@@QEAAJW4__MIDL___MIDL_itf_audiosrv_0000_0000_0003@@@Z
 *     ?SoundLevelToString@@YAPEAGW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@@Z
 *     ?StartInactivityTimer@CProcess@@QEAAXXZ
 *     ?StreamTypeToString@@YAPEBGW4SYSTEM_AUDIO_STREAM_TYPE@@@Z
 *     ?TsSessionCreate@@YAJKPEAPEAVTSSession@@@Z
 *     ?UpdatePolicyGainsFromStreamClassPolicyTable@@YAJPEAVTSSession@@PEBGKHHPEAUIDuckingController@@PEAH@Z
 *     ?UpdateVolumeForAllAppsInSession@CApplicationManager@@QEAAJKW4AudioVolumeChangeType@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0zqq_EventWriteTransfer
 *     WPP_SF_
 *     WPP_SF_dSd
 *     WPP_SF_dSS
 *     WPP_SF_SS
 *     WPP_SF_SSSSSSS
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CApplicationManager::OnStreamStopped(
        CApplicationManager *this,
        CApplication **a2,
        struct IAudioSessionInfo *a3,
        struct IAudioStreamInfo *a4)
{
  int v6; // ebx
  unsigned int v7; // eax
  const wchar_t *v8; // rax
  __int64 v9; // r8
  unsigned int v10; // eax
  PVOID v11; // rbx
  int v13; // eax
  int v14; // r15d
  IMAGE_DOS_HEADER *v15; // rdx
  int v16; // ecx
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned __int16 *v19; // r13
  int v20; // r12d
  __int64 v21; // rsi
  int *v22; // rbx
  __int64 v23; // r14
  __int64 v24; // rax
  int v25; // edx
  int v26; // ecx
  _DWORD *v27; // rax
  CApplication *v28; // rsi
  _RTL_CRITICAL_SECTION *v29; // rbx
  int v30; // r14d
  _QWORD *v31; // rdx
  __int64 v32; // r8
  int v33; // ebx
  _QWORD *v34; // rdx
  __int64 v35; // r8
  CApplication *v36; // rbx
  _RTL_CRITICAL_SECTION *v37; // rsi
  int v38; // r14d
  _QWORD *v39; // rdx
  __int64 v40; // r8
  int v41; // r13d
  __int64 v42; // rsi
  __int64 v43; // rdi
  __int64 v44; // rbx
  __int64 v45; // r14
  _RTL_CRITICAL_SECTION *v46; // r12
  unsigned __int64 v47; // r8
  __int64 v48; // rcx
  DWORD v49; // ebx
  __int64 v50; // rax
  int v51; // eax
  unsigned int v52; // ebx
  struct TSSession *v53; // rbx
  struct IDuckingController *v54; // rdi
  unsigned int v55; // esi
  unsigned __int16 *v56; // r14
  int updated; // eax
  int v58; // eax
  CApplicationManager *v59; // rsi
  unsigned int v60; // ebx
  _RTL_CRITICAL_SECTION *v61; // rdi
  struct TSSession *v62; // r14
  __int64 v63; // rsi
  CApplicationManager *v64; // r14
  int SoundLevel; // eax
  int v66; // r13d
  int v67; // r12d
  int PLMExemptionStatus; // eax
  const wchar_t *v69; // rbx
  const wchar_t *v70; // rax
  const wchar_t *v71; // r9
  __int64 v72; // r10
  const wchar_t *v73; // r11
  const wchar_t *v74; // r8
  const wchar_t *v75; // rdx
  unsigned int v76; // edi
  BOOL v77; // ebx
  int v78; // eax
  int v79; // eax
  int v80; // eax
  int v81; // eax
  int v82; // eax
  _BOOL8 v83; // rbx
  const wchar_t *v84; // rax
  __int64 v85; // r10
  _QWORD *v86; // rbx
  __int64 v87; // rcx
  CApplication *v88; // rbx
  _RTL_CRITICAL_SECTION *v89; // rdi
  __int64 v90; // rcx
  _QWORD *v91; // rdx
  __int64 v92; // r8
  __int64 v93; // rax
  CApplication *v94; // [rsp+50h] [rbp-39h] BYREF
  unsigned int v95; // [rsp+58h] [rbp-31h]
  __int64 v96; // [rsp+60h] [rbp-29h] BYREF
  CApplicationManager *v97; // [rsp+68h] [rbp-21h]
  struct TSSession *v98; // [rsp+70h] [rbp-19h] BYREF
  struct IDuckingController *v99; // [rsp+78h] [rbp-11h]
  unsigned __int16 *v100; // [rsp+80h] [rbp-9h]
  _RTL_CRITICAL_SECTION *v101; // [rsp+88h] [rbp-1h]
  PVOID *p_pv; // [rsp+90h] [rbp+7h]
  CApplication **v103; // [rsp+98h] [rbp+Fh]
  CApplicationManager **v104; // [rsp+A0h] [rbp+17h]
  char v105; // [rsp+A8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  CApplicationManager *v107; // [rsp+F0h] [rbp+67h] BYREF
  PVOID pv; // [rsp+F8h] [rbp+6Fh] BYREF
  _RTL_CRITICAL_SECTION *SessionId; // [rsp+108h] [rbp+7Fh] BYREF

  pv = a2;
  v107 = this;
  v97 = g_ApplicationManager;
  v94 = a2[28];
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    v6 = (*(__int64 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 48LL))(a4);
    v7 = (*(__int64 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 56LL))(a4);
    v8 = StreamTypeToString(v7);
    WPP_SF_dSd(WPP_GLOBAL_Control->Logger, 0xBu, v9, *((_DWORD *)pv + 40), v8, v6);
  }
  v10 = (*(__int64 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 48LL))(a4);
  v11 = pv;
  if ( v10 >= 0x18 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      175LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\workitem.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  LODWORD(v107) = v10;
  v13 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)pv + 96LL))(pv);
  v14 = 0;
  v15 = &_ImageBase;
  if ( !v13 )
  {
    goto LABEL_12;
  }
  v16 = (int)v107;
  if ( !dword_180058800[(unsigned int)v107] )
  {
    goto LABEL_13;
  }
  if ( (*(unsigned int (__fastcall **)(PVOID, IMAGE_DOS_HEADER *))(*(_QWORD *)v11 + 136LL))(v11, &_ImageBase)
    || (*(unsigned int (__fastcall **)(PVOID))(*(_QWORD *)v11 + 376LL))(v11) )
  {
LABEL_12:
    v16 = (int)v107;
  }
  else
  {
    v16 = 0;
    LODWORD(v107) = 0;
  }
LABEL_13:
  if ( v16 == 3
    && !(*(unsigned int (__fastcall **)(struct IAudioStreamInfo *, IMAGE_DOS_HEADER *))(*(_QWORD *)a4 + 56LL))(a4, v15) )
  {
    CDuckingManager::OnRenderCommunicationsStreamStateChanged(v17, (__int64)a3, v18, 0, (__int64)a4);
  }
  p_pv = &pv;
  v103 = &v94;
  v104 = &v107;
  v105 = 1;
  v19 = (unsigned __int16 *)(*(__int64 (__fastcall **)(struct IAudioSessionInfo *, IMAGE_DOS_HEADER *))(*(_QWORD *)a3 + 72LL))(
                              a3,
                              v15);
  v100 = v19;
  v20 = (*(unsigned __int8 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 64LL))(a4);
  v21 = (unsigned int)v107;
  v22 = (int *)pv;
  v23 = *((int *)pv + 88);
  SessionId = 0LL;
  if ( (int)CProcess::GetActiveStreamCountStatsForEndpoint((CProcess *)pv, v19, v20, (unsigned int **)&SessionId) >= 0 )
  {
    --*((_DWORD *)&SessionId->DebugInfo + v21);
    if ( v20 )
    {
      --v22[87];
    }
    else
    {
      --v22[86];
      if ( (unsigned int)CProcess::GetActiveRenderStreamCount((CProcess *)v22, 3u)
        || (unsigned int)CProcess::GetActiveRenderStreamCount((CProcess *)v22, 8u) )
      {
        v22[88] = 0;
      }
      else if ( (unsigned int)CProcess::GetActiveRenderStreamCount((CProcess *)v22, 2u) )
      {
        v22[88] = 1;
      }
      else
      {
        v22[88] = (unsigned int)CProcess::GetActiveRenderStreamCount((CProcess *)v22, 0xBu)
               || (unsigned int)CProcess::GetActiveRenderStreamCount((CProcess *)v22, 0xAu)
               || (unsigned int)CProcess::GetActiveRenderStreamCount((CProcess *)v22, 1u)
                ? 2
                : ((unsigned int)CProcess::GetActiveRenderStreamCount((CProcess *)v22, 7u) == 0) + 3;
      }
    }
    if ( !(v22[86] + v22[87]) )
    {
      CProcess::ScheduleDeferredBamExemptionRelease(v22);
    }
  }
  v24 = v22[88];
  if ( (_DWORD)v23 != (_DWORD)v24 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000000) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_dSS(
        WPP_GLOBAL_Control->Logger,
        (__int64)off_1800567C8[v24],
        (__int64)WPP_GLOBAL_Control,
        v22[40],
        off_1800567C8[v23],
        off_1800567C8[v24]);
    }
    if ( (_DWORD)v23 == 1 )
    {
      v25 = *((_DWORD *)pv + 130);
      v26 = v25 ? *((_DWORD *)pv + 131) : *((_DWORD *)pv + 88);
      if ( v26 != 1
        && !v25
        && !*((_DWORD *)pv + 114)
        && !(unsigned int)CApplication::GetTotalActiveCaptureStreamCount(v94) )
      {
        v27 = pv;
        if ( *((_DWORD *)pv + 129) != 3 )
        {
          *((_DWORD *)pv + 129) = 3;
          v27[130] = 1;
          v27[131] = 1;
        }
        if ( !*((_DWORD *)v94 + 52) && *((_DWORD *)v94 + 54) )
        {
          CApplication::RestrictAudioPlaybackToPrimaryCategories(v94);
        }
        CProcess::StartInactivityTimer((CProcess *)pv);
      }
    }
  }
  v28 = v94;
  v29 = (_RTL_CRITICAL_SECTION *)((char *)v94 + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)v94 + 32));
  v30 = 0;
  v31 = (_QWORD *)*((_QWORD *)v28 + 9);
  while ( v31 )
  {
    v32 = v31[2];
    v31 = (_QWORD *)*v31;
    if ( !*(_DWORD *)(v32 + 456) && *(_DWORD *)(v32 + 472) )
    {
      v30 = 1;
      break;
    }
  }
  if ( v29 )
  {
    LeaveCriticalSection(v29);
  }
  if ( v30 && !(unsigned int)CApplication::IsRestrictedBackgroundAudioCapable(v28) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)v28 + 32));
    v33 = 0;
    v34 = (_QWORD *)*((_QWORD *)v28 + 9);
    while ( v34 )
    {
      v35 = v34[2];
      v34 = (_QWORD *)*v34;
      if ( !*(_DWORD *)(v35 + 456) && *(_DWORD *)(v35 + 540) )
      {
        v33 = 1;
        break;
      }
    }
    if ( v28 != (CApplication *)-32LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v28 + 32));
    }
    if ( v33 )
    {
      goto LABEL_201;
    }
  }
  v36 = v94;
  v37 = (_RTL_CRITICAL_SECTION *)((char *)v94 + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)v94 + 32));
  v38 = 0;
  v39 = (_QWORD *)*((_QWORD *)v36 + 9);
  while ( v39 )
  {
    v40 = v39[2];
    v39 = (_QWORD *)*v39;
    if ( !*(_DWORD *)(v40 + 456) && *(_DWORD *)(v40 + 480) )
    {
      v38 = 1;
      break;
    }
  }
  if ( v37 )
  {
    LeaveCriticalSection(v37);
  }
  if ( v38 )
  {
LABEL_201:
    if ( !*((_DWORD *)v94 + 52) && !*((_DWORD *)pv + 114) )
    {
      CProcess::StartInactivityTimer((CProcess *)pv);
    }
  }
  if ( (*(unsigned __int8 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 64LL))(a4)
    && (unsigned int)CApplication::IsBackgroundMediaRecordingCapable(v94) )
  {
    CApplicationManager::ApplyPBMPolicyForAllAppsInSession(v97, *((_DWORD *)v94 + 53), 0);
  }
  if ( ((unsigned int)((_DWORD)v107 - 1) <= 1 || (unsigned int)((_DWORD)v107 - 10) <= 1)
    && !(unsigned int)CProcess::GetActiveRenderStreamCount((CProcess *)pv, 0xBu)
    && !(unsigned int)CProcess::GetActiveRenderStreamCount((CProcess *)pv, 0xAu)
    && !(unsigned int)CProcess::GetActiveRenderStreamCount((CProcess *)pv, 2u)
    && !(unsigned int)CProcess::GetActiveRenderStreamCount((CProcess *)pv, 1u) )
  {
    CApplication::SendTrackStateNotification((__int64)v94);
  }
  v41 = 0;
  v96 = 0LL;
  (**(void (__fastcall ***)(struct IAudioStreamInfo *, GUID *, __int64 *))a4)(
    a4,
    &GUID_390561ae_7375_4558_aff9_667acfe35ac5,
    &v96);
  v99 = (struct IDuckingController *)v96;
  (*(void (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 64LL))(a4);
  v95 = (unsigned int)v107;
  LODWORD(SessionId) = *((_DWORD *)pv + 41);
  v42 = (unsigned int)SessionId >> 24;
  v43 = BYTE2(SessionId);
  v44 = BYTE1(SessionId);
  v45 = (unsigned __int8)SessionId;
  v46 = (_RTL_CRITICAL_SECTION *)((char *)g_ApplicationManager + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)g_ApplicationManager + 32));
  v101 = v46;
  v98 = 0LL;
  EnterCriticalSection(&stru_180069AB8);
  v47 = 2
      * (qword_180069B10 & (0x100000001B3LL
                          * (v42 ^ (0x100000001B3LL
                                  * (v43 ^ (0x100000001B3LL * (v44 ^ (0x100000001B3LL * (v45 ^ 0xCBF29CE484222325uLL)))))))));
  v48 = *(_QWORD *)(qword_180069AF8
                  + 16
                  * (qword_180069B10 & (0x100000001B3LL
                                      * (v42 ^ (0x100000001B3LL
                                              * (v43 ^ (0x100000001B3LL
                                                      * (v44 ^ (0x100000001B3LL * (v45 ^ 0xCBF29CE484222325uLL)))))))))
                  + 8);
  v49 = (unsigned int)SessionId;
  if ( v48 == qword_180069AE8 )
  {
LABEL_92:
    v48 = 0LL;
  }
  else
  {
    while ( (_DWORD)SessionId != *(_DWORD *)(v48 + 16) )
    {
      if ( v48 == *(_QWORD *)(qword_180069AF8 + 8 * v47) )
      {
        goto LABEL_92;
      }
      v48 = *(_QWORD *)(v48 + 8);
    }
  }
  v50 = qword_180069AE8;
  if ( v48 )
  {
    v50 = v48;
  }
  if ( v50 == qword_180069AE8 )
  {
    LeaveCriticalSection(&stru_180069AB8);
    v51 = TsSessionCreate(v49, &v98);
    v52 = v51;
    if ( v51 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1082LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
        (const char *)(unsigned int)v51);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1700LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
        (const char *)v52);
      if ( !v46 )
      {
        goto LABEL_112;
      }
LABEL_111:
      LeaveCriticalSection(v46);
      goto LABEL_112;
    }
    v53 = v98;
  }
  else
  {
    v53 = *(struct TSSession **)(v50 + 24);
    LeaveCriticalSection(&stru_180069AB8);
  }
  LODWORD(SessionId) = 0;
  v54 = v99;
  v55 = v95;
  v56 = v100;
  updated = UpdatePolicyGainsFromStreamClassPolicyTable(v53, v100, v95, 1, 1, v99, (int *)&SessionId);
  if ( updated >= 0 )
  {
    v41 = (int)SessionId;
    v58 = UpdatePolicyGainsFromStreamClassPolicyTable(v53, v56, v55, 0, 1, v54, (int *)&SessionId);
    if ( v58 >= 0 )
    {
      if ( v41 || (v41 = 0, (_DWORD)SessionId) )
      {
        v41 = 1;
      }
      if ( v46 )
      {
        goto LABEL_111;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1712LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
        (const char *)(unsigned int)v58);
      if ( v46 )
      {
        goto LABEL_111;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1705LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
      (const char *)(unsigned int)updated);
    if ( v46 )
    {
      goto LABEL_111;
    }
  }
LABEL_112:
  if ( v96 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v96 + 16LL))(v96);
  }
  v59 = v97;
  if ( v41 )
  {
    CApplicationManager::UpdateVolumeForAllAppsInSession((__int64)v97, *((_DWORD *)v94 + 53), 3);
  }
  v60 = *((_DWORD *)v94 + 53);
  v95 = v60;
  v61 = (_RTL_CRITICAL_SECTION *)((char *)v59 + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)v59 + 32));
  v101 = (_RTL_CRITICAL_SECTION *)((char *)v59 + 32);
  v62 = (struct TSSession *)*((_QWORD *)v59 + 9);
  if ( v62 )
  {
    do
    {
      v63 = *((_QWORD *)v62 + 2);
      v62 = *(struct TSSession **)v62;
      v98 = v62;
      if ( *(_DWORD *)(v63 + 212) == v60 )
      {
        EnterCriticalSection(v61);
        v100 = (unsigned __int16 *)v61;
        EnterCriticalSection(v61);
        SessionId = v61;
        v64 = v97;
        SoundLevel = CApplicationManager::GetSoundLevel((__int64)v97, v63, 0);
        v66 = SoundLevel;
        if ( *(_DWORD *)(v63 + 624) )
        {
          v67 = *(_DWORD *)(v63 + 628);
        }
        else
        {
          v67 = SoundLevel;
        }
        PLMExemptionStatus = CApplicationManager::GetPLMExemptionStatus((__int64)v64, v63, SoundLevel);
        LODWORD(SessionId) = PLMExemptionStatus;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000000) != 0
          && WPP_GLOBAL_Control->Level >= 5u )
        {
          v69 = L"(override)";
          if ( !*(_DWORD *)(v63 + 640) )
          {
            v69 = L" ";
          }
          SoundLevelToString(v67);
          v70 = SoundLevelToString(v66);
          v74 = L"(override)";
          if ( !*(_DWORD *)(v63 + 624) )
          {
            v74 = L" ";
          }
          v75 = L"(override)";
          if ( !*(_DWORD *)(v63 + 632) )
          {
            v75 = L" ";
          }
          WPP_SF_SSSSSSS(
            *(_QWORD *)(v72 + 16),
            (__int64)v75,
            (__int64)v74,
            *(const wchar_t **)(v63 + 24),
            v70,
            v75,
            v71,
            v74,
            v73,
            v69);
        }
        if ( v61 )
        {
          LeaveCriticalSection(v61);
        }
        v76 = 209;
        do
        {
          v77 = 0;
          v78 = v76 & 7;
          if ( v78 == 1 )
          {
            v82 = *(_DWORD *)(v63 + 216);
            v83 = v82 == 0;
            *(_DWORD *)(v63 + 216) = v67;
            if ( v82 != v67 )
            {
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control->Flags[0] & 0x40000000) != 0
                && WPP_GLOBAL_Control->Level >= 4u )
              {
                v84 = SoundLevelToString(v67);
                WPP_SF_SS(
                  *(_QWORD *)(v85 + 16),
                  0xCu,
                  &WPP_779210261cfa344ddffcdd5800459f11_Traceguids,
                  *(const wchar_t **)(v63 + 24),
                  v84);
              }
              if ( v83 != (v67 == 0) )
              {
                CApplicationManager::UpdateVolumeForAllAppsInSession(
                  (__int64)g_ApplicationManager,
                  *(_DWORD *)(v63 + 212),
                  3);
              }
              EnterCriticalSection((LPCRITICAL_SECTION)(v63 + 32));
              v99 = (struct IDuckingController *)(v63 + 32);
              v86 = *(_QWORD **)(v63 + 72);
              while ( v86 )
              {
                v87 = v86[2];
                v86 = (_QWORD *)*v86;
                if ( !*(_DWORD *)(v87 + 456) )
                {
                  CProcess::RecalculateVolume(v87, 3);
                }
              }
              CApplication::NotifyVolumePolicyChange((CApplication *)v63);
              if ( v63 != -32 )
              {
                LeaveCriticalSection((LPCRITICAL_SECTION)(v63 + 32));
              }
              EnterCriticalSection((LPCRITICAL_SECTION)(v63 + 224));
              v99 = (struct IDuckingController *)(v63 + 224);
              *(_DWORD *)(v63 + 272) = 1;
              v96 = 0LL;
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control->Flags[0] & 0x40000000) != 0
                && WPP_GLOBAL_Control->Level >= 4u )
              {
                WPP_SF_(WPP_GLOBAL_Control->Logger, 0x14u, &WPP_779210261cfa344ddffcdd5800459f11_Traceguids);
              }
              v96 = -4400000LL;
              (*(void (__fastcall **)(struct CAudioThreadPool *, _QWORD, __int64 *, _QWORD, _DWORD))(*(_QWORD *)ThreadPool + 24LL))(
                ThreadPool,
                *(_QWORD *)(v63 + 264),
                &v96,
                0LL,
                0);
              if ( v63 != -224 )
              {
                LeaveCriticalSection((LPCRITICAL_SECTION)(v63 + 224));
              }
            }
          }
          else
          {
            v79 = v78 - 2;
            if ( v79 )
            {
              v80 = v79 - 1;
              if ( v80 )
              {
                if ( v80 == 1 )
                {
                  Sleep(0xAu);
                }
              }
              else
              {
                EnterCriticalSection((LPCRITICAL_SECTION)(v63 + 336));
                v81 = (int)SessionId;
                *(_DWORD *)(v63 + 380) = (_DWORD)SessionId;
                if ( v81 == 1 )
                {
                  v77 = *(_DWORD *)(v63 + 272) != 0;
                }
                if ( v63 != -336 )
                {
                  LeaveCriticalSection((LPCRITICAL_SECTION)(v63 + 336));
                }
                if ( !v77 )
                {
                  CApplication::ProcessPendingPLMExemptionChange((CApplication *)v63);
                }
              }
            }
            else
            {
              EnterCriticalSection((LPCRITICAL_SECTION)(v63 + 280));
              *(_DWORD *)(v63 + 324) = v66;
              if ( v66 < *(_DWORD *)(v63 + 328) )
              {
                v77 = *(_DWORD *)(v63 + 272) != 0;
              }
              if ( v63 != -280 )
              {
                LeaveCriticalSection((LPCRITICAL_SECTION)(v63 + 280));
              }
              if ( !v77 )
              {
                CApplication::ProcessPendingSoundLevelNotification((CApplication *)v63);
              }
            }
          }
          v76 >>= 3;
        }
        while ( v76 );
        if ( !v66 && !v67 )
        {
          if ( (_DWORD)SessionId == 1 )
          {
            *(_DWORD *)(v63 + 620) = 1;
            *(_QWORD *)(v63 + 624) = 1LL;
            *(_QWORD *)(v63 + 632) = 1LL;
            *(_DWORD *)(v63 + 640) = 1;
            *(_DWORD *)(v63 + 644) = 1;
          }
          else if ( *(_DWORD *)(v63 + 620) != 6 )
          {
            *(_DWORD *)(v63 + 620) = 6;
            *(_QWORD *)(v63 + 624) = 1LL;
            *(_QWORD *)(v63 + 632) = 1LL;
          }
        }
        v61 = (_RTL_CRITICAL_SECTION *)((char *)v97 + 32);
        if ( v97 != (CApplicationManager *)-32LL )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v97 + 32));
        }
        v60 = v95;
        v62 = v98;
      }
    }
    while ( v62 );
    v59 = v97;
  }
  if ( v61 )
  {
    LeaveCriticalSection(v61);
  }
  v88 = v94;
  v89 = (_RTL_CRITICAL_SECTION *)((char *)v94 + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)v94 + 32));
  v91 = (_QWORD *)*((_QWORD *)v88 + 9);
  while ( v91 )
  {
    v92 = v91[2];
    v91 = (_QWORD *)*v91;
    if ( !*(_DWORD *)(v92 + 456) )
    {
      v93 = *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1 - *(_QWORD *)(v92 + 560);
      if ( *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1 == *(_QWORD *)(v92 + 560) )
      {
        v93 = *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4 - *(_QWORD *)(v92 + 568);
      }
      if ( v93 )
      {
        v14 = 1;
        break;
      }
    }
  }
  if ( v89 )
  {
    LeaveCriticalSection(v89);
  }
  if ( v14 )
  {
    CApplicationManager::SendBackgroundStreamStateChangedNotifiction(v59);
  }
  if ( *((_DWORD *)pv + 116) )
  {
    if ( Microsoft_Windows_AudioEnableBits < 0 )
    {
      McTemplateU0zqq_EventWriteTransfer(
        v90,
        &EVT_PBM_STREAM_STOPPED,
        *((const wchar_t **)v94 + 3),
        *((_DWORD *)pv + 40),
        (char)v107);
    }
  }
  return 0LL;
}
