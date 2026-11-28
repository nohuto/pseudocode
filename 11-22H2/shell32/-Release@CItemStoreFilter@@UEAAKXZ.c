/*
 * XREFs of ?Release@CItemStoreFilter@@UEAAKXZ @ 0x180079270
 * Callers:
 *     CItemStoreFilter_CreateInstanceEx @ 0x180079188 (CItemStoreFilter_CreateInstanceEx.c)
 *     ?Release@CItemStoreFilter@@W7EAAKXZ @ 0x18017D320 (-Release@CItemStoreFilter@@W7EAAKXZ.c)
 * Callees:
 *     ??1CItemStoreFilter@@AEAA@XZ @ 0x18006AD84 (--1CItemStoreFilter@@AEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CItemStoreFilter::Release(CItemStoreFilter *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CItemStoreFilter::~CItemStoreFilter(this);
    operator delete(this, 0x78uLL);
  }
  return v2;
}
