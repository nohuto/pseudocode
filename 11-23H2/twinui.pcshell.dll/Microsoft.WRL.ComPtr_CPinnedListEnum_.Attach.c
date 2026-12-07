/*
 * XREFs of ?Attach@?$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEAAXPEAVCPinnedListEnum@@@Z
 * Callers:
 *     ?EnumAllObjects@CPinnedList@@QEAAJPEAPEAUIEnumFullIDList@@@Z
 *     ?EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z
 * Callees:
 *     ?Release@CPinnedListEnum@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CPinnedListEnum>::Attach(CPinnedListEnum **a1, CPinnedListEnum *a2)
{
  CPinnedListEnum *v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
  {
    result = CPinnedListEnum::Release(v4);
  }
  *a1 = a2;
  return result;
}
