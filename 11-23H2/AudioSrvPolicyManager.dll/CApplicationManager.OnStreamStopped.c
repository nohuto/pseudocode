/*
 * XREFs of ?OnStreamStopped@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_318849112bdacfedbf03f674f146fe6c__void_::_Do_call
 * Callees:
 *     ??$try_com_query_to@UIDuckingController@@AEAPEAUIAudioStreamInfo@@@wil@@YA_NAEAPEAUIAudioStreamInfo@@PEAPEAUIDuckingController@@@Z
 *     ??1?$com_ptr_t@UIAudioSessionPolicyControl@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?ApplyPBMPolicyForAllAppsInSession@CApplicationManager@@QEAAJKH@Z
 *     ?GetActiveRenderStreamCount@CProcess@@QEAAIK@Z
 *     ?GetTotalActiveCaptureStreamCount@CApplication@@QEAAIXZ
 *     ?HasBackgroundAudioTask@CApplication@@QEAAHXZ
 *     ?IsBackgroundMediaRecordingCapable@CApplication@@QEAAHXZ
 *     ?IsUnrestrictedBackgroundAudioCapable@CApplication@@QEAAHXZ
 *     ?OnRenderCommunicationsStreamStateChanged@CDuckingManager@@QEAAJPEAUIAudioSessionInfo@@W4_AudioStreamState@@1PEAUIAudioStreamInfo@@@Z
 *     ?RestrictAudioPlaybackToPrimaryCategories@CApplication@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendBackgroundStreamStateChangedNotifiction@CApplicationManager@@QEAAXXZ
 *     ?SendTrackStateNotification@CApplication@@QEAAJW4__MIDL___MIDL_itf_audiosrv_0000_0000_0003@@@Z
 *     ?StartInactivityTimer@CProcess@@QEAAXXZ
 *     ?StreamTypeToString@@YAPEBGW4SYSTEM_AUDIO_STREAM_TYPE@@@Z
 *     ?TsSessionIdUpdateStreamClassPolicyGains@@YAJKPEBGKHPEAUIDuckingController@@PEAH@Z
 *     ?UpdateStreamCountAndProcessCategory@CProcess@@IEAAXPEBGKHHPEAHPEAW4_APPLICATION_CATEGORY@@@Z
 *     ?UpdateVolumeForAllAppsInSession@CApplicationManager@@QEAAJKW4AudioVolumeChangeType@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0zqq_EventWriteTransfer
 *     WPP_SF_dSd
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationManager::OnStreamStopped(
        CApplicationManager *this,
        struct CProcess *a2,
        struct IAudioSessionInfo *a3,
        struct IAudioStreamInfo *a4)
{
  CApplicationManager *v6; // rsi
  int v7; // ebx
  unsigned int v8; // eax
  const wchar_t *v9; // rax
  __int64 v10; // r8
  unsigned int v11; // eax
  CProcess *v12; // rbx
  int v14; // ecx
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned __int16 *v17; // r14
  unsigned __int8 v18; // al
  int v19; // edx
  int v20; // ecx
  CProcess *v21; // rax
  struct IDuckingController *v22; // rbx
  int v23; // [rsp+40h] [rbp-40h] BYREF
  struct IDuckingController *v24; // [rsp+48h] [rbp-38h] BYREF
  CApplication *v25[4]; // [rsp+50h] [rbp-30h] BYREF
  char v26; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  CApplicationManager *v28; // [rsp+B0h] [rbp+30h] BYREF
  CProcess *v29; // [rsp+B8h] [rbp+38h] BYREF
  struct IAudioStreamInfo *v30; // [rsp+C8h] [rbp+48h] BYREF

  v30 = a4;
  v29 = a2;
  v28 = this;
  v6 = g_ApplicationManager;
  v25[0] = *((CApplication **)a2 + 28);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    v7 = (*(__int64 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 48LL))(a4);
    v8 = (*(__int64 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 56LL))(a4);
    v9 = StreamTypeToString(v8);
    WPP_SF_dSd(WPP_GLOBAL_Control->Logger, 0xBu, v10, *((_DWORD *)v29 + 40), v9, v7);
  }
  v11 = (*(__int64 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 48LL))(a4);
  v12 = v29;
  if ( v11 >= 0x18 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      173LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\workitem.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  LODWORD(v28) = v11;
  if ( !(*(unsigned int (__fastcall **)(CProcess *))(*(_QWORD *)v29 + 96LL))(v29) )
  {
    goto LABEL_12;
  }
  v14 = (int)v28;
  if ( !dword_180053FA0[(unsigned int)v28] )
  {
    goto LABEL_13;
  }
  if ( (*(unsigned int (__fastcall **)(CProcess *))(*(_QWORD *)v12 + 136LL))(v12)
    || (*(unsigned int (__fastcall **)(CProcess *))(*(_QWORD *)v12 + 376LL))(v12) )
  {
LABEL_12:
    v14 = (int)v28;
  }
  else
  {
    v14 = 0;
    LODWORD(v28) = 0;
  }
LABEL_13:
  if ( v14 == 3 && !(*(unsigned int (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 56LL))(a4) )
  {
    CDuckingManager::OnRenderCommunicationsStreamStateChanged(v15, (__int64)a3, v16, 0, (__int64)a4);
  }
  v25[1] = (CApplication *)&v29;
  v25[2] = (CApplication *)v25;
  v25[3] = (CApplication *)&v28;
  v26 = 1;
  v17 = (unsigned __int16 *)(*(__int64 (__fastcall **)(struct IAudioSessionInfo *))(*(_QWORD *)a3 + 72LL))(a3);
  v18 = (*(__int64 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 64LL))(a4);
  CProcess::UpdateStreamCountAndProcessCategory(
    v29,
    v17,
    (unsigned int)v28,
    0,
    v18,
    &v23,
    (enum _APPLICATION_CATEGORY *)&v24);
  if ( v23 && (_DWORD)v24 == 1 )
  {
    v19 = *((_DWORD *)v29 + 120);
    v20 = v19 ? *((_DWORD *)v29 + 121) : *((_DWORD *)v29 + 78);
    if ( v20 != 1
      && !v19
      && !*((_DWORD *)v29 + 104)
      && !(unsigned int)CApplication::GetTotalActiveCaptureStreamCount(v25[0]) )
    {
      v21 = v29;
      if ( *((_DWORD *)v29 + 119) != 3 )
      {
        *((_DWORD *)v29 + 119) = 3;
        *((_DWORD *)v21 + 120) = 1;
        *((_DWORD *)v21 + 121) = 1;
      }
      if ( !*((_DWORD *)v25[0] + 52) && *((_DWORD *)v25[0] + 54) )
      {
        CApplication::RestrictAudioPlaybackToPrimaryCategories(v25[0]);
      }
      CProcess::StartInactivityTimer(v29);
    }
  }
  if ( (CApplication::IsUnrestrictedBackgroundAudioCapable(v25[0])
     || (unsigned int)CApplication::IsBackgroundMediaRecordingCapable(v25[0]))
    && !*((_DWORD *)v25[0] + 52)
    && !*((_DWORD *)v29 + 104) )
  {
    CProcess::StartInactivityTimer(v29);
  }
  if ( (*(unsigned __int8 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 64LL))(a4)
    && (unsigned int)CApplication::IsBackgroundMediaRecordingCapable(v25[0]) )
  {
    CApplicationManager::ApplyPBMPolicyForAllAppsInSession(v6, *((_DWORD *)v25[0] + 53), 0);
  }
  if ( ((unsigned int)((_DWORD)v28 - 1) <= 1 || (unsigned int)((_DWORD)v28 - 10) <= 1)
    && !(unsigned int)CProcess::GetActiveRenderStreamCount(v29, 0xBu)
    && !(unsigned int)CProcess::GetActiveRenderStreamCount(v29, 0xAu)
    && !(unsigned int)CProcess::GetActiveRenderStreamCount(v29, 2u)
    && !(unsigned int)CProcess::GetActiveRenderStreamCount(v29, 1u) )
  {
    CApplication::SendTrackStateNotification((__int64)v25[0]);
  }
  v23 = 0;
  v24 = 0LL;
  wil::try_com_query_to<IDuckingController,IAudioStreamInfo * &>(&v30, (__int64)&v24);
  v22 = v24;
  (*(void (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a4 + 64LL))(a4);
  TsSessionIdUpdateStreamClassPolicyGains(*((_DWORD *)v29 + 41), v17, (unsigned int)v28, 1, v22, &v23);
  wil::com_ptr_t<IAudioSessionPolicyControl,wil::err_returncode_policy>::~com_ptr_t<IAudioSessionPolicyControl,wil::err_returncode_policy>((__int64 *)&v24);
  if ( v23 )
  {
    CApplicationManager::UpdateVolumeForAllAppsInSession((__int64)v6, *((_DWORD *)v25[0] + 53), 3u);
  }
  CApplicationManager::ApplyPBMPolicyForAllAppsInSession(v6, *((_DWORD *)v25[0] + 53), 0);
  if ( (unsigned int)CApplication::HasBackgroundAudioTask(v25[0]) )
  {
    CApplicationManager::SendBackgroundStreamStateChangedNotifiction(v6);
  }
  if ( *((_DWORD *)v29 + 106) )
  {
    if ( Microsoft_Windows_AudioEnableBits < 0 )
    {
      McTemplateU0zqq_EventWriteTransfer(
        (__int64)v29,
        &EVT_PBM_STREAM_STOPPED,
        *((const wchar_t **)v25[0] + 3),
        *((_DWORD *)v29 + 40),
        (char)v28);
    }
  }
  return 0LL;
}
