/*
 * XREFs of ?Release@CBitBucketEnum@@UEAAKXZ @ 0x18038D560
 * Callers:
 *     ?EnumObjects@CBitBucket@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18038BB50 (-EnumObjects@CBitBucket@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CBitBucketEnum@@AEAA@XZ @ 0x18038AA88 (--1CBitBucketEnum@@AEAA@XZ.c)
 */

__int64 __fastcall CBitBucketEnum::Release(CBitBucketEnum *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CBitBucketEnum::~CBitBucketEnum(this);
    operator delete(this);
  }
  return v2;
}
