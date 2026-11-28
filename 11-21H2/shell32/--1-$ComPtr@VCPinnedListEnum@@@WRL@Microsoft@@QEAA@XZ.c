/*
 * XREFs of ??1?$ComPtr@VCPinnedListEnum@@@WRL@Microsoft@@QEAA@XZ @ 0x1804F85F4
 * Callers:
 *     _CPinnedList::EnumObjects_::_1_::dtor$0 @ 0x18015175F (_CPinnedList--EnumObjects_--_1_--dtor$0.c)
 *     _CPinnedList::EnumAllObjects_::_1_::dtor$0 @ 0x180151795 (_CPinnedList--EnumAllObjects_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CPinnedListEnum@@AEAA@XZ @ 0x1804F87C8 (--1CPinnedListEnum@@AEAA@XZ.c)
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
