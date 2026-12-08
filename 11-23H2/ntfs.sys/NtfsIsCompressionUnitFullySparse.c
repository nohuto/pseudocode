/*
 * XREFs of NtfsIsCompressionUnitFullySparse
 * Callers:
 *     NtfsPrepareComplexBuffers
 *     NtfsZeroData
 * Callees:
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsLookupAllocation
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsIsCompressionUnitFullySparse(_LIST_ENTRY *a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v4; // rcx
  char v5; // bl
  signed __int64 v7; // rdi
  LONGLONG v8; // r14
  LONGLONG v9; // rax
  char v11; // cl
  __int64 v12; // r9
  LONGLONG v13; // [rsp+68h] [rbp+10h] BYREF
  LONGLONG v14; // [rsp+70h] [rbp+18h] BYREF

  v4 = *(_QWORD *)(a2 + 184);
  v5 = 0;
  v14 = 0LL;
  v13 = 0LL;
  v7 = (unsigned __int64)(unsigned int)(*(_DWORD *)(a2 + 436) + *(_DWORD *)(v4 + 480)) >> *(_DWORD *)(v4 + 488);
  v8 = -(int)v7 & a3;
  if ( !(unsigned __int8)NtfsLookupAllocation((__int64)a1, a2, v8, &v14, &v13) )
  {
    v9 = v13;
    while ( v9 < v7 )
    {
      v8 += v9;
      v7 -= v9;
      v11 = NtfsLookupAllocation((__int64)a1, a2, v8, &v14, &v13);
      v9 = v13;
      if ( !v13 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (__int64)a1,
          2,
          0x1A7000C0E0BLL,
          v12,
          (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_QWORD *)(a2 + 176),
          0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x1A7000C0E0BLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC0E0Bu);
        }
        NtfsRaiseStatusInternal(
          a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_LIST_ENTRY **)(a2 + 176),
          790027LL);
      }
      if ( v11 )
      {
        return v5;
      }
    }
    return 1;
  }
  return v5;
}
