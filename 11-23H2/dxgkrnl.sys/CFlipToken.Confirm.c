/*
 * XREFs of ?Confirm@CFlipToken@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ConfirmIndependentFlipEntry@CFlipToken@@IEAAXXZ
 *     ?TraceStateChanged@CFlipToken@@AEBAXXZ
 */

void __fastcall CFlipToken::Confirm(CFlipToken *this)
{
  *((_DWORD *)this + 6) = 4;
  CFlipToken::TraceStateChanged(this);
  CFlipToken::ConfirmIndependentFlipEntry(this);
}
