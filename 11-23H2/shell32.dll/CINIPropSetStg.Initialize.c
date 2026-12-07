/*
 * XREFs of ?Initialize@CINIPropSetStg@@UEAAJPEBGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@CINIPropSetStg@@UEAAJPEBGK@Z
 */

__int64 __fastcall CINIPropSetStg::Initialize(CINIPropSetStg *this, const unsigned __int16 *a2, int a3)
{
  return CINIPropSetStg::Load((CINIPropSetStg *)((char *)this - 8), a2, a3);
}
