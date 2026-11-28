/*
 * XREFs of ?Initialize@CItemStoreFilter@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIObjectCollection@@@Z @ 0x18007D3D0
 * Callers:
 *     CItemStoreFilter_CreateInstanceEx @ 0x18007D248 (CItemStoreFilter_CreateInstanceEx.c)
 * Callees:
 *     ?SetIDList@CItemStoreFilter@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18007D440 (-SetIDList@CItemStoreFilter@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CItemStoreFilter::Initialize(
        CItemStoreFilter *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        IUnknown *a3)
{
  HRESULT FreeThreadedMarshaler; // edi

  FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)this, (LPUNKNOWN *)this + 3);
  if ( FreeThreadedMarshaler >= 0 )
  {
    if ( a2 )
      return (unsigned int)CItemStoreFilter::SetIDList((CItemStoreFilter *)((char *)this + 8), a2);
    else
      IUnknown_Set((IUnknown **)this + 5, a3);
  }
  return (unsigned int)FreeThreadedMarshaler;
}
