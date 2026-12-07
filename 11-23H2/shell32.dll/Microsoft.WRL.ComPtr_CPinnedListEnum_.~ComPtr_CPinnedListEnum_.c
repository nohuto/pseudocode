/*
 * XREFs of ??1?$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ?EnumAllObjects@CPinnedList@@QEAAJPEAPEAUIEnumFullIDList@@@Z
 *     ?EnumObjects@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z
 *     _CPinnedList::EnumAllObjects_::_1_::dtor$0
 *     _CPinnedList::EnumObjects_::_1_::dtor$0
 * Callees:
 *     ??1CPinnedListEnum@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall Microsoft::WRL::ComPtr<CPinnedListEnum>::~ComPtr<CPinnedListEnum>(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    if ( _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
    {
      CPinnedListEnum::~CPinnedListEnum((CPinnedListEnum *)v1);
      operator delete((void *)v1);
    }
  }
}
