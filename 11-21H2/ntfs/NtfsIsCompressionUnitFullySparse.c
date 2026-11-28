/*
 * XREFs of NtfsIsCompressionUnitFullySparse @ 0x1C0002904
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C0004EC0 (NtfsPrepareComplexBuffers.c)
 *     NtfsZeroData @ 0x1C0152934 (NtfsZeroData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupAllocation @ 0x1C0018FC8 (NtfsLookupAllocation.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsIsCompressionUnitFullySparse(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v4; // rcx
  char v5; // bl
  signed __int64 v7; // rdi
  unsigned __int64 v8; // r14
  signed __int64 v9; // rax
  char v11; // cl
  int v12; // r9d
  signed __int64 v13; // [rsp+68h] [rbp+10h] BYREF
  __int64 v14; // [rsp+70h] [rbp+18h] BYREF

  v4 = *(_QWORD *)(a2 + 184);
  v5 = 0;
  v14 = 0LL;
  v13 = 0LL;
  v7 = (unsigned __int64)(unsigned int)(*(_DWORD *)(a2 + 436) + *(_DWORD *)(v4 + 480)) >> *(_BYTE *)(v4 + 488);
  v8 = -(int)v7 & a3;
  if ( !(unsigned __int8)NtfsLookupAllocation(a1, a2, v8, &v14, &v13) )
  {
    v9 = v13;
    while ( v9 < v7 )
    {
      v8 += v9;
      v7 -= v9;
      v11 = NtfsLookupAllocation(a1, a2, v8, &v14, &v13);
      v9 = v13;
      if ( !v13 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 790025, v12, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x1A7000C0E09LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790025LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 790025LL);
        JUMPOUT(0x1C003D616LL);
      }
      if ( v11 )
        return v5;
    }
    return 1;
  }
  return v5;
}
