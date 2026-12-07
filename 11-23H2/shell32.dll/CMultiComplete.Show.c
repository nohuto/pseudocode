/*
 * XREFs of ?Show@CMultiComplete@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_HidePopup@CMultiComplete@@AEAAXXZ
 *     ?Stop@CJobInfo@@QEAAXXZ
 */

__int64 __fastcall CMultiComplete::Show(CMultiComplete *this, int a2)
{
  if ( !a2 )
  {
    CJobInfo::Stop((CMultiComplete *)((char *)this + 88));
    CMultiComplete::_HidePopup(this);
  }
  return 0LL;
}
