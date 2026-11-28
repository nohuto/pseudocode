/*
 * XREFs of NtfsZeroEndOfSectorNonCached @ 0x1C0001008
 * Callers:
 *     NtfsZeroData @ 0x1C0165B68 (NtfsZeroData.c)
 * Callees:
 *     NtfsWaitOnIo @ 0x1C0001C80 (NtfsWaitOnIo.c)
 *     NtfsSingleAsync @ 0x1C0002560 (NtfsSingleAsync.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0004F68 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsLookupAllocation @ 0x1C00197B0 (NtfsLookupAllocation.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C00212B0 (NtfsCreateMdlAndBuffer.c)
 *     NtfsReleaseRangeInternal @ 0x1C0021614 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C00217C8 (NtfsAcquireRange.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0021D98 (NtfsDeleteMdlAndBuffer.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037B00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0037E80 (memset.c)
 */

__int64 __fastcall NtfsZeroEndOfSectorNonCached(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rcx
  __int64 v9; // rdi
  int v10; // r15d
  const signed __int16 *v11; // rsi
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
  int v23; // eax
  int v24; // eax
  __int64 v25; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+70h] [rbp-98h] BYREF
  __int64 v28; // [rsp+78h] [rbp-90h] BYREF
  __int64 v29; // [rsp+80h] [rbp-88h] BYREF
  __int64 v30; // [rsp+88h] [rbp-80h] BYREF
  __int64 v31; // [rsp+90h] [rbp-78h]
  __int64 v32; // [rsp+98h] [rbp-70h]
  __int64 v33; // [rsp+A0h] [rbp-68h]
  __int64 v34; // [rsp+A8h] [rbp-60h]
  _BYTE v35[88]; // [rsp+B0h] [rbp-58h] BYREF

  v8 = *(_QWORD *)(a3 + 176);
  v9 = *(_QWORD *)(v8 + 96);
  v33 = v9;
  LODWORD(v28) = *(_DWORD *)(v9 + 364);
  v27 = 0LL;
  v32 = *(_QWORD *)(a2 + 8);
  v34 = v32;
  v25 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v26 = 0LL;
  memset(v35, 0, 32);
  v10 = *(_DWORD *)(a1 + 12) & 1;
  v11 = (const signed __int16 *)(a3 + 444);
  if ( (*(_DWORD *)(a3 + 432) || (*v11 & 0x80FF) != 0)
    && *(_QWORD *)(a3 + 16)
    && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v8 + 112))
    && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 104LL) + 64LL)) )
  {
    NtfsAcquireRange(a1, a3, a4 & -*(_DWORD *)(v9 + 356), *(_DWORD *)(v9 + 356), (4 * v10) | 0x10, (__int64)v35);
  }
  result = NtfsLookupAllocation(a1, a3, a4 >> *(_BYTE *)(v9 + 488), &v29, &v30);
  if ( (_BYTE)result )
  {
    *(_DWORD *)(a1 + 12) |= 1u;
    LOWORD(v14) = 2 - ((*(_DWORD *)(a3 + 496) & 8) != 0);
    NtfsCreateMdlAndBuffer(a1, v13, v14, 516LL, &v28, &v27, &v25);
    *(_QWORD *)(a2 + 8) = v27;
    v15 = *(_BYTE *)(v9 + 488);
    v16 = a4 & -*(_DWORD *)(v9 + 356);
    v17 = *(_DWORD *)(v9 + 364);
    v18 = -v17;
    v28 = v18 & (a4 + (v29 << v15) - v16);
    v31 = v18 & (a4 + (a4 >> v15 << v15) - v16);
    NtfsSingleAsync(a1, *(_QWORD *)(v9 + 224), v9, a3, v31, v28, v17, a2, 3, 0, 0);
    NtfsWaitOnIo(a1, a2, a3);
    NtfsNormalizeAndCleanupTransaction(a1, a2 + 48);
    v19 = *(_DWORD *)(a3 + 248);
    v20 = 128;
    if ( v19 != 128 || !_bittest16(v11, 0xEu) || *(_QWORD *)(a3 + 488) || *(_QWORD *)(a3 + 616) == -1LL )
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
            && qword_1C00A8248
            && ((v23 & 0x6000000) == 0
             || (v23 & 0x2000000) != 0 && *(_QWORD *)(a3 + 616) > v26
             || (v23 & 0x4000000) != 0 && *(_QWORD *)(a3 + 616) <= v26) )
          {
            ((void (__fastcall *)(__int64, __int64, __int64 *, _QWORD, _QWORD))qword_1C00A8248)(
              v25,
              v25,
              &v26,
              *(unsigned int *)(v9 + 364),
              *(_QWORD *)(a3 + 488));
          }
        }
        NtfsSingleAsync(a1, *(_QWORD *)(v9 + 224), v9, a3, v31, v28, *(_DWORD *)(v9 + 364), a2, 4, 0, 0);
        NtfsWaitOnIo(a1, a2, a3);
        if ( !v10 )
          *(_DWORD *)(a1 + 12) &= ~1u;
        NtfsDeleteMdlAndBuffer(v9, v27, v25);
        result = v32;
        *(_QWORD *)(a2 + 8) = v32;
        goto LABEL_39;
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 795556LL);
      NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 795556LL);
    }
    v24 = *(_DWORD *)(a3 + 192);
    if ( v24 >= 0
      && v19 == v20
      && qword_1C00A8240
      && ((v24 & 0x6000000) == 0
       || (v24 & 0x2000000) != 0 && *(_QWORD *)(a3 + 616) > v21
       || (v24 & 0x4000000) != 0 && *(_QWORD *)(a3 + 616) <= v21) )
    {
      ((void (__fastcall *)(__int64, __int64 *, _QWORD))qword_1C00A8240)(v25, &v26, *(unsigned int *)(v9 + 364));
    }
    goto LABEL_7;
  }
LABEL_39:
  if ( (v35[0] & 3) != 0 )
    return NtfsReleaseRangeInternal(v35);
  return result;
}
