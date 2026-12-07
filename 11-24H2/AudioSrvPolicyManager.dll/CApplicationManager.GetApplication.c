/*
 * XREFs of ?GetApplication@CApplicationManager@@QEAAJPEBG_KKPEAPEAVCApplication@@HPEAH@Z
 * Callers:
 *     ?GetSoundLevel@CApplicationManager@@QEAA?AW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@PEAVCProcess@@PEAW4AUDIO_DIRECTION@@PEAW4_AUDIO_STREAM_CATEGORY@@PEBG@Z
 *     ?IsPlaying@CApplicationManager@@QEAAHPEAVCProcess@@H@Z
 *     ?OnApplicationClosed@CApplicationManager@@QEAAJPEBG_KK@Z
 *     ?OnApplicationStateChanged@CApplicationManager@@QEAAJPEBG_KKW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0002@@@Z
 *     ?ProcessInteractivityNotification@CApplicationManager@@QEAAJPEBG_KW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@K@Z
 *     ?Register@CApplicationManager@@IEAAJPEAVCProcess@@@Z
 *     ?RegisterSession@CProcess@@UEAAJPEAUIAudioSessionInfo@@@Z
 *     ?UpdateApplicationState@CApplicationManager@@QEAAJPEBG_KHKPEAPEAVCApplication@@PEAH@Z
 *     ?UpdateHostedApplicationState@CApplicationManager@@QEAAJPEBG_KKHPEAPEAVCApplication@@PEAH@Z
 * Callees:
 *     ??$MakeAndInitialize@VCApplication@@V1@AEAPEBGAEA_KAEAK@Details@WRL@Microsoft@@YAJPEAPEAVCApplication@@AEAPEBGAEA_KAEAK@Z
 *     ?AddHead@?$CAtlList@PEAVCHostedAppInteractivity@@V?$CElementTraits@PEAVCHostedAppInteractivity@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCHostedAppInteractivity@@@Z
 *     ?AudPolicyLogError@@YAXPEBDHJ@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAudioStreamPreStartContext@@@Details@WRL@Microsoft@@UEAAKXZ
 *     __security_check_cookie
 *     WPP_SF_d
 *     WPP_SF_S
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationManager::GetApplication(
        CApplicationManager *this,
        const unsigned __int16 *a2,
        __int64 a3,
        int a4,
        struct CApplication **a5,
        int a6,
        int *a7)
{
  int v10; // esi
  int v11; // r12d
  CApplication *v12; // rdi
  _RTL_CRITICAL_SECTION *v13; // r13
  _QWORD *v14; // rbx
  int *v15; // r14
  __int64 result; // rax
  int v17; // eax
  volatile int *v18; // rdx
  const wchar_t *v19; // rax
  int *v20; // rbx
  __int64 v21; // [rsp+0h] [rbp-338h] BYREF
  int v22; // [rsp+30h] [rbp-308h] BYREF
  CApplication *v23; // [rsp+38h] [rbp-300h] BYREF
  int *v24; // [rsp+40h] [rbp-2F8h]
  PCWSTR applicationUserModelId; // [rsp+48h] [rbp-2F0h]
  UINT32 packageRelativeApplicationIdLength; // [rsp+50h] [rbp-2E8h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+54h] [rbp-2E4h] BYREF
  UINT32 v28; // [rsp+58h] [rbp-2E0h] BYREF
  UINT32 v29; // [rsp+5Ch] [rbp-2DCh] BYREF
  int v30; // [rsp+60h] [rbp-2D8h]
  struct CApplication **v31; // [rsp+68h] [rbp-2D0h]
  const unsigned __int16 *v32; // [rsp+70h] [rbp-2C8h] BYREF
  _RTL_CRITICAL_SECTION *v33; // [rsp+78h] [rbp-2C0h]
  int *v34; // [rsp+80h] [rbp-2B8h]
  __int64 v35; // [rsp+88h] [rbp-2B0h] BYREF
  _QWORD *v36; // [rsp+90h] [rbp-2A8h]
  _RTL_CRITICAL_SECTION *v37; // [rsp+98h] [rbp-2A0h]
  ATL::CAtlException *v38; // [rsp+A0h] [rbp-298h] BYREF
  WCHAR packageFamilyName[2]; // [rsp+B0h] [rbp-288h] BYREF
  __int128 v40; // [rsp+B4h] [rbp-284h]
  __int128 v41; // [rsp+C4h] [rbp-274h]
  __int128 v42; // [rsp+D4h] [rbp-264h]
  __int128 v43; // [rsp+E4h] [rbp-254h]
  __int128 v44; // [rsp+F4h] [rbp-244h]
  __int128 v45; // [rsp+104h] [rbp-234h]
  __int128 v46; // [rsp+114h] [rbp-224h]
  __int64 v47; // [rsp+124h] [rbp-214h]
  int v48; // [rsp+12Ch] [rbp-20Ch]
  __int16 v49; // [rsp+130h] [rbp-208h]
  WCHAR v50[2]; // [rsp+140h] [rbp-1F8h] BYREF
  __int128 v51; // [rsp+144h] [rbp-1F4h]
  __int128 v52; // [rsp+154h] [rbp-1E4h]
  __int128 v53; // [rsp+164h] [rbp-1D4h]
  __int128 v54; // [rsp+174h] [rbp-1C4h]
  __int128 v55; // [rsp+184h] [rbp-1B4h]
  __int128 v56; // [rsp+194h] [rbp-1A4h]
  __int128 v57; // [rsp+1A4h] [rbp-194h]
  __int64 v58; // [rsp+1B4h] [rbp-184h]
  int v59; // [rsp+1BCh] [rbp-17Ch]
  __int16 v60; // [rsp+1C0h] [rbp-178h]
  WCHAR v61[2]; // [rsp+1D0h] [rbp-168h] BYREF
  __int128 v62; // [rsp+1D4h] [rbp-164h]
  __int128 v63; // [rsp+1E4h] [rbp-154h]
  __int128 v64; // [rsp+1F4h] [rbp-144h]
  __int128 v65; // [rsp+204h] [rbp-134h]
  __int128 v66; // [rsp+214h] [rbp-124h]
  __int128 v67; // [rsp+224h] [rbp-114h]
  __int128 v68; // [rsp+234h] [rbp-104h]
  __int128 v69; // [rsp+244h] [rbp-F4h]
  WCHAR packageRelativeApplicationId[2]; // [rsp+260h] [rbp-D8h] BYREF
  __int128 v71; // [rsp+264h] [rbp-D4h]
  __int128 v72; // [rsp+274h] [rbp-C4h]
  __int128 v73; // [rsp+284h] [rbp-B4h]
  __int128 v74; // [rsp+294h] [rbp-A4h]
  __int128 v75; // [rsp+2A4h] [rbp-94h]
  __int128 v76; // [rsp+2B4h] [rbp-84h]
  __int128 v77; // [rsp+2C4h] [rbp-74h]
  __int128 v78; // [rsp+2D4h] [rbp-64h]

  applicationUserModelId = a2;
  v32 = a2;
  v35 = a3;
  v22 = a4;
  v31 = a5;
  v24 = a7;
  v34 = a7;
  v10 = -2147023728;
  v11 = 0;
  v12 = 0LL;
  v23 = 0LL;
  v30 = 0;
  v13 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  v33 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v37 = v13;
  *(_DWORD *)packageFamilyName = 0;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0;
  v49 = 0;
  *(_DWORD *)packageRelativeApplicationId = 0;
  v71 = 0LL;
  v72 = 0LL;
  v73 = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  packageFamilyNameLength = 65;
  packageRelativeApplicationIdLength = 66;
  *a5 = 0LL;
  ParseApplicationUserModelId(
    applicationUserModelId,
    &packageFamilyNameLength,
    packageFamilyName,
    &packageRelativeApplicationIdLength,
    packageRelativeApplicationId);
  v36 = (_QWORD *)((char *)this + 72);
  v14 = (_QWORD *)*((_QWORD *)this + 9);
  while ( v14 )
  {
    v12 = (CApplication *)v14[2];
    v14 = (_QWORD *)*v14;
    v23 = v12;
    *(_DWORD *)v50 = 0;
    v51 = 0LL;
    v52 = 0LL;
    v53 = 0LL;
    v54 = 0LL;
    v55 = 0LL;
    v56 = 0LL;
    v57 = 0LL;
    v58 = 0LL;
    v59 = 0;
    v60 = 0;
    *(_DWORD *)v61 = 0;
    v62 = 0LL;
    v63 = 0LL;
    v64 = 0LL;
    v65 = 0LL;
    v66 = 0LL;
    v67 = 0LL;
    v68 = 0LL;
    v69 = 0LL;
    v29 = 65;
    v28 = 66;
    ParseApplicationUserModelId(*((PCWSTR *)v12 + 3), &v29, v50, &v28, v61);
    if ( !(unsigned int)_o__wcsicmp(*((_QWORD *)v12 + 3), (__int64)applicationUserModelId)
      && *((_DWORD *)v12 + 53) == a4
      && *((_QWORD *)v12 + 87) == a3 )
    {
      v10 = 0;
      goto LABEL_7;
    }
    if ( !(unsigned int)_o__wcsicmp((__int64)v50, (__int64)packageFamilyName)
      && (!(unsigned int)_o__wcsicmp((__int64)v61, (__int64)L"ppleae38af2e007f4358a809ac99a64a67c1")
       || !(unsigned int)_o__wcsicmp(
                           (__int64)packageRelativeApplicationId,
                           (__int64)L"ppleae38af2e007f4358a809ac99a64a67c1")
       || !(unsigned int)_o__wcsicmp((__int64)packageFamilyName, (__int64)L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe"))
      && *((_DWORD *)v12 + 53) == a4 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x19u,
          &WPP_59e035d602913b4e0b92a83edb8064c8_Traceguids,
          applicationUserModelId);
      }
      v10 = 0;
LABEL_7:
      v15 = v24;
LABEL_8:
      *v31 = v12;
      goto LABEL_9;
    }
  }
  if ( !a6 )
  {
    goto LABEL_7;
  }
  v17 = Microsoft::WRL::Details::MakeAndInitialize<CApplication,CApplication,unsigned short const * &,unsigned __int64 &,unsigned long &>(
          &v23,
          &v32,
          &v35,
          &v22);
  v10 = v17;
  if ( v17 < 0 )
  {
    v15 = v24;
    goto LABEL_42;
  }
  try
  {
    v10 = 0;
    ATL::CAtlList<CHostedAppInteractivity *,ATL::CElementTraits<CHostedAppInteractivity *>>::AddHead(v36, &v23);
    v19 = applicationUserModelId;
    v15 = v24;
  }
  catch ( ATL::CAtlException *v38 )
  {
    v18 = (volatile int *)&v21;
    v20 = (int *)v38;
    if ( *(_DWORD *)v38 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    v22 = *v20;
    v10 = v22;
    v13 = v33;
    v15 = v34;
    if ( v22 >= 0 )
    {
      v19 = v32;
      goto LABEL_35;
    }
    v11 = v30;
LABEL_42:
    if ( v23 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioStreamPreStartContext>::Release(
        (__int64)v23,
        v18);
    }
LABEL_9:
    if ( v15 )
    {
      *v15 = v11;
    }
    if ( v10 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, &WPP_59e035d602913b4e0b92a83edb8064c8_Traceguids, v10);
      }
      AudPolicyLogError("CApplicationManager::GetApplication", 1422, v10);
    }
    if ( v13 )
    {
      LeaveCriticalSection(v13);
    }
    result = (unsigned int)v10;
  }
LABEL_35:
  v11 = 1;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, &WPP_59e035d602913b4e0b92a83edb8064c8_Traceguids, v19);
  }
  v12 = v23;
  goto LABEL_8;
}
