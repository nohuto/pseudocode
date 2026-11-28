/*
 * XREFs of ?Release@CBitBucket@@UEAAKXZ @ 0x180078C30
 * Callers:
 *     ?CreateInstance@CBitBucket@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180078ABC (-CreateInstance@CBitBucket@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CBitBucket@@W7EAAKXZ @ 0x180173F30 (-Release@CBitBucket@@W7EAAKXZ.c)
 *     ?Release@CBitBucket@@WBA@EAAKXZ @ 0x180173F50 (-Release@CBitBucket@@WBA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WBI@EAAKXZ @ 0x180173F70 (-Release@CBitBucket@@WBI@EAAKXZ.c)
 *     ?Release@CBitBucket@@WCA@EAAKXZ @ 0x180173F90 (-Release@CBitBucket@@WCA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WCI@EAAKXZ @ 0x180173FB0 (-Release@CBitBucket@@WCI@EAAKXZ.c)
 *     ?Release@CBitBucket@@WDA@EAAKXZ @ 0x180173FD0 (-Release@CBitBucket@@WDA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WDI@EAAKXZ @ 0x180173FF0 (-Release@CBitBucket@@WDI@EAAKXZ.c)
 *     ?Release@CBitBucket@@WEA@EAAKXZ @ 0x180174010 (-Release@CBitBucket@@WEA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WEI@EAAKXZ @ 0x180174030 (-Release@CBitBucket@@WEI@EAAKXZ.c)
 *     ??1CBitBucketPropertyStore@@AEAA@XZ @ 0x1801BF0B8 (--1CBitBucketPropertyStore@@AEAA@XZ.c)
 *     ??1CBitBucketData@@EEAA@XZ @ 0x18040C1B0 (--1CBitBucketData@@EEAA@XZ.c)
 *     ??1CBitBucketDropTarget@@EEAA@XZ @ 0x18040C204 (--1CBitBucketDropTarget@@EEAA@XZ.c)
 *     ??1CBitBucketIncrementalEnum@@UEAA@XZ @ 0x18040C24C (--1CBitBucketIncrementalEnum@@UEAA@XZ.c)
 *     ??1CBitBucketViewCB@@EEAA@XZ @ 0x18040C2E4 (--1CBitBucketViewCB@@EEAA@XZ.c)
 *     ?RuntimeClassInitialize@CBitBucketIncrementalEnum@@QEAAJPEAVCBitBucket@@PEAUIRecycleBinManager@@K@Z @ 0x18040E840 (-RuntimeClassInitialize@CBitBucketIncrementalEnum@@QEAAJPEAVCBitBucket@@PEAUIRecycleBinManager@@.c)
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x18040F0F0 (-_DispatchThreadProc@CBitBucket@@CAKPEAX@Z.c)
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x18040FF68 (-_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z.c)
 * Callees:
 *     ??1CBitBucket@@AEAA@XZ @ 0x180007F2C (--1CBitBucket@@AEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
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
