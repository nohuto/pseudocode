/*
 * XREFs of ?GetApplication@CApplicationManager@@QEAAJPEBG_KKPEAPEAVCApplication@@HPEAH@Z
 * Callers:
 *     ?GetSoundLevel@CApplicationManager@@QEAA?AW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@PEAVCProcess@@PEAW4AUDIO_DIRECTION@@PEAW4_AUDIO_STREAM_CATEGORY@@PEBG@Z
 *     ?IsPlaying@CApplicationManager@@QEAAHPEAVCProcess@@H@Z
 *     ?OnApplicationClosed@CApplicationManager@@QEAAJPEBG_KK@Z
 *     ?OnApplicationStateChanged@CApplicationManager@@QEAAJPEBG_KKW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0002@@@Z
 *     ?ProcessInteractivityNotification@CApplicationManager@@QEAAJPEBG_KW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@K@Z
 *     ?Register@CApplicationManager@@IEAAJPEAVCProcess@@@Z
 *     ?UpdateApplicationState@CApplicationManager@@QEAAJPEBG_KHKPEAPEAVCApplication@@PEAH@Z
 *     _lambda_2f91230d5263cfdecd1c9667b3e483e9_::operator()
 * Callees:
 *     ??$MakeAndInitialize@VCApplication@@V1@AEAPEBGAEA_KAEAK@Details@WRL@Microsoft@@YAJPEAPEAVCApplication@@AEAPEBGAEA_KAEAK@Z
 *     ?AudPolicyLogError@@YAXPEBDHJ@Z
 *     ?NewNode@?$CAtlList@PEAVCApplication@@V?$CElementTraits@PEAVCApplication@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBQEAVCApplication@@PEAV312@1@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAudioStreamPreStartContext@@@Details@WRL@Microsoft@@UEAAKXZ
 *     __security_check_cookie
 *     memset_0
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
  const WCHAR *v7; // rsi
  struct CApplication **v9; // r12
  int *v10; // r13
  int v11; // r14d
  CApplication *v12; // rdi
  _RTL_CRITICAL_SECTION *v13; // r15
  _QWORD *v14; // rbx
  int v15; // eax
  volatile int *v16; // rdx
  __int64 v17; // r8
  __int64 *v18; // rbx
  __int64 *v19; // rax
  __int64 result; // rax
  int *v21; // rbx
  __int64 v22; // [rsp+0h] [rbp-338h] BYREF
  int v23; // [rsp+30h] [rbp-308h] BYREF
  CApplication *v24; // [rsp+38h] [rbp-300h] BYREF
  int v25; // [rsp+40h] [rbp-2F8h]
  __int64 v26; // [rsp+48h] [rbp-2F0h]
  UINT32 packageRelativeApplicationIdLength; // [rsp+50h] [rbp-2E8h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+54h] [rbp-2E4h] BYREF
  UINT32 v29; // [rsp+58h] [rbp-2E0h] BYREF
  UINT32 v30; // [rsp+5Ch] [rbp-2DCh] BYREF
  unsigned int v31; // [rsp+60h] [rbp-2D8h]
  const unsigned __int16 *v32; // [rsp+68h] [rbp-2D0h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+70h] [rbp-2C8h]
  int *v34; // [rsp+78h] [rbp-2C0h]
  __int64 v35; // [rsp+80h] [rbp-2B8h]
  __int64 v36; // [rsp+88h] [rbp-2B0h] BYREF
  __int64 *v37; // [rsp+90h] [rbp-2A8h]
  struct CApplication **v38; // [rsp+98h] [rbp-2A0h]
  _RTL_CRITICAL_SECTION *v39; // [rsp+A0h] [rbp-298h]
  ATL::CAtlException *v40; // [rsp+A8h] [rbp-290h] BYREF
  WCHAR v41[8]; // [rsp+B0h] [rbp-288h] BYREF
  __int128 v42; // [rsp+C0h] [rbp-278h]
  __int128 v43; // [rsp+D0h] [rbp-268h]
  __int128 v44; // [rsp+E0h] [rbp-258h]
  __int128 v45; // [rsp+F0h] [rbp-248h]
  __int128 v46; // [rsp+100h] [rbp-238h]
  __int128 v47; // [rsp+110h] [rbp-228h]
  __int128 v48; // [rsp+120h] [rbp-218h]
  __int16 v49; // [rsp+130h] [rbp-208h]
  WCHAR v50[8]; // [rsp+140h] [rbp-1F8h] BYREF
  __int128 v51; // [rsp+150h] [rbp-1E8h]
  __int128 v52; // [rsp+160h] [rbp-1D8h]
  __int128 v53; // [rsp+170h] [rbp-1C8h]
  __int128 v54; // [rsp+180h] [rbp-1B8h]
  __int128 v55; // [rsp+190h] [rbp-1A8h]
  __int128 v56; // [rsp+1A0h] [rbp-198h]
  __int128 v57; // [rsp+1B0h] [rbp-188h]
  int v58; // [rsp+1C0h] [rbp-178h]
  WCHAR packageFamilyName[72]; // [rsp+1D0h] [rbp-168h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+260h] [rbp-D8h] BYREF

  v25 = a4;
  v35 = a3;
  v7 = a2;
  v32 = a2;
  v36 = a3;
  v23 = a4;
  v9 = a5;
  v38 = a5;
  v10 = a7;
  v34 = a7;
  v11 = -2147023728;
  v26 = 0LL;
  v12 = 0LL;
  v24 = 0LL;
  v31 = 0;
  v13 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v39 = v13;
  memset_0(packageFamilyName, 0, 0x82uLL);
  memset_0(packageRelativeApplicationId, 0, 0x84uLL);
  packageFamilyNameLength = 65;
  packageRelativeApplicationIdLength = 66;
  *a5 = 0LL;
  ParseApplicationUserModelId(
    v7,
    &packageFamilyNameLength,
    packageFamilyName,
    &packageRelativeApplicationIdLength,
    packageRelativeApplicationId);
  v37 = (__int64 *)((char *)this + 72);
  v14 = (_QWORD *)*((_QWORD *)this + 9);
  while ( v14 )
  {
    v12 = (CApplication *)v14[2];
    v14 = (_QWORD *)*v14;
    v24 = v12;
    *(_OWORD *)v41 = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    v45 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    v48 = 0LL;
    v49 = 0;
    *(_OWORD *)v50 = 0LL;
    v51 = 0LL;
    v52 = 0LL;
    v53 = 0LL;
    v54 = 0LL;
    v55 = 0LL;
    v56 = 0LL;
    v57 = 0LL;
    v58 = 0;
    v30 = 65;
    v29 = 66;
    ParseApplicationUserModelId(*((PCWSTR *)v12 + 3), &v30, v41, &v29, v50);
    if ( !(unsigned int)_o__wcsicmp(*((_QWORD *)v12 + 3), (__int64)v7)
      && *((_DWORD *)v12 + 53) == v25
      && *((_QWORD *)v12 + 87) == v35 )
    {
      v15 = 0;
      v11 = 0;
LABEL_36:
      *v9 = v12;
      goto LABEL_37;
    }
    if ( !(unsigned int)_o__wcsicmp((__int64)v41, (__int64)packageFamilyName)
      && (!(unsigned int)_o__wcsicmp((__int64)v50, (__int64)L"ppleae38af2e007f4358a809ac99a64a67c1")
       || !(unsigned int)_o__wcsicmp(
                           (__int64)packageRelativeApplicationId,
                           (__int64)L"ppleae38af2e007f4358a809ac99a64a67c1")
       || !(unsigned int)_o__wcsicmp((__int64)packageFamilyName, (__int64)L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe"))
      && *((_DWORD *)v12 + 53) == v25 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40000000) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_S(WPP_GLOBAL_Control->Logger, 0x19u, &WPP_7bcb4e64156732b2305239eaa24ad5b8_Traceguids, v7);
      }
      v15 = 0;
      v11 = 0;
      goto LABEL_36;
    }
  }
  if ( !a6 )
  {
    v15 = 0;
    goto LABEL_36;
  }
  v11 = Microsoft::WRL::Details::MakeAndInitialize<CApplication,CApplication,unsigned short const * &,unsigned __int64 &,unsigned long &>(
          &v24,
          &v32,
          &v36,
          &v23);
  if ( v11 < 0 )
  {
    v15 = 0;
    goto LABEL_33;
  }
  try
  {
    v11 = 0;
    v18 = v37;
    v19 = ATL::CAtlList<CApplication *,ATL::CElementTraits<CApplication *>>::NewNode(
            (__int64)v37,
            (__int64 *)&v24,
            v17,
            *v37);
    if ( *v18 )
    {
      *(_QWORD *)(*v18 + 8) = v19;
    }
    else
    {
      v18[1] = (__int64)v19;
    }
    *v18 = (__int64)v19;
  }
  catch ( ATL::CAtlException *v40 )
  {
    v16 = (volatile int *)&v22;
    v21 = (int *)v40;
    if ( *(_DWORD *)v40 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    v23 = *v21;
    v11 = v23;
    v13 = lpCriticalSection;
    v10 = v34;
    if ( v23 >= 0 )
    {
      v7 = v32;
      v9 = v38;
      goto LABEL_26;
    }
    v15 = v31;
    v26 = v31;
LABEL_33:
    if ( v24 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioStreamPreStartContext>::Release(
        (__int64)v24,
        v16);
      v15 = v26;
    }
LABEL_37:
    if ( v10 )
    {
      *v10 = v15;
    }
    if ( v11 < 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40000000) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x1Bu, &WPP_7bcb4e64156732b2305239eaa24ad5b8_Traceguids, v11);
      }
      AudPolicyLogError("CApplicationManager::GetApplication", 1419, v11);
    }
    if ( v13 )
    {
      LeaveCriticalSection(v13);
    }
    result = (unsigned int)v11;
  }
LABEL_26:
  v15 = 1;
  v26 = 1LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40000000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v12 = v24;
  }
  else
  {
    WPP_SF_S(WPP_GLOBAL_Control->Logger, 0x1Au, &WPP_7bcb4e64156732b2305239eaa24ad5b8_Traceguids, v7);
    v12 = v24;
    v15 = v26;
  }
  goto LABEL_36;
}
