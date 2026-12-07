/*
 * XREFs of NtfsZeroEndOfSectorNonCached
 * Callers:
 *     NtfsZeroData
 * Callees:
 *     _guard_dispatch_icall_nop
 *     memset
 *     NtfsAcquireRange
 *     NtfsCreateMdlAndBuffer
 *     NtfsDeleteMdlAndBuffer
 *     NtfsLookupAllocation
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseRangeInternal
 *     NtfsSingleAsync
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWaitOnIo
 */

char __fastcall NtfsZeroEndOfSectorNonCached(__int64 a1, _IRP *a2, unsigned __int64 a3, __int64 a4)
{
  __int64 v8; // rcx
  __int64 v9; // rdi
  int v10; // r15d
  const signed __int16 *v11; // rsi
  char result; // al
  __int64 v13; // rdx
  char v14; // cl
  __int64 v15; // r8
  int v16; // r9d
  __int64 v17; // rdx
  int v18; // edx
  __int64 v19; // rcx
  int v20; // edx
  int v21; // eax
  int v22; // eax
  ULONG64 BytesReada; // [rsp+30h] [rbp-D8h]
  ULONG64 BytesRead; // [rsp+30h] [rbp-D8h]
  char *v25; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-A0h] BYREF
  _MDL *v27; // [rsp+70h] [rbp-98h] BYREF
  __int64 v28; // [rsp+78h] [rbp-90h] BYREF
  LONGLONG v29; // [rsp+80h] [rbp-88h] BYREF
  LONGLONG v30; // [rsp+88h] [rbp-80h] BYREF
  __int64 v31; // [rsp+90h] [rbp-78h]
  _MDL *MdlAddress; // [rsp+98h] [rbp-70h]
  __int64 v33; // [rsp+A0h] [rbp-68h]
  _MDL *v34; // [rsp+A8h] [rbp-60h]
  int v35[22]; // [rsp+B0h] [rbp-58h] BYREF

  v8 = *(_QWORD *)(a3 + 176);
  v9 = *(_QWORD *)(v8 + 96);
  v33 = v9;
  LODWORD(v28) = *(_DWORD *)(v9 + 364);
  v27 = 0LL;
  MdlAddress = a2->MdlAddress;
  v34 = MdlAddress;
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
    NtfsAcquireRange(a1, a3, a4 & -*(_DWORD *)(v9 + 356), *(unsigned int *)(v9 + 356), (4 * v10) | 0x10, (__int64)v35);
  }
  result = NtfsLookupAllocation(a1, a3, a4 >> *(_BYTE *)(v9 + 488), &v29, &v30);
  if ( result )
  {
    *(_DWORD *)(a1 + 12) |= 1u;
    NtfsCreateMdlAndBuffer(
      a1,
      v13,
      2 - ((*(_DWORD *)(a3 + 496) & 8) != 0),
      NonPagedPoolNxCacheAligned,
      (ULONG *)&v28,
      &v27,
      &v25);
    a2->MdlAddress = v27;
    v14 = *(_BYTE *)(v9 + 488);
    v15 = a4 & -*(_DWORD *)(v9 + 356);
    v16 = *(_DWORD *)(v9 + 364);
    v17 = -v16;
    v28 = v17 & (a4 + (v29 << v14) - v15);
    v31 = v17 & (a4 + (a4 >> v14 << v14) - v15);
    LODWORD(BytesReada) = v16;
    NtfsSingleAsync(a1, *(_DEVICE_OBJECT **)(v9 + 224), v9, a3, v31, v28, BytesReada, a2, 3, 0, 0);
    NtfsWaitOnIo(a1, a2, a3);
    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&a2->IoStatus.0);
    v18 = *(_DWORD *)(a3 + 248);
    if ( v18 == 128 && _bittest16(v11, 0xEu) && !*(_QWORD *)(a3 + 488) && *(_QWORD *)(a3 + 616) != -1LL )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000810, 0xC23A4u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000810, 0LL, 0LL, 795556LL);
    }
    v19 = a4 & -*(_DWORD *)(v9 + 364);
    v26 = v19;
    if ( *(_QWORD *)(a3 + 488) )
    {
      v22 = *(_DWORD *)(a3 + 192);
      if ( v22 >= 0
        && v18 == 128
        && qword_1C00A8240
        && ((v22 & 0x6000000) == 0
         || (v22 & 0x2000000) != 0 && *(_QWORD *)(a3 + 616) > v19
         || (v22 & 0x4000000) != 0 && *(_QWORD *)(a3 + 616) <= v19) )
      {
        ((void (__fastcall *)(char *, __int64 *, _QWORD))qword_1C00A8240)(v25, &v26, *(unsigned int *)(v9 + 364));
      }
    }
    a2->IoStatus.Information = 0LL;
    v20 = a4 % *(unsigned int *)(v9 + 364);
    memset(&v25[v20], 0, (unsigned int)(*(_DWORD *)(v9 + 364) - v20));
    if ( *(_QWORD *)(a3 + 488) )
    {
      v21 = *(_DWORD *)(a3 + 192);
      if ( v21 >= 0
        && *(_DWORD *)(a3 + 248) == 128
        && qword_1C00A8248
        && ((v21 & 0x6000000) == 0
         || (v21 & 0x2000000) != 0 && *(_QWORD *)(a3 + 616) > v26
         || (v21 & 0x4000000) != 0 && *(_QWORD *)(a3 + 616) <= v26) )
      {
        ((void (__fastcall *)(char *, char *, __int64 *, _QWORD, _QWORD))qword_1C00A8248)(
          v25,
          v25,
          &v26,
          *(unsigned int *)(v9 + 364),
          *(_QWORD *)(a3 + 488));
      }
    }
    LODWORD(BytesRead) = *(_DWORD *)(v9 + 364);
    NtfsSingleAsync(a1, *(_DEVICE_OBJECT **)(v9 + 224), v9, a3, v31, v28, BytesRead, a2, 4, 0, 0);
    NtfsWaitOnIo(a1, a2, a3);
    if ( !v10 )
    {
      *(_DWORD *)(a1 + 12) &= ~1u;
    }
    NtfsDeleteMdlAndBuffer(v9, (__int64)v27, v25);
    result = (char)MdlAddress;
    a2->MdlAddress = MdlAddress;
  }
  if ( (v35[0] & 3) != 0 )
  {
    return NtfsReleaseRangeInternal(v35);
  }
  return result;
}
