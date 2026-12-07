/*
 * XREFs of ?Initialize@CItemStoreFilter@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIObjectCollection@@@Z
 * Callers:
 *     CItemStoreFilter_CreateInstanceEx
 * Callees:
 *     ?SetIDList@CItemStoreFilter@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 */

__int64 __fastcall CItemStoreFilter::Initialize(CItemStoreFilter *this, const ITEMIDLIST *a2, IUnknown *a3)
{
  HRESULT FreeThreadedMarshaler; // edi

  FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)this, (LPUNKNOWN *)this + 3);
  if ( FreeThreadedMarshaler >= 0 )
  {
    if ( a2 )
    {
      return (unsigned int)CItemStoreFilter::SetIDList((CItemStoreFilter *)((char *)this + 8), a2);
    }
    else
    {
      IUnknown_Set((IUnknown **)this + 5, a3);
    }
  }
  return (unsigned int)FreeThreadedMarshaler;
}
