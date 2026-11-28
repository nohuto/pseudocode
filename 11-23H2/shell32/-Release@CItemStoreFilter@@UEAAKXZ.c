/*
 * XREFs of ?Release@CItemStoreFilter@@UEAAKXZ @ 0x1800BDC50
 * Callers:
 *     CItemStoreFilter_CreateInstanceEx @ 0x1800BDB64 (CItemStoreFilter_CreateInstanceEx.c)
 *     ?Release@CItemStoreFilter@@W7EAAKXZ @ 0x18017D870 (-Release@CItemStoreFilter@@W7EAAKXZ.c)
 * Callees:
 *     ??1CItemStoreFilter@@AEAA@XZ @ 0x1800544EC (--1CItemStoreFilter@@AEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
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
