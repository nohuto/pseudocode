/*
 * XREFs of IsSpatialDelegationEnabledForThread
 * Callers:
 *     _anonymous_namespace_::InMouseRawInputMode
 * Callees:
 *     ?IsDelegationEnabledForThread@InputDelegation@@YA_NPEBUtagTHREADINFO@@@Z
 */

bool __fastcall IsSpatialDelegationEnabledForThread(PETHREAD *a1, const struct tagTHREADINFO *a2)
{
  return (*(&InputDelegation::CInputDelegationInfo::gInstance + 8) & 2) != 0
      && InputDelegation::IsDelegationEnabledForThread(a1, a2);
}
