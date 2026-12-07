/*
 * XREFs of ?Destroy@CStoryboard@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Cleanup@CStoryboard@@IEAAXXZ
 *     ?Release@CStoryboard@@QEAAKXZ
 */

void __fastcall CStoryboard::Destroy(CStoryboard *this)
{
  CStoryboard::_Cleanup(this);
  CStoryboard::Release(this);
}
