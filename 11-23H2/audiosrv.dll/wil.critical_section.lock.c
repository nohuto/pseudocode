/*
 * XREFs of ?lock@critical_section@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 * Callers:
 *     ?ReevaluateGameModeOperation@CBtLeAudioResourceManager@@IEAAXXZ
 *     _lambda_35a99e81c10ac42a3cc1e4a4d339e353_::operator()
 *     _lambda_887eec80cbd262f34f149ad6d6f79b4e_::operator()
 * Callees:
 *     <none>
 */

_RTL_CRITICAL_SECTION **__fastcall wil::critical_section::lock(_RTL_CRITICAL_SECTION *a1, _RTL_CRITICAL_SECTION **a2)
{
  EnterCriticalSection(a1);
  *a2 = a1;
  return a2;
}
