/*
 * XREFs of NtfsZeroEndOfSectorNonCached @ 0x1C0001008
 * Callers:
 *     NtfsZeroData @ 0x1C0152934 (NtfsZeroData.c)
 * Callees:
 *     NtfsDeleteMdlAndBuffer @ 0x1C0003BB0 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C00044D0 (NtfsCreateMdlAndBuffer.c)
 *     NtfsReleaseRangeInternal @ 0x1C00047D4 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C0004B48 (NtfsAcquireRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0011844 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsLookupAllocation @ 0x1C0018FC8 (NtfsLookupAllocation.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsWaitOnIo @ 0x1C00299F0 (NtfsWaitOnIo.c)
 *     NtfsSingleAsync @ 0x1C0029ABC (NtfsSingleAsync.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0038780 (memset.c)
 */

__int64 __fastcall NtfsZeroEndOfSectorNonCached(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // r13
  int v11; // r15d
  __int64 result; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  char v15; // cl
  __int64 v16; // r8
  int v17; // r9d
  __int64 v18; // rdx
  int v19; // edx
  int v20; // r8d
  __int64 v21; // rcx
  int v22; // edx
  int v23; // ecx
  int v24; // eax
  __int64 v25; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+70h] [rbp-98h] BYREF
  int v28; // [rsp+78h] [rbp-90h]
  __int64 v29; // [rsp+80h] [rbp-88h] BYREF
  __int64 v30; // [rsp+88h] [rbp-80h] BYREF
  __int64 v31; // [rsp+90h] [rbp-78h]
  __int64 v32; // [rsp+98h] [rbp-70h]
  __int64 v33; // [rsp+A0h] [rbp-68h]
  _BYTE v34[96]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v35; // [rsp+120h] [rbp+18h] BYREF

  v8 = *(_QWORD *)(a3 + 176);
  v9 = *(_QWORD *)(v8 + 96);
  v32 = v9;
  LODWORD(v35) = *(_DWORD *)(v9 + 364);
  v27 = 0LL;
  v10 = *(_QWORD *)(a2 + 8);
  v33 = v10;
  v25 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v26 = 0LL;
  memset(v34, 0, 32);
  v11 = *(_DWORD *)(a1 + 12) & 1;
  v28 = v11;
  if ( (*(_DWORD *)(a3 + 432) || (*(_WORD *)(a3 + 444) & 0x80FF) != 0)
    && *(_QWORD *)(a3 + 16)
    && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v8 + 112))
    && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 104LL) + 64LL)) )
  {
    NtfsAcquireRange(a1, a3, a4 & -*(_DWORD *)(v9 + 356), *(_DWORD *)(v9 + 356), (4 * v11) | 0x10, (__int64)v34);
  }
  result = NtfsLookupAllocation(a1, a3, a4 >> *(_BYTE *)(v9 + 488), &v29, &v30);
  if ( (_BYTE)result )
  {
    *(_DWORD *)(a1 + 12) |= 1u;
    LOWORD(v14) = 2 - ((*(_DWORD *)(a3 + 496) & 8) != 0);
    NtfsCreateMdlAndBuffer(a1, v13, v14, 516LL, &v35, &v27, &v25);
    *(_QWORD *)(a2 + 8) = v27;
    v15 = *(_BYTE *)(v9 + 488);
    v16 = a4 & -*(_DWORD *)(v9 + 356);
    v17 = *(_DWORD *)(v9 + 364);
    v18 = -v17;
    v35 = v18 & (a4 + (v29 << v15) - v16);
    v31 = v18 & (a4 + (a4 >> v15 << v15) - v16);
    NtfsSingleAsync(a1, *(_QWORD *)(v9 + 224), v9, a3, v31, v35, v17, a2, 3, 0, 0);
    NtfsWaitOnIo(a1, a2, a3);
    NtfsNormalizeAndCleanupTransaction(a1, a2 + 48);
    v19 = *(_DWORD *)(a3 + 248);
    v20 = 128;
    if ( v19 != 128
      || !_bittest16((const signed __int16 *)(a3 + 444), 0xEu)
      || *(_QWORD *)(a3 + 488)
      || *(_QWORD *)(a3 + 616) == -1LL )
    {
      v21 = a4 & -*(_DWORD *)(v9 + 364);
      v26 = v21;
      if ( !*(_QWORD *)(a3 + 488) )
      {
LABEL_7:
        *(_QWORD *)(a2 + 56) = 0LL;
        v22 = a4 % *(unsigned int *)(v9 + 364);
        memset((void *)(v25 + v22), 0, (unsigned int)(*(_DWORD *)(v9 + 364) - v22));
        if ( *(_QWORD *)(a3 + 488) )
        {
          v23 = *(_DWORD *)(a3 + 192);
          if ( v23 >= 0
            && *(_DWORD *)(a3 + 248) == 128
            && qword_1C00A4260
            && ((v23 & 0x6000000) == 0
             || (v23 & 0x2000000) != 0 && *(_QWORD *)(a3 + 616) > v26
             || (v23 & 0x4000000) != 0 && *(_QWORD *)(a3 + 616) <= v26) )
          {
            ((void (__fastcall *)(__int64, __int64, __int64 *, _QWORD, _QWORD))qword_1C00A4260)(
              v25,
              v25,
              &v26,
              *(unsigned int *)(v9 + 364),
              *(_QWORD *)(a3 + 488));
          }
        }
        NtfsSingleAsync(a1, *(_QWORD *)(v9 + 224), v9, a3, v31, v35, *(_DWORD *)(v9 + 364), a2, 4, 0, 0);
        NtfsWaitOnIo(a1, a2, a3);
        if ( !v11 )
          *(_DWORD *)(a1 + 12) &= ~1u;
        result = NtfsDeleteMdlAndBuffer(v9, v27, v25);
        *(_QWORD *)(a2 + 8) = v10;
        goto LABEL_38;
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 795555LL);
      NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 795555LL);
    }
    v24 = *(_DWORD *)(a3 + 192);
    if ( v24 >= 0
      && v19 == v20
      && qword_1C00A4258
      && ((v24 & 0x6000000) == 0
       || (v24 & 0x2000000) != 0 && *(_QWORD *)(a3 + 616) > v21
       || (v24 & 0x4000000) != 0 && *(_QWORD *)(a3 + 616) <= v21) )
    {
      ((void (__fastcall *)(__int64, __int64 *, _QWORD))qword_1C00A4258)(v25, &v26, *(unsigned int *)(v9 + 364));
    }
    goto LABEL_7;
  }
LABEL_38:
  if ( (v34[0] & 3) != 0 )
    return NtfsReleaseRangeInternal(v34);
  return result;
}
