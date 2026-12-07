/*
 * XREFs of ?OnAutoInvokeInDesktopModePolicyChanged@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callers:
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager@@AEAAJXZ
 *     wistd::__function::__func__lambda_c424e79de7feaac8ecac58f22ccae09b__void___cdecl(void)_::operator()
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PATKTI@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?OnAutoInvokeInDesktopModePolicyChanged@TabTipAdapter@KeyboardHosting@@QEAAJ_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     wil::details::ScopeExitFn__lambda_e30ba083cf37394a58cfbc737bda52f3___::_ScopeExitFn__lambda_e30ba083cf37394a58cfbc737bda52f3___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchKeyboardExperienceManager::OnAutoInvokeInDesktopModePolicyChanged(
        KeyboardHosting::TabTipAdapter **this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  const char *v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  int v9; // eax
  unsigned int v10; // ebx
  int v12[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+28h] [rbp-20h]
  _DWORD v14[6]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v16; // [rsp+58h] [rbp+10h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_PATKTI>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_PATKTI>::GetImpl'::`2'::impl,
         a2,
         a3,
         a4) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      5047LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      v5);
  }
  if ( this[73] )
  {
    v14[0] = 1;
    v14[1] = 2;
    v16 = 0LL;
    LOBYTE(v13) = 1;
    if ( (int)PolicyManager_GetPolicy(
                (__int64)L"TextInput",
                (__int64)L"EnableTouchKeyboardAutoInvokeInDesktopMode",
                (__int64)v14,
                (__int64)&v16,
                &v16,
                v13) >= 0 )
    {
      LOBYTE(v6) = *(_DWORD *)(v16 + 16) != 0;
      v9 = KeyboardHosting::TabTipAdapter::OnAutoInvokeInDesktopModePolicyChanged(this[73], v6, v7, v8);
      v10 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          5066LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v9);
        wil::details::ScopeExitFn__lambda_e30ba083cf37394a58cfbc737bda52f3___::_ScopeExitFn__lambda_e30ba083cf37394a58cfbc737bda52f3___((__int64)v12);
        return v10;
      }
    }
    wil::details::ScopeExitFn__lambda_e30ba083cf37394a58cfbc737bda52f3___::_ScopeExitFn__lambda_e30ba083cf37394a58cfbc737bda52f3___((__int64)v12);
  }
  return 0LL;
}
