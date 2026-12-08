/*
 * XREFs of ?OnStreamStarted@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_78bc9aa717e0c7ae8337a2b0ddd14613__void_::_Do_call
 * Callees:
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?ApplyPBMPolicyForAllAppsInSession@CApplicationManager@@QEAAJKH@Z
 *     ?ApplySmtcRelatedPolicy@CApplication@@QEAAXXZ
 *     ?CleanupBCMStartupLatencyGracePeriod@CApplication@@QEAAXXZ
 *     ?CommitGoodFaithPLMExemption@CApplication@@QEAAJXZ
 *     ?DeleteInactivityTimer@CProcess@@QEAAXXZ
 *     ?EnsureBamExemption@CProcess@@IEAAXXZ
 *     ?GetActiveRenderStreamCount@CProcess@@QEAAIK@Z
 *     ?GetActiveStreamCountStatsForEndpoint@CProcess@@IEAAJPEBGHPEAPEAI@Z
 *     ?HasBackgroundAudioTask@CApplication@@QEAAHXZ
 *     ?IsBackgroundMediaRecordingCapable@CApplication@@QEAAHXZ
 *     ?IsUnrestrictedBackgroundAudioCapable@CApplication@@QEAAHXZ
 *     ?OnRenderCommunicationsStreamStateChanged@CDuckingManager@@QEAAJPEAUIAudioSessionInfo@@W4_AudioStreamState@@1PEAUIAudioStreamInfo@@@Z
 *     ?RemoveAudioPlaybackRestriction@CApplication@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendBackgroundStreamStateChangedNotifiction@CApplicationManager@@QEAAXXZ
 *     ?SendTrackStateNotification@CApplication@@QEAAJW4__MIDL___MIDL_itf_audiosrv_0000_0000_0003@@@Z
 *     ?StreamTypeToString@@YAPEBGW4SYSTEM_AUDIO_STREAM_TYPE@@@Z
 *     ?TsSessionCreate@@YAJKPEAPEAVTSSession@@@Z
 *     ?UpdatePolicyGainsFromStreamClassPolicyTable@@YAJPEAVTSSession@@PEBGKHHPEAUIDuckingController@@PEAH@Z
 *     ?UpdateVolumeForAllAppsInSession@CApplicationManager@@QEAAJKW4AudioVolumeChangeType@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0zqq_EventWriteTransfer
 *     WPP_SF_dSd
 *     WPP_SF_dSS
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CApplicationManager::OnStreamStarted(
        CApplicationManager *this,
        CApplication **a2,
        struct IAudioSessionInfo *a3,
        struct IAudioStreamInfo *a4)
{
  CApplicationManager *v6; // r13
  int v7; // ebx
  unsigned int v8; // eax
  const wchar_t *v9; // rax
  __int64 v10; // r8
  unsigned int v11; // eax
  CProcess *v12; // rbx
  int v14; // eax
  IMAGE_DOS_HEADER *v15; // rdx
  int v16; // ecx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  _DWORD *v20; // rdx
  __int64 v21; // r8
  int v22; // esi
  int v23; // r9d
  int v24; // ecx
  int v25; // edi
  int v26; // r9d
  int v27; // ebx
  int v28; // r9d
  int v29; // r11d
  __int64 v30; // r9
  int v31; // r15d
  __int64 v32; // rsi
  __int64 v33; // rdi
  int *v34; // rbx
  __int64 v35; // r14
  __int64 v36; // rax
  CProcess *v37; // rax
  int v38; // ecx
  DWORD v39; // r13d
  __int64 v40; // rsi
  _RTL_CRITICAL_SECTION *v41; // r12
  __int64 v42; // rcx
  __int64 v43; // rax
  int v44; // eax
  unsigned int v45; // ebx
  unsigned __int64 v46; // r9
  __int64 v47; // rdx
  int v48; // ebx
  bool v49; // zf
  CApplicationManager *v50; // rbx
  struct TSSession *v51; // rdi
  struct IDuckingController *v52; // rsi
  unsigned int v53; // r14d
  unsigned __int16 *v54; // r13
  int updated; // eax
  int v56; // eax
  CApplication *v57; // [rsp+40h] [rbp-39h] BYREF
  int v58; // [rsp+48h] [rbp-31h]
  unsigned int v59; // [rsp+4Ch] [rbp-2Dh]
  struct IDuckingController *v60; // [rsp+50h] [rbp-29h] BYREF
  unsigned __int16 *v61; // [rsp+58h] [rbp-21h]
  CApplicationManager *v62; // [rsp+60h] [rbp-19h]
  struct IDuckingController *v63; // [rsp+68h] [rbp-11h]
  _RTL_CRITICAL_SECTION *v64; // [rsp+70h] [rbp-9h]
  CProcess **v65; // [rsp+78h] [rbp-1h]
  CApplication **v66; // [rsp+80h] [rbp+7h]
  CApplicationManager **v67; // [rsp+88h] [rbp+Fh]
  char v68; // [rsp+90h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  CApplicationManager *v70; // [rsp+E0h] [rbp+67h] BYREF
  CProcess *v71; // [rsp+E8h] [rbp+6Fh] BYREF
  struct TSSession *v72; // [rsp+F8h] [rbp+7Fh] BYREF

  v71 = (CProcess *)a2;
  v70 = this;
  v6 = g_ApplicationManager;
  v62 = g_ApplicationManager;
  v57 = a2[28];
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    v7 = (*(__int64 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 48LL))(a4);
    v8 = (*(__int64 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 56LL))(a4);
    v9 = StreamTypeToString(v8);
    WPP_SF_dSd(WPP_GLOBAL_Control->Logger, 0xAu, v10, *((_DWORD *)v71 + 40), v9, v7);
  }
  v11 = (*(__int64 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 48LL))(a4);
  v12 = v71;
  if ( v11 >= 0x18 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      47LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\workitem.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  LODWORD(v70) = v11;
  v14 = (*(__int64 (__fastcall **)(CProcess *))(*(_QWORD *)v71 + 96LL))(v71);
  v15 = &_ImageBase;
  if ( !v14 )
  {
    goto LABEL_13;
  }
  v16 = (int)v70;
  if ( !dword_180053FA0[(unsigned int)v70] )
  {
    goto LABEL_14;
  }
  if ( (*(unsigned int (__fastcall **)(CProcess *, IMAGE_DOS_HEADER *))(*(_QWORD *)v12 + 136LL))(v12, &_ImageBase) )
  {
LABEL_13:
    v16 = (int)v70;
    goto LABEL_14;
  }
  v17 = (*(__int64 (__fastcall **)(CProcess *))(*(_QWORD *)v12 + 376LL))(v12);
  v16 = (int)v70;
  if ( !v17 )
  {
    v16 = 0;
  }
  LODWORD(v70) = v16;
LABEL_14:
  if ( v16 == 3
    && !(*(unsigned int (__fastcall **)(struct IAudioStreamInfo *, IMAGE_DOS_HEADER *))(*(_QWORD *)a4 + 56LL))(a4, v15) )
  {
    CDuckingManager::OnRenderCommunicationsStreamStateChanged(v18, (__int64)a3, v19, 1, (__int64)a4);
  }
  v65 = &v71;
  v66 = &v57;
  v67 = &v70;
  v68 = 1;
  v61 = (unsigned __int16 *)(*(__int64 (__fastcall **)(struct IAudioSessionInfo *, IMAGE_DOS_HEADER *))(*(_QWORD *)a3 + 72LL))(
                              a3,
                              v15);
  v22 = 0;
  v23 = 0;
  v24 = *((_DWORD *)v71 + 68);
  if ( v24 > 0 )
  {
    v21 = 0LL;
    do
    {
      if ( v21 < 0 || v23 >= v24 )
      {
        ATL::_AtlRaiseException();
        __debugbreak();
      }
      v20 = *(_DWORD **)(v21 + *((_QWORD *)v71 + 33));
      v22 += v20[11];
      ++v23;
      v21 += 8LL;
    }
    while ( v23 < v24 );
  }
  v25 = 0;
  v26 = 0;
  if ( v24 > 0 )
  {
    v21 = 0LL;
    do
    {
      if ( v21 < 0 || v26 >= v24 )
      {
        ATL::_AtlRaiseException();
        __debugbreak();
      }
      v20 = *(_DWORD **)(v21 + *((_QWORD *)v71 + 33));
      v25 += v20[10];
      ++v26;
      v21 += 8LL;
    }
    while ( v26 < v24 );
  }
  v27 = 0;
  v28 = 0;
  if ( v24 > 0 )
  {
    v21 = 0LL;
    do
    {
      if ( v21 < 0 || v28 >= v24 )
      {
        ATL::_AtlRaiseException();
        __debugbreak();
      }
      v20 = *(_DWORD **)(v21 + *((_QWORD *)v71 + 33));
      v27 += v20[2];
      ++v28;
      v21 += 8LL;
    }
    while ( v28 < v24 );
  }
  v29 = 0;
  v30 = 0LL;
  if ( v24 > 0 )
  {
    v21 = 0LL;
    do
    {
      if ( v21 < 0 || (int)v30 >= v24 )
      {
        ATL::_AtlRaiseException();
        __debugbreak();
      }
      v20 = *(_DWORD **)(v21 + *((_QWORD *)v71 + 33));
      v29 += v20[1];
      v30 = (unsigned int)(v30 + 1);
      v21 += 8LL;
    }
    while ( (int)v30 < v24 );
  }
  v31 = v22 + v25 + v29 + v27;
  v32 = (*(unsigned __int8 (__fastcall **)(struct IAudioStreamInfo *, _DWORD *, __int64, __int64))(*(_QWORD *)a4 + 64LL))(
          a4,
          v20,
          v21,
          v30);
  v33 = (unsigned int)v70;
  v34 = (int *)v71;
  v35 = *((int *)v71 + 78);
  if ( (int)CProcess::GetActiveStreamCountStatsForEndpoint(v71, v61, v32, (unsigned int **)&v72) >= 0 )
  {
    ++*((_DWORD *)v72 + v33);
    if ( (_DWORD)v32 )
    {
      ++v34[77];
    }
    else
    {
      ++v34[76];
      if ( (unsigned int)CProcess::GetActiveRenderStreamCount((CProcess *)v34, 3u)
        || (unsigned int)CProcess::GetActiveRenderStreamCount((CProcess *)v34, 8u) )
      {
        v34[78] = 0;
      }
      else if ( (unsigned int)CProcess::GetActiveRenderStreamCount((CProcess *)v34, 2u) )
      {
        v34[78] = 1;
      }
      else
      {
        v34[78] = (unsigned int)CProcess::GetActiveRenderStreamCount((CProcess *)v34, 0xBu)
               || (unsigned int)CProcess::GetActiveRenderStreamCount((CProcess *)v34, 0xAu)
               || (unsigned int)CProcess::GetActiveRenderStreamCount((CProcess *)v34, 1u)
                ? 2
                : ((unsigned int)CProcess::GetActiveRenderStreamCount((CProcess *)v34, 7u) == 0) + 3;
      }
    }
    if ( v34[77] + v34[76] == 1 )
    {
      CProcess::EnsureBamExemption((CProcess *)v34);
    }
  }
  v36 = v34[78];
  if ( (_DWORD)v35 != (_DWORD)v36
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_dSS(
      WPP_GLOBAL_Control->Logger,
      (__int64)off_18004F628[v36],
      (__int64)WPP_GLOBAL_Control,
      v34[40],
      off_18004F628[v35],
      off_18004F628[v36]);
  }
  if ( (*(unsigned __int8 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 64LL))(a4)
    || (_DWORD)v70 == 2
    || CApplication::IsUnrestrictedBackgroundAudioCapable(v57) )
  {
    v37 = v71;
    if ( *((_DWORD *)v71 + 119) == 3 )
    {
      *(_QWORD *)((char *)v71 + 476) = 0LL;
      *((_DWORD *)v37 + 121) = 4;
    }
    CApplication::RemoveAudioPlaybackRestriction(v57);
    CProcess::DeleteInactivityTimer(v71);
    CApplication::CleanupBCMStartupLatencyGracePeriod(v57);
  }
  v38 = (int)v70;
  if ( (_DWORD)v70 == 2 )
  {
    CApplication::ApplySmtcRelatedPolicy(v57);
    v38 = (int)v70;
  }
  if ( *((_DWORD *)v71 + 106)
    && (v38 == 2 || CApplication::IsUnrestrictedBackgroundAudioCapable(v57))
    && *((_DWORD *)v57 + 108) )
  {
    CApplication::CommitGoodFaithPLMExemption(v57);
  }
  if ( (*(unsigned __int8 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 64LL))(a4)
    && (unsigned int)CApplication::IsBackgroundMediaRecordingCapable(v57) )
  {
    CApplicationManager::ApplyPBMPolicyForAllAppsInSession(v6, *((_DWORD *)v57 + 53), 0);
  }
  v58 = 0;
  v60 = 0LL;
  (**(void (__fastcall ***)(struct IAudioStreamInfo *, GUID *, struct IDuckingController **))a4)(
    a4,
    &GUID_390561ae_7375_4558_aff9_667acfe35ac5,
    &v60);
  v63 = v60;
  (*(void (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 64LL))(a4);
  v59 = (unsigned int)v70;
  v39 = *((_DWORD *)v71 + 41);
  v40 = HIBYTE(v39);
  v41 = (_RTL_CRITICAL_SECTION *)((char *)g_ApplicationManager + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)g_ApplicationManager + 32));
  v64 = v41;
  v72 = 0LL;
  EnterCriticalSection(&stru_180061648);
  v42 = *(_QWORD *)(qword_1800616F8
                  + 16
                  * (qword_180061710 & (0x100000001B3LL
                                      * (v40 ^ (0x100000001B3LL
                                              * (BYTE2(v39) ^ (0x100000001B3LL
                                                             * (BYTE1(v39) ^ (0x100000001B3LL
                                                                            * ((unsigned __int8)v39 ^ 0xCBF29CE484222325uLL)))))))))
                  + 8);
  if ( v42 == qword_1800616E8 )
  {
LABEL_81:
    v42 = 0LL;
  }
  else
  {
    while ( v39 != *(_DWORD *)(v42 + 16) )
    {
      if ( v42 == *(_QWORD *)(qword_1800616F8
                            + 16
                            * (qword_180061710 & (0x100000001B3LL
                                                * (v40 ^ (0x100000001B3LL
                                                        * (BYTE2(v39) ^ (0x100000001B3LL
                                                                       * (BYTE1(v39) ^ (0x100000001B3LL
                                                                                      * ((unsigned __int8)v39 ^ 0xCBF29CE484222325uLL)))))))))) )
      {
        goto LABEL_81;
      }
      v42 = *(_QWORD *)(v42 + 8);
    }
  }
  v43 = qword_1800616E8;
  if ( v42 )
  {
    v43 = v42;
  }
  if ( v43 == qword_1800616E8 )
  {
    LeaveCriticalSection(&stru_180061648);
    v44 = TsSessionCreate(v39, &v72);
    v45 = v44;
    if ( v44 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1078LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
        (const char *)(unsigned int)v44);
      v46 = v45;
      v47 = 1695LL;
      goto LABEL_87;
    }
    v51 = v72;
  }
  else
  {
    v51 = *(struct TSSession **)(v43 + 24);
    LeaveCriticalSection(&stru_180061648);
  }
  LODWORD(v72) = 0;
  v52 = v63;
  v53 = v59;
  v54 = v61;
  updated = UpdatePolicyGainsFromStreamClassPolicyTable(v51, v61, v59, 1, 0, v63, (int *)&v72);
  if ( updated >= 0 )
  {
    v48 = (int)v72;
    v56 = UpdatePolicyGainsFromStreamClassPolicyTable(v51, v54, v53, 0, 0, v52, (int *)&v72);
    if ( v56 >= 0 )
    {
      if ( v48 || (_DWORD)v72 )
      {
        v48 = 1;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1707LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
        (const char *)(unsigned int)v56);
    }
    if ( v41 )
    {
      LeaveCriticalSection(v41);
    }
    goto LABEL_90;
  }
  v46 = (unsigned int)updated;
  v47 = 1700LL;
LABEL_87:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v47,
    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
    (const char *)v46);
  if ( v41 )
  {
    LeaveCriticalSection(v41);
  }
  v48 = v58;
LABEL_90:
  if ( v60 )
  {
    (*(void (__fastcall **)(struct IDuckingController *))(*(_QWORD *)v60 + 16LL))(v60);
  }
  v49 = v48 == 0;
  v50 = v62;
  if ( !v49 )
  {
    CApplicationManager::UpdateVolumeForAllAppsInSession((__int64)v62, *((_DWORD *)v57 + 53), 3u);
  }
  CApplicationManager::ApplyPBMPolicyForAllAppsInSession(v50, *((_DWORD *)v57 + 53), 0);
  if ( ((unsigned int)((_DWORD)v70 - 1) <= 1 || (unsigned int)((_DWORD)v70 - 10) <= 1) && !v31 )
  {
    CApplication::SendTrackStateNotification((__int64)v57);
  }
  if ( (unsigned int)CApplication::HasBackgroundAudioTask(v57) )
  {
    CApplicationManager::SendBackgroundStreamStateChangedNotifiction(v50);
  }
  if ( *((_DWORD *)v71 + 106) )
  {
    if ( Microsoft_Windows_AudioEnableBits < 0 )
    {
      McTemplateU0zqq_EventWriteTransfer(
        (__int64)v71,
        &EVT_PBM_STREAM_STARTED,
        *((const wchar_t **)v57 + 3),
        *((_DWORD *)v71 + 40),
        (char)v70);
    }
  }
  return 0LL;
}
