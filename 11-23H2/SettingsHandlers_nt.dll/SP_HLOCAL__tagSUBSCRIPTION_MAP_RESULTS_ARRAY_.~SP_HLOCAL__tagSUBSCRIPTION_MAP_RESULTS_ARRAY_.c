/*
 * XREFs of ??1?$SP_HLOCAL@U_tagSUBSCRIPTION_MAP_RESULTS_ARRAY@@@@QEAA@XZ
 * Callers:
 *     _SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus::CPCSystemWindowsSubscriptionStatus_::_1_::dtor$1
 * Callees:
 *     <none>
 */

HLOCAL __fastcall SP_HLOCAL<_tagSUBSCRIPTION_MAP_RESULTS_ARRAY>::~SP_HLOCAL<_tagSUBSCRIPTION_MAP_RESULTS_ARRAY>(
        void **a1)
{
  void *v2; // rcx
  HLOCAL result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = LocalFree(v2);
    *a1 = 0LL;
  }
  return result;
}
