/*
 * XREFs of ?Release@CBitBucket@@UEAAKXZ @ 0x1800998D0
 * Callers:
 *     ?Release@CBitBucket@@W7EAAKXZ @ 0x18013ED20 (-Release@CBitBucket@@W7EAAKXZ.c)
 *     ?Release@CBitBucket@@WBA@EAAKXZ @ 0x18013ED40 (-Release@CBitBucket@@WBA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WBI@EAAKXZ @ 0x18013ED60 (-Release@CBitBucket@@WBI@EAAKXZ.c)
 *     ?Release@CBitBucket@@WCA@EAAKXZ @ 0x18013ED80 (-Release@CBitBucket@@WCA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WCI@EAAKXZ @ 0x18013EDA0 (-Release@CBitBucket@@WCI@EAAKXZ.c)
 *     ?Release@CBitBucket@@WDA@EAAKXZ @ 0x18013EDC0 (-Release@CBitBucket@@WDA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WDI@EAAKXZ @ 0x18013EDE0 (-Release@CBitBucket@@WDI@EAAKXZ.c)
 *     ?Release@CBitBucket@@WEA@EAAKXZ @ 0x18013EE00 (-Release@CBitBucket@@WEA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WEI@EAAKXZ @ 0x18013EE20 (-Release@CBitBucket@@WEI@EAAKXZ.c)
 *     ??1CBitBucketData@@EEAA@XZ @ 0x18038A9EC (--1CBitBucketData@@EEAA@XZ.c)
 *     ??1CBitBucketDropTarget@@EEAA@XZ @ 0x18038AA40 (--1CBitBucketDropTarget@@EEAA@XZ.c)
 *     ??1CBitBucketEnum@@AEAA@XZ @ 0x18038AA88 (--1CBitBucketEnum@@AEAA@XZ.c)
 *     ??1CBitBucketPropertyStore@@AEAA@XZ @ 0x18038AB70 (--1CBitBucketPropertyStore@@AEAA@XZ.c)
 *     ??1CBitBucketViewCB@@EEAA@XZ @ 0x18038ABC0 (--1CBitBucketViewCB@@EEAA@XZ.c)
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x18038E530 (-_DispatchThreadProc@CBitBucket@@CAKPEAX@Z.c)
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x18038F6B8 (-_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z.c)
 * Callees:
 *     ??1CBitBucket@@AEAA@XZ @ 0x180099918 (--1CBitBucket@@AEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CBitBucket::Release(CBitBucket *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v2 && this )
  {
    CBitBucket::~CBitBucket(this);
    operator delete(this, 0x98uLL);
  }
  return v2;
}
