/*
 * XREFs of CortanaHelpers::AllowCortanaAboveLockByEnterprisePolicy
 * Callers:
 *     CortanaHelpers::AllowCortanaAboveLock
 *     CortanaHelpers::UpdateCortanaAboveLockValueBasedOnEnterprisePolicy
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

bool CortanaHelpers::AllowCortanaAboveLockByEnterprisePolicy()
{
  int v0; // ecx
  bool result; // al
  int PolicyInt; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = SHWindowsPolicy((__int64)&POLID_AllowCortanaAboveLock);
  if ( !v0 )
  {
    return 0;
  }
  result = 1;
  if ( v0 == -1 )
  {
    PolicyInt = PolicyManager_GetPolicyInt((__int64)L"AboveLock", (__int64)L"AllowCortanaAboveLock", (__int64)&v4);
    if ( PolicyInt < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        27LL,
        (__int64)"desktop\\internal\\shell\\inc\\private\\CortanaHelpers.h",
        (const char *)(unsigned int)PolicyInt);
      return 0;
    }
    return v4 != 0;
  }
  return result;
}
