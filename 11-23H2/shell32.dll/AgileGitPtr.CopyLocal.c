/*
 * XREFs of ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 *     ?UpdateProgress@CFilePlaceholderDownloadCallback@@AEAAJ_K0@Z
 *     _lambda_1cadacd0c1a3152fd96be4757a642f32_::operator()
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AgileGitPtr::CopyLocal(AgileGitPtr *this, const struct _GUID *a2, void **a3)
{
  if ( *(_QWORD *)this )
  {
    return Microsoft::WRL::AgileRef::InternalResolve(this, a2, a3);
  }
  *a3 = 0LL;
  return 2147942487LL;
}
