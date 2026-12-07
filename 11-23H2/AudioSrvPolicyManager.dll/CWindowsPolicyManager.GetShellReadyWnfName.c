/*
 * XREFs of ?GetShellReadyWnfName@CWindowsPolicyManager@@UEAAJPEAU_WNF_STATE_NAME@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _invalid_parameter_noinfo
 */

__int64 __fastcall CWindowsPolicyManager::GetShellReadyWnfName(
        CWindowsPolicyManager *this,
        struct _WNF_STATE_NAME *a2,
        __int64 a3)
{
  if ( a2 )
  {
    a2->Value = WNF_SHEL_LOGON_COMPLETE;
  }
  else
  {
    *(_DWORD *)_o__errno(this, 0LL, a3) = 22;
    invalid_parameter_noinfo();
  }
  return 0LL;
}
