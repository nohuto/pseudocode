/*
 * XREFs of ?Register@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 * Callers:
 *     ??0CurrentThemeLabel@Personalization@SystemSettings@@QEAA@XZ
 *     ??0ThemeAction@Personalization@SystemSettings@@QEAA@W4ThemeCollectionType@12@@Z
 *     ??0ThemePreviewItemList@Personalization@SystemSettings@@QEAA@XZ
 *     ??0ThemeRevertToCustom@Personalization@SystemSettings@@QEAA@XZ
 *     ??0ThemeSave@Personalization@SystemSettings@@QEAA@XZ
 * Callees:
 *     ??$emplace@AEBQEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@?$_Hash@V?$_Uset_traits@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@V?$_Uhash_compare@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@6@@std@@V?$allocator@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@@std@@_N@1@AEBQEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@Z
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Initialization@?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::Register(
        __int64 a1,
        __int64 a2)
{
  SystemSettings::Personalization::ThemeHelper *v2; // rbx
  char v3; // si
  _RTL_CRITICAL_SECTION *v4; // r12
  volatile signed __int32 *v5; // r15
  HANDLE EventW; // r14
  _RTL_CRITICAL_SECTION *v7; // r14
  const char *v8; // r9
  _RTL_CRITICAL_SECTION *v9; // [rsp+30h] [rbp-68h]
  volatile signed __int32 *v11; // [rsp+38h] [rbp-60h]
  _BYTE v13[72]; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  char v15; // [rsp+A0h] [rbp+8h]
  __int64 v17; // [rsp+A8h] [rbp+10h] BYREF
  DWORD dwindex; // [rsp+B0h] [rbp+18h] BYREF
  SystemSettings::Personalization::ThemeHelper *v19; // [rsp+B8h] [rbp+20h]

  v17 = a2;
  v2 = SystemSettings::Personalization::g_themeHelperSingleton;
  v19 = SystemSettings::Personalization::g_themeHelperSingleton;
  v3 = 0;
  v15 = 0;
  v4 = (_RTL_CRITICAL_SECTION *)((char *)SystemSettings::Personalization::g_themeHelperSingleton + 112);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)SystemSettings::Personalization::g_themeHelperSingleton + 112));
  v5 = (volatile signed __int32 *)((char *)v2 + 152);
  v11 = (volatile signed __int32 *)((char *)v2 + 152);
  _InterlockedIncrement((volatile signed __int32 *)v2 + 38);
  if ( *((_BYTE *)v2 + 208) && *((_QWORD *)v2 + 25) )
  {
    dwindex = 0;
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)v2 + 25, &dwindex);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    3u);
  if ( !*((_BYTE *)v2 + 106) && !*((_BYTE *)v2 + 104) )
  {
    if ( (*((_BYTE *)v2 + 104) = 1, !*((_DWORD *)v2 + 2))
      || (EventW = (HANDLE)*((_QWORD *)v2 + 2)) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CAutoHandle<void *>::~CAutoHandle<void *>((void **)v2 + 2),
          (*((_QWORD *)v2 + 2) = EventW) == 0LL)
      || (*((_DWORD *)v2 + 56) = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
             v2,
             4u,
             0LL)) )
    {
      v3 = 1;
      v15 = 1;
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    3u);
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
  v7 = (_RTL_CRITICAL_SECTION *)((char *)v2 + 160);
  v9 = (_RTL_CRITICAL_SECTION *)((char *)v2 + 160);
  EnterCriticalSection((LPCRITICAL_SECTION)v2 + 4);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    3u);
  try
  {
    std::_Hash<std::_Uset_traits<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *,std::_Uhash_compare<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *>>,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback *>,0>>::emplace<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback * const &>(
      (__int64)v2 + 40,
      (__int64)v13,
      &v17);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x488,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
      v8);
    v2 = v19;
    v3 = v15;
    v7 = v9;
    v5 = v11;
  }
  _InterlockedDecrement(v5);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::__private_IsEnabledPreCheck(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModernizeHandlerSingleton>::GetImpl'::`2'::impl,
    3u);
  if ( v7 )
  {
    LeaveCriticalSection(v7);
  }
  if ( v3 )
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::_Initialization((__int64)v2);
  }
}
