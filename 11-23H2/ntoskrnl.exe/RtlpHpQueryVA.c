/*
 * XREFs of RtlpHpQueryVA
 * Callers:
 *     ExFreeHeapPool
 *     ExGetHeapFromVA
 *     RtlpHpLargeAlloc
 *     RtlpHpSegContextInitialize
 *     RtlpHpSegMgrRelease
 *     RtlpHpSegMgrVaCtxFree
 *     RtlpHpSegMgrVaCtxInitialize
 *     RtlpHpSegMgrVaCtxInsert
 *     RtlpHpSegSegmentInitialize
 * Callees:
 *     RtlpHpVaMgrCtxQuery
 */

__int64 __fastcall RtlpHpQueryVA(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+30h] [rbp-18h]

  v7 = 0LL;
  v8 = 0LL;
  RtlpHpVaMgrCtxQuery((__int64)&unk_140C71218, a1, (__int64)&v7);
  if ( a3 )
  {
    *a3 = v8;
  }
  if ( a4 )
  {
    *a4 = DWORD2(v8);
  }
  return v7;
}
