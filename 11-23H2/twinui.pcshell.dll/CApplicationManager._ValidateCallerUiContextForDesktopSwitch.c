/*
 * XREFs of ?_ValidateCallerUiContextForDesktopSwitch@CApplicationManager@@AEAAJXZ
 * Callers:
 *     ?_ActivateIamSpecialWindow@CApplicationManager@@AEAAJXZ
 *     ?SwitchToDesktopOnMonitor@CApplicationManager@@UEAAJPEAUIImmersiveMonitor@@W4IAM_DESKTOP_SWITCH_OPTION@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PlatformFixesForFullTrustAndWin32Start@@@details@wil@@QEAA_NXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z
 *     ?GetProcessTypeForClientOfObject@CallerIdentity@@YAJPEAUIUnknown@@PEAW4PROCESS_UICONTEXT@@@Z
 *     ?IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::_ValidateCallerUiContextForDesktopSwitch(
        CApplicationManager *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  enum PROCESS_UICONTEXT *v5; // rdx
  enum PROCESS_UICONTEXT *v6; // r8
  int ProcessTypeForClientOfObject; // eax
  unsigned int v8; // ebx
  unsigned __int16 **v9; // rdx
  const unsigned __int16 *v10; // rdx
  LPCWCH lpString2; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h]
  __int64 v14; // [rsp+30h] [rbp-10h]
  struct IUnknown v15; // [rsp+58h] [rbp+18h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_PlatformFixesForFullTrustAndWin32Start>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_PlatformFixesForFullTrustAndWin32Start>::GetImpl'::`2'::impl,
         a2,
         a3,
         a4) )
  {
    ProcessTypeForClientOfObject = CallerIdentity::GetProcessTypeForClientOfObject(this, &v15, v6);
  }
  else
  {
    ProcessTypeForClientOfObject = CallerIdentity::GetCallingProcessType((CallerIdentity *)&v15, v5);
  }
  v8 = ProcessTypeForClientOfObject;
  if ( ProcessTypeForClientOfObject >= 0 )
  {
    v8 = LODWORD(v15.lpVtbl) != 2 ? 0x80070005 : 0;
    lpString2 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    if ( LODWORD(v15.lpVtbl) != 2 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
      v13 = -1LL;
      v14 = -1LL;
      if ( (int)CallerIdentity::GetCallingProcessAppId((unsigned int **)&lpString2, v9) >= 0 )
      {
        v8 = CallerIdentity::IsShellExperienceAppId(lpString2, v10) == 0 ? 0x80070005 : 0;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  }
  return v8;
}
