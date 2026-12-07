/*
 * XREFs of ?Initialize@CCommandStoreShimBase@@UEAAJPEBGPEAUIPropertyBag@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeFromPropertyBag@CCommandStoreShimBase@@IEAAJPEAUIPropertyBag@@@Z
 */

__int64 __fastcall CCommandStoreShimBase::Initialize(
        CCommandStoreShimBase *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  return CCommandStoreShimBase::_InitializeFromPropertyBag((CCommandStoreShimBase *)((char *)this - 48), a3);
}
