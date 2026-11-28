/*
 * XREFs of ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18025DD70
 * Callers:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800534F4 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     _lambda_1cadacd0c1a3152fd96be4757a642f32_::operator() @ 0x1803E82BC (_lambda_1cadacd0c1a3152fd96be4757a642f32_--operator().c)
 *     ?UpdateProgress@CFilePlaceholderDownloadCallback@@AEAAJ_K0@Z @ 0x18054DD98 (-UpdateProgress@CFilePlaceholderDownloadCallback@@AEAAJ_K0@Z.c)
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E1F30 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AgileGitPtr::CopyLocal(AgileGitPtr *this, const struct _GUID *a2, void **a3)
{
  if ( *(_QWORD *)this )
    return Microsoft::WRL::AgileRef::InternalResolve(this, a2, a3);
  *a3 = 0LL;
  return 2147942487LL;
}
