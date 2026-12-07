/*
 * XREFs of ?Release@CItemStoreFilter@@UEAAKXZ
 * Callers:
 *     ?Release@CItemStoreFilter@@W7EAAKXZ
 *     CItemStoreFilter_CreateInstanceEx
 * Callees:
 *     ??1CItemStoreFilter@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CItemStoreFilter::Release(CItemStoreFilter *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CItemStoreFilter::~CItemStoreFilter(this);
    operator delete(this);
  }
  return v2;
}
