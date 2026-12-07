/*
 * XREFs of RtlpHpQueryVA
 * Callers:
 *     RtlpHpLargeAlloc
 *     RtlpHpSegContextInitialize
 *     RtlpHpSegMgrCommit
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
  _QWORD v7[3]; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-10h]

  RtlpHpVaMgrCtxQuery((__int64)&unk_180188AD8, a1, (__int64)v7);
  if ( a3 )
  {
    *a3 = v7[2];
  }
  if ( a4 )
  {
    *a4 = v8;
  }
  return v7[0];
}
