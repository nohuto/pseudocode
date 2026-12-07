/*
 * XREFs of ?OnMessage@AcrylicPolicyManager@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsHighContrast@AcrylicPolicyManager@@CA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateAcrylicState@AcrylicPolicyManager@@AEAAJ_N@Z
 */

__int64 __fastcall AcrylicPolicyManager::OnMessage(AcrylicPolicyManager *this, int a2)
{
  int updated; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == 794 )
  {
    *((_BYTE *)this + 225) = AcrylicPolicyManager::_IsHighContrast();
  }
  updated = AcrylicPolicyManager::UpdateAcrylicState((AcrylicPolicyManager *)((char *)this - 128), 0);
  if ( updated < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      255LL,
      (__int64)"pcshell\\twinui\\acrylicmanager\\lib\\acrylicpolicymanager.cpp",
      (const char *)(unsigned int)updated);
  }
  return 0LL;
}
