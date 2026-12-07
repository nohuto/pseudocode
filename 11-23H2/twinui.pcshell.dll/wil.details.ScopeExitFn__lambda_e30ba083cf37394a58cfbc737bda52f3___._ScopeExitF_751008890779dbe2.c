/*
 * XREFs of wil::details::ScopeExitFn__lambda_e30ba083cf37394a58cfbc737bda52f3___::_ScopeExitFn__lambda_e30ba083cf37394a58cfbc737bda52f3___
 * Callers:
 *     ?OnAutoInvokeInDesktopModePolicyChanged@TouchKeyboardExperienceManager@@AEAAJXZ
 *     _TouchKeyboardExperienceManager::OnAutoInvokeInDesktopModePolicyChanged_::_1_::dtor$0
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall wil::details::ScopeExitFn__lambda_e30ba083cf37394a58cfbc737bda52f3___::_ScopeExitFn__lambda_e30ba083cf37394a58cfbc737bda52f3___(
        __int64 a1)
{
  int PolicyData; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    if ( **(_QWORD **)a1 )
    {
      PolicyData = PolicyManager_FreeGetPolicyData();
      if ( PolicyData < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          5060LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)PolicyData);
      }
    }
  }
}
