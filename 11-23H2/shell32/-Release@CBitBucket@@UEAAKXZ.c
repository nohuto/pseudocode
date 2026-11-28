/*
 * XREFs of ?Release@CBitBucket@@UEAAKXZ @ 0x1800B4BB0
 * Callers:
 *     ?CreateInstance@CBitBucket@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B4A3C (-CreateInstance@CBitBucket@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CBitBucket@@W7EAAKXZ @ 0x180174480 (-Release@CBitBucket@@W7EAAKXZ.c)
 *     ?Release@CBitBucket@@WBA@EAAKXZ @ 0x1801744A0 (-Release@CBitBucket@@WBA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WBI@EAAKXZ @ 0x1801744C0 (-Release@CBitBucket@@WBI@EAAKXZ.c)
 *     ?Release@CBitBucket@@WCA@EAAKXZ @ 0x1801744E0 (-Release@CBitBucket@@WCA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WCI@EAAKXZ @ 0x180174500 (-Release@CBitBucket@@WCI@EAAKXZ.c)
 *     ?Release@CBitBucket@@WDA@EAAKXZ @ 0x180174520 (-Release@CBitBucket@@WDA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WDI@EAAKXZ @ 0x180174540 (-Release@CBitBucket@@WDI@EAAKXZ.c)
 *     ?Release@CBitBucket@@WEA@EAAKXZ @ 0x180174560 (-Release@CBitBucket@@WEA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WEI@EAAKXZ @ 0x180174580 (-Release@CBitBucket@@WEI@EAAKXZ.c)
 *     ??1CBitBucketPropertyStore@@AEAA@XZ @ 0x1801BF528 (--1CBitBucketPropertyStore@@AEAA@XZ.c)
 *     ??1CBitBucketData@@EEAA@XZ @ 0x18040B990 (--1CBitBucketData@@EEAA@XZ.c)
 *     ??1CBitBucketDropTarget@@EEAA@XZ @ 0x18040B9E4 (--1CBitBucketDropTarget@@EEAA@XZ.c)
 *     ??1CBitBucketIncrementalEnum@@UEAA@XZ @ 0x18040BA2C (--1CBitBucketIncrementalEnum@@UEAA@XZ.c)
 *     ??1CBitBucketViewCB@@EEAA@XZ @ 0x18040BAC4 (--1CBitBucketViewCB@@EEAA@XZ.c)
 *     ?RuntimeClassInitialize@CBitBucketIncrementalEnum@@QEAAJPEAVCBitBucket@@PEAUIRecycleBinManager@@K@Z @ 0x18040E020 (-RuntimeClassInitialize@CBitBucketIncrementalEnum@@QEAAJPEAVCBitBucket@@PEAUIRecycleBinManager@@.c)
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x18040E8D0 (-_DispatchThreadProc@CBitBucket@@CAKPEAX@Z.c)
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x18040F748 (-_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z.c)
 * Callees:
 *     ??1CBitBucket@@AEAA@XZ @ 0x18001B43C (--1CBitBucket@@AEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CBitBucket::Release(CBitBucket *this, int a2)
{
  unsigned __int32 v3; // edi

  v3 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v3 && this )
  {
    CBitBucket::~CBitBucket(this, a2);
    operator delete(this, 0x98uLL);
  }
  return v3;
}
