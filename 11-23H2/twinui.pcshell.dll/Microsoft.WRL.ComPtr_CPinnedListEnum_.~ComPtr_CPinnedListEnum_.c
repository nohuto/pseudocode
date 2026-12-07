/*
 * XREFs of ??1?$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CPinnedList::EnumAllObjects_::_1_::dtor$0
 *     _CPinnedList::EnumObjects_::_1_::dtor$0
 * Callees:
 *     ?Release@CPinnedListEnum@@UEAAKXZ
 */

CPinnedListEnum *__fastcall Microsoft::WRL::ComPtr<CPinnedListEnum>::~ComPtr<CPinnedListEnum>(CPinnedListEnum **a1)
{
  CPinnedListEnum *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (CPinnedListEnum *)CPinnedListEnum::Release(result);
  }
  return result;
}
