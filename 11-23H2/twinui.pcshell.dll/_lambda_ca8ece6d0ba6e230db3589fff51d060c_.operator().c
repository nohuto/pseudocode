/*
 * XREFs of _lambda_ca8ece6d0ba6e230db3589fff51d060c_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ca8ece6d0ba6e230db3589fff51d060c___::Run
 * Callees:
 *     ??$RetryCountMaxReached@AEAU?$atomic@I@std@@@InputAppActivation@TouchKeyboardExperienceTelemetryLogger@@QEAAXAEAU?$atomic@I@std@@@Z
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$test_data_control@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@@tip@@QEAA@XZ
 *     ??1InputAppActivation@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??C?$tip_test@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@@tip@@QEAA?AV?$test_data_control@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IAIRV2@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z
 *     ?BuildInputAppStartupPreferences@TouchKeyboardExperienceManager@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?ClearCurrentInputAppId@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?ClearViewInfos@TouchKeyboardExperienceManager@@AEAAXPEA_N@Z
 *     ?close@?$test_data_control@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@@tip@@QEAAXXZ
 *     ?complete@?$tip_test@U_tip_LoadCustomVDWallpaperWithGesturePerfTest@@@tip@@QEAAXXZ
 *     ?IsSessionShuttingDown@TouchKeyboardExperienceManager@@SA_NXZ
 *     ?OnInputAppActivated@TabTipAdapter@KeyboardHosting@@QEAAXXZ
 *     ?OnInputAppTerminated@TabTipAdapter@KeyboardHosting@@QEAAXXZ
 *     ?RegisterForApplicationStateChanges@TouchKeyboardExperienceManager@@AEAAJXZ
 *     ?RegisterForViewEvents@TouchKeyboardExperienceManager@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?RelaunchAfterMilliseconds@TouchKeyboardExperienceManager@@AEAAJI@Z
 *     ?RelaunchInputAppAfterTermination@TabTipAdapter@KeyboardHosting@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetStopResult@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z
 *     ?StartActivity@InputAppActivation@TouchKeyboardExperienceTelemetryLogger@@QEAAXPEBGHI@Z
 *     ?Stop@InputAppActivation@TouchKeyboardExperienceTelemetryLogger@@QEAAX_NK0@Z
 *     ?UnregisterForApplicationStateChanges@TouchKeyboardExperienceManager@@AEAAJXZ
 *     ?UnregisterForViewEvents@TouchKeyboardExperienceManager@@AEAAJXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::GetRelaunchPolicyFromActivationResult
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_4065fbdabcb0238c7b9491b60aa07d8e___
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall lambda_ca8ece6d0ba6e230db3589fff51d060c_::operator()(unsigned __int16 *a1)
{
  unsigned __int16 *v1; // rbx
  TouchKeyboardExperienceManager **v2; // r15
  TouchKeyboardExperienceManager *v3; // rdi
  const unsigned __int16 *v4; // rsi
  RTL_SRWLOCK *v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rax
  RTL_SRWLOCK *v8; // r8
  int v9; // eax
  int v10; // eax
  int v11; // r14d
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  TouchKeyboardExperienceManager *v14; // rdi
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  int *v19; // r9
  __int64 v20; // rcx
  __int64 v21; // rax
  __int32 v22; // eax
  _BYTE *v23; // rcx
  __int64 v24; // rax
  __int32 v25; // eax
  __int64 v26; // rdx
  __int64 v27; // r8
  int *v28; // r9
  __int32 v29; // ecx
  __int64 v30; // rdx
  __int64 v31; // r8
  int *v32; // r9
  int v33; // ecx
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 *v37; // rcx
  volatile __int32 *v38; // rbx
  __int64 v39; // rdx
  __int64 v40; // r8
  int *v41; // r9
  int v42; // r15d
  __int64 v43; // r8
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // r8
  char v50; // dl
  int v51; // eax
  __int64 v52; // rdx
  __int64 v53; // rax
  bool v54; // zf
  __int64 v55; // rax
  int RelaunchPolicyFromActivationResult; // eax
  __int64 v57; // rdx
  __int64 v58; // rax
  bool v59; // zf
  __int64 v60; // rax
  char v61; // dl
  int v62; // eax
  __int64 v63; // rdx
  __int64 v64; // rax
  bool v65; // zf
  __int64 v66; // rax
  __int64 v67; // rdx
  __int64 v68; // rcx
  volatile signed __int32 *v69; // r8
  int v70; // eax
  unsigned int v72[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v73[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v74[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v75[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v76[2]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v77[32]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v78[40]; // [rsp+A0h] [rbp-68h] BYREF
  volatile signed __int32 *v79[40]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  v1 = a1;
  v2 = (TouchKeyboardExperienceManager **)(a1 + 16);
  v3 = (TouchKeyboardExperienceManager *)*((_QWORD *)a1 + 4);
  v4 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
  {
    v4 = *(const unsigned __int16 **)a1;
  }
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v79,
    (__int64)"InputAppActivation");
  v79[0] = (volatile signed __int32 *)&TouchKeyboardExperienceTelemetryLogger::InputAppActivation::`vftable';
  TouchKeyboardExperienceTelemetryLogger::InputAppActivation::StartActivity(
    (TouchKeyboardExperienceTelemetryLogger::InputAppActivation *)v79,
    v4,
    *((_DWORD *)v3 + 250),
    *((_DWORD *)v3 + 251));
  v72[0] = 0;
  if ( TouchKeyboardExperienceManager::IsSessionShuttingDown() )
  {
    _InterlockedExchange((volatile __int32 *)v3 + 252, -2147024255);
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
      (__int64)v79,
      *((_DWORD *)v3 + 252),
      v5);
    TouchKeyboardExperienceTelemetryLogger::InputAppActivation::Stop(
      (TouchKeyboardExperienceTelemetryLogger::InputAppActivation *)v79,
      1u,
      0,
      *((_BYTE *)v3 + 1013));
    v6 = *tip::tip_test<KeyboardHostingTipTests::_tip_InputAppActivationTest>::operator->((_QWORD *)v3 + 272, v74);
    v7 = v6 + 193;
    if ( !v6 )
    {
      v7 = 17LL;
    }
    *(_BYTE *)v7 = 1;
    tip::test_data_control<KeyboardHostingTipTests::_tip_InputAppActivationTest>::~test_data_control<KeyboardHostingTipTests::_tip_InputAppActivationTest>(v74);
    tip::tip_test<_tip_LoadCustomVDWallpaperWithGesturePerfTest>::complete((__int64 *)v3 + 272);
    goto LABEL_83;
  }
  v9 = TouchKeyboardExperienceManager::UnregisterForViewEvents(v3);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3975LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v9);
  }
  v10 = TouchKeyboardExperienceManager::RegisterForViewEvents((__int64)v3, v1);
  v11 = v10;
  if ( v10 < 0 )
  {
    *((_BYTE *)v3 + 1012) = 0;
    v12 = (unsigned int)v10;
    v13 = 3976LL;
LABEL_85:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)v12);
    goto LABEL_86;
  }
  v14 = *v2;
  v15 = TouchKeyboardExperienceManager::UnregisterForApplicationStateChanges(*v2);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3980LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v15);
  }
  TouchKeyboardExperienceManager::ClearViewInfos((RTL_SRWLOCK *)v14, 0LL);
  v16 = TouchKeyboardExperienceManager::RegisterForApplicationStateChanges((_RTL_CRITICAL_SECTION *)v14);
  v11 = v16;
  if ( v16 < 0 )
  {
    *((_BYTE *)v14 + 1012) = 0;
    v12 = (unsigned int)v16;
    v13 = 3984LL;
    goto LABEL_85;
  }
  _InterlockedAdd((volatile signed __int32 *)v14 + 251, 1u);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_IAIRV2>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_IAIRV2>::GetImpl'::`2'::impl,
         v17,
         v18,
         v19) )
  {
    v21 = TouchKeyboardExperienceManager::BuildInputAppStartupPreferences(v20, (__int64)v77);
    if ( *(_QWORD *)(v21 + 24) >= 8uLL )
    {
      v21 = *(_QWORD *)v21;
    }
    if ( *((_QWORD *)v1 + 3) >= 8uLL )
    {
      v1 = *(unsigned __int16 **)v1;
    }
    v22 = ActivateApplicationForExperienceWithPropertySet(v1, (const WCHAR *)v21, 0LL, 0LL, 1, (__int64)v72);
    v3 = *v2;
    _InterlockedExchange((volatile __int32 *)*v2 + 252, v22);
    v23 = v77;
  }
  else
  {
    v24 = TouchKeyboardExperienceManager::BuildInputAppStartupPreferences(v20, (__int64)v78);
    if ( *(_QWORD *)(v24 + 24) >= 8uLL )
    {
      v24 = *(_QWORD *)v24;
    }
    if ( *((_QWORD *)v1 + 3) >= 8uLL )
    {
      v1 = *(unsigned __int16 **)v1;
    }
    v25 = ActivateApplicationForExperienceWithPropertySet(v1, (const WCHAR *)v24, 0LL, 0LL, 1, 0LL);
    v3 = *v2;
    _InterlockedExchange((volatile __int32 *)*v2 + 252, v25);
    v23 = v78;
  }
  std::wstring::_Tidy_deallocate((__int64)v23);
  *((_BYTE *)v3 + 1012) = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_IAIRV2>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_IAIRV2>::GetImpl'::`2'::impl,
         v26,
         v27,
         v28) )
  {
    v29 = 0;
    if ( *((int *)v3 + 252) >= 0 )
    {
      v29 = v72[0];
    }
    _InterlockedExchange((volatile __int32 *)v3 + 254, v29);
  }
  if ( *((int *)v3 + 252) >= 0 )
  {
    tip::tip_test<KeyboardHostingTipTests::_tip_InputAppActivationTest>::operator->((_QWORD *)v3 + 272, v75);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_IAIRV2>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_IAIRV2>::GetImpl'::`2'::impl,
           v30,
           v31,
           v32) )
    {
      v33 = *((_DWORD *)v3 + 251);
    }
    else
    {
      v33 = *((_DWORD *)v3 + 250);
    }
    v34 = v75[0];
    v35 = v75[0] + 188;
    if ( !v75[0] )
    {
      v35 = 12LL;
    }
    *(_DWORD *)v35 = v33;
    v36 = v34 + 185;
    if ( !v34 )
    {
      v36 = 9LL;
    }
    *(_BYTE *)v36 = 1;
    tip::test_data_control<KeyboardHostingTipTests::_tip_InputAppActivationTest>::close(v75);
    tip::tip_test<_tip_LoadCustomVDWallpaperWithGesturePerfTest>::complete((__int64 *)v3 + 272);
    _InterlockedExchange((volatile __int32 *)v3 + 250, 0);
    KeyboardHosting::TabTipAdapter::OnInputAppActivated(*((KeyboardHosting::TabTipAdapter **)v3 + 73));
    v37 = v75;
    goto LABEL_82;
  }
  TouchKeyboardExperienceManager::ClearCurrentInputAppId((_RTL_CRITICAL_SECTION *)v3);
  TouchKeyboardExperienceManager::ClearViewInfos((RTL_SRWLOCK *)v3, 0LL);
  KeyboardHosting::TabTipAdapter::OnInputAppTerminated(*((KeyboardHosting::TabTipAdapter **)v3 + 73));
  v38 = (volatile __int32 *)((char *)v3 + 1000);
  _InterlockedAdd((volatile signed __int32 *)v3 + 250, 1u);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_IAIRV2>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_IAIRV2>::GetImpl'::`2'::impl,
          v39,
          v40,
          v41) )
  {
    if ( *v38 < 0x168u )
    {
      RelaunchPolicyFromActivationResult = anonymous_namespace_::GetRelaunchPolicyFromActivationResult(
                                             *((_DWORD *)v3 + 252),
                                             0LL);
      if ( RelaunchPolicyFromActivationResult != 1 )
      {
        if ( RelaunchPolicyFromActivationResult != 2 )
        {
          goto LABEL_83;
        }
        tip::tip_test<KeyboardHostingTipTests::_tip_InputAppActivationTest>::operator->((_QWORD *)v3 + 272, v74);
        v63 = v74[0];
        v64 = v74[0] + 188;
        v65 = v74[0] == 0;
        if ( !v74[0] )
        {
          v64 = 12LL;
        }
        *(_DWORD *)v64 = *v38;
        v66 = v63 + 195;
        if ( v65 )
        {
          v66 = 19LL;
        }
        *(_BYTE *)v66 = 1;
        tip::test_data_control<KeyboardHostingTipTests::_tip_InputAppActivationTest>::close(v74);
        v73[0] = (__int64)v3;
        v70 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_4065fbdabcb0238c7b9491b60aa07d8e___(
                v68,
                v67,
                v69,
                v73);
        if ( v70 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4126LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v70);
        }
        v37 = v74;
        goto LABEL_82;
      }
      tip::tip_test<KeyboardHostingTipTests::_tip_InputAppActivationTest>::operator->((_QWORD *)v3 + 272, v73);
      v57 = v73[0];
      v58 = v73[0] + 188;
      v59 = v73[0] == 0;
      if ( !v73[0] )
      {
        v58 = 12LL;
      }
      *(_DWORD *)v58 = *v38;
      v60 = v57 + 194;
      if ( v59 )
      {
        v60 = 18LL;
      }
      *(_BYTE *)v60 = 1;
      tip::test_data_control<KeyboardHostingTipTests::_tip_InputAppActivationTest>::close(v73);
      v62 = KeyboardHosting::TabTipAdapter::RelaunchInputAppAfterTermination(
              *((KeyboardHosting::TabTipAdapter **)v3 + 73),
              v61);
      if ( v62 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4100LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v62);
      }
    }
    else
    {
      TouchKeyboardExperienceTelemetryLogger::InputAppActivation::RetryCountMaxReached<std::atomic<unsigned int> &>(
        (__int64)v79,
        (int *)v3 + 250);
      _InterlockedExchange(v38, 0);
      tip::tip_test<KeyboardHostingTipTests::_tip_InputAppActivationTest>::operator->((_QWORD *)v3 + 272, v73);
      v52 = v73[0];
      v53 = v73[0] + 188;
      v54 = v73[0] == 0;
      if ( !v73[0] )
      {
        v53 = 12LL;
      }
      *(_DWORD *)v53 = *v38;
      v55 = v52 + 192;
      if ( v54 )
      {
        v55 = 16LL;
      }
      *(_BYTE *)v55 = 1;
      tip::test_data_control<KeyboardHostingTipTests::_tip_InputAppActivationTest>::close(v73);
    }
    v37 = v73;
LABEL_82:
    tip::test_data_control<KeyboardHostingTipTests::_tip_InputAppActivationTest>::~test_data_control<KeyboardHostingTipTests::_tip_InputAppActivationTest>(v37);
    goto LABEL_83;
  }
  v42 = anonymous_namespace_::GetRelaunchPolicyFromActivationResult(*((_DWORD *)v3 + 252), *((unsigned int *)v3 + 251));
  tip::tip_test<KeyboardHostingTipTests::_tip_InputAppActivationTest>::operator->((_QWORD *)v3 + 272, v76);
  v43 = v76[0];
  v44 = v76[0] + 188;
  if ( !v76[0] )
  {
    v44 = 12LL;
  }
  *(_DWORD *)v44 = *((_DWORD *)v3 + 251);
  v45 = v43 + 192;
  if ( !v43 )
  {
    v45 = 16LL;
  }
  *(_BYTE *)v45 = v42 == 3;
  v46 = v43 + 194;
  if ( !v43 )
  {
    v46 = 18LL;
  }
  *(_BYTE *)v46 = v42 == 1;
  v47 = v43 + 195;
  if ( !v43 )
  {
    v47 = 19LL;
  }
  *(_BYTE *)v47 = v42 == 2;
  v48 = v43 + 196;
  if ( !v43 )
  {
    v48 = 20LL;
  }
  *(_BYTE *)v48 = v42 == 0;
  v49 = v76[0] + 204;
  if ( !v76[0] )
  {
    v49 = 28LL;
  }
  *(_DWORD *)v49 = *((_DWORD *)v3 + 252);
  tip::test_data_control<KeyboardHostingTipTests::_tip_InputAppActivationTest>::close(v76);
  tip::tip_test<_tip_LoadCustomVDWallpaperWithGesturePerfTest>::complete((__int64 *)v3 + 272);
  tip::test_data_control<KeyboardHostingTipTests::_tip_InputAppActivationTest>::~test_data_control<KeyboardHostingTipTests::_tip_InputAppActivationTest>(v76);
  switch ( v42 )
  {
    case 3:
      TouchKeyboardExperienceTelemetryLogger::InputAppActivation::RetryCountMaxReached<std::atomic<unsigned int> &>(
        (__int64)v79,
        (int *)v3 + 251);
      break;
    case 1:
      _InterlockedExchange64((volatile __int64 *)v3 + 124, GetTickCount64());
      v51 = KeyboardHosting::TabTipAdapter::RelaunchInputAppAfterTermination(
              *((KeyboardHosting::TabTipAdapter **)v3 + 73),
              v50);
      if ( v51 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4071LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v51);
      }
      break;
    case 2:
      TouchKeyboardExperienceManager::RelaunchAfterMilliseconds(v3, 10000LL);
      break;
  }
LABEL_83:
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
    (__int64)v79,
    *((_DWORD *)v3 + 252),
    v8);
  TouchKeyboardExperienceTelemetryLogger::InputAppActivation::Stop(
    (TouchKeyboardExperienceTelemetryLogger::InputAppActivation *)v79,
    0,
    v72[0],
    *((_BYTE *)v3 + 1013));
  v11 = *((_DWORD *)v3 + 252);
  if ( v11 < 0 )
  {
    v12 = (unsigned int)v11;
    v13 = 4136LL;
    goto LABEL_85;
  }
LABEL_86:
  TouchKeyboardExperienceTelemetryLogger::InputAppActivation::~InputAppActivation(v79);
  return (unsigned int)v11;
}
