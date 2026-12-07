/*
 * XREFs of ?Release@CBitBucket@@UEAAKXZ
 * Callers:
 *     ??1CBitBucketData@@EEAA@XZ
 *     ??1CBitBucketDropTarget@@EEAA@XZ
 *     ??1CBitBucketIncrementalEnum@@UEAA@XZ
 *     ??1CBitBucketPropertyStore@@AEAA@XZ
 *     ??1CBitBucketViewCB@@EEAA@XZ
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z
 *     ?CreateInstance@CBitBucket@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?Release@CBitBucket@@W7EAAKXZ
 *     ?Release@CBitBucket@@WBA@EAAKXZ
 *     ?Release@CBitBucket@@WBI@EAAKXZ
 *     ?Release@CBitBucket@@WCA@EAAKXZ
 *     ?Release@CBitBucket@@WCI@EAAKXZ
 *     ?Release@CBitBucket@@WDA@EAAKXZ
 *     ?Release@CBitBucket@@WDI@EAAKXZ
 *     ?Release@CBitBucket@@WEA@EAAKXZ
 *     ?Release@CBitBucket@@WEI@EAAKXZ
 *     ?RuntimeClassInitialize@CBitBucketIncrementalEnum@@QEAAJPEAVCBitBucket@@PEAUIRecycleBinManager@@K@Z
 * Callees:
 *     ??1CBitBucket@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CBitBucket::Release(CBitBucket *this, __int64 a2)
{
  unsigned __int32 v3; // edi

  v3 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v3 && this )
  {
    CBitBucket::~CBitBucket(this, a2);
    operator delete(this);
  }
  return v3;
}
