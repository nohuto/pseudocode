/*
 * XREFs of ?OnApplicationStateChanged_Old@TouchKeyboardExperienceManager@@AEAAJPEBGW4PLM_STATE_CHANGE@@@Z
 * Callers:
 *     ?OnApplicationStateChanged@TouchKeyboardExperienceManager@@UEAAJPEBGW4PLM_STATE_CHANGE@@@Z
 * Callees:
 *     ??$ApplicationStateChanged@AEAPEBGPEBGPEBGPEBG_NAEA_N@TouchKeyboardExperienceTelemetryLogger@@SAXAEAPEBG$$QEAPEBG11$$QEA_NAEA_N@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IAIRV2@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ClearCurrentInputAppId@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?HideAllInputViews@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?InputAppSuspended@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     ?InputAppSuspending@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?OnInputAppResumed@TabTipAdapter@KeyboardHosting@@QEAAXXZ
 *     ?OnInputAppTerminated@TabTipAdapter@KeyboardHosting@@QEAAXXZ
 *     ?RelaunchInputAppAfterTermination@TabTipAdapter@KeyboardHosting@@QEAAJXZ
 *     ?SetCurrentInputAppId@TouchKeyboardExperienceManager@@AEAAXPEBG@Z
 *     _anonymous_namespace_::StringifyApplicationState
 *     _anonymous_namespace_::StringifyStateChange
 */

__int64 __fastcall TouchKeyboardExperienceManager::OnApplicationStateChanged_Old(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        int *a4)
{
  int v4; // edi
  int v6; // ecx
  int v7; // edx
  __int64 v8; // rcx
  char v9; // dl
  int v10; // eax
  __int64 v11; // rcx
  int v13; // [rsp+30h] [rbp-30h] BYREF
  const wchar_t *v14; // [rsp+38h] [rbp-28h] BYREF
  const wchar_t *v15; // [rsp+40h] [rbp-20h] BYREF
  const wchar_t *v16; // [rsp+48h] [rbp-18h] BYREF
  RTL_SRWLOCK *v17[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  unsigned __int16 *v19; // [rsp+78h] [rbp+18h] BYREF
  char v20; // [rsp+88h] [rbp+28h] BYREF

  v19 = a2;
  v4 = a3;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_IAIRV2>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_IAIRV2>::GetImpl'::`2'::impl,
         (__int64)a2,
         a3,
         a4) )
  {
    return 0LL;
  }
  wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(a1 + 576), v17);
  v20 = *(_BYTE *)(a1 + 1012);
  switch ( v4 )
  {
    case 1:
      *(_DWORD *)(a1 + 564) = 1;
      break;
    case 2:
      *(_DWORD *)(a1 + 564) = 2;
      goto LABEL_11;
    case 4:
      *(_DWORD *)(a1 + 564) = 3;
      goto LABEL_11;
    case 8:
      *(_DWORD *)(a1 + 564) = 4;
      break;
    default:
      goto LABEL_11;
  }
  *(_BYTE *)(a1 + 1012) = 0;
LABEL_11:
  v6 = *(_DWORD *)(a1 + 564);
  LOBYTE(v13) = *(_BYTE *)(a1 + 1013);
  v14 = anonymous_namespace_::StringifyApplicationState(v6);
  v15 = anonymous_namespace_::StringifyApplicationState(v7);
  v16 = anonymous_namespace_::StringifyStateChange(v4);
  TouchKeyboardExperienceTelemetryLogger::ApplicationStateChanged<unsigned short const * &,unsigned short const *,unsigned short const *,unsigned short const *,bool,bool &>(
    (__int64 *)&v19,
    (__int64 *)&v16,
    (__int64 *)&v15,
    (__int64 *)&v14,
    (char *)&v13,
    &v20);
  *(_BYTE *)(a1 + 568) = 0;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v17);
  switch ( v4 )
  {
    case 1:
      TouchKeyboardExperienceManager::SetCurrentInputAppId((TouchKeyboardExperienceManager *)a1, v19);
      KeyboardHosting::TabTipAdapter::OnInputAppResumed(*(KeyboardHosting::TabTipAdapter **)(a1 + 584));
      break;
    case 8:
      TouchKeyboardExperienceManager::ClearCurrentInputAppId((_RTL_CRITICAL_SECTION *)a1);
      KeyboardHosting::TabTipAdapter::OnInputAppTerminated(*(KeyboardHosting::TabTipAdapter **)(a1 + 584));
      if ( !*(_BYTE *)(a1 + 1013) && *(int *)(a1 + 1008) >= 0 )
      {
        v10 = KeyboardHosting::TabTipAdapter::RelaunchInputAppAfterTermination(
                *(KeyboardHosting::TabTipAdapter **)(a1 + 584),
                v9);
        if ( v10 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2082LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v10);
        }
      }
      break;
    case 2:
      TouchKeyboardExperienceManager::HideAllInputViews((RTL_SRWLOCK *)a1);
      TouchKeyboardExperienceTelemetryLogger::InputAppSuspending(v11);
      break;
    case 4:
      TouchKeyboardExperienceTelemetryLogger::InputAppSuspended(v8);
      break;
  }
  return 0LL;
}
