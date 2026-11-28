/*
 * XREFs of NtfsRenameAttributePriv @ 0x1C0203BC0
 * Callers:
 *     NtfsStreamRename @ 0x1C0227BE4 (NtfsStreamRename.c)
 *     TxfRedoRenameStream @ 0x1C02924F4 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C029E040 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0117890 (NtfsIsSparseStreamRemaining.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsConvertToNonresident @ 0x1C011D7B4 (NtfsConvertToNonresident.c)
 *     NtfsDeleteAttributeRecord @ 0x1C011F0D8 (NtfsDeleteAttributeRecord.c)
 *     NtfsAllocateAttribute @ 0x1C012142C (NtfsAllocateAttribute.c)
 *     NtfsAddAttributeAllocation @ 0x1C01243FC (NtfsAddAttributeAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134400 (NtfsAddStructToRollbackList.c)
 *     NtfsModifyAttributeFlags @ 0x1C0202AA4 (NtfsModifyAttributeFlags.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsRenameAttributePriv(__int64 a1, __int64 a2, __int64 a3, int a4, __int16 a5)
{
  char v9; // r13
  UNICODE_STRING *v10; // r15
  __int64 v11; // rcx
  int v12; // r9d
  int v13; // r9d
  __int16 v14; // dx
  __int16 v15; // ax
  _WORD *v16; // rax
  UNICODE_STRING *v17; // rax
  _WORD *v18; // rax
  const UNICODE_STRING *v19; // r14
  __int64 v20; // rcx
  UNICODE_STRING v21; // xmm1
  int v22; // r9d
  int v23; // r9d
  unsigned int v24; // r8d
  __int64 v25; // rdx
  char v26; // al
  __int64 v27; // rcx
  _DWORD *v28; // rax
  int v29; // r8d
  size_t v30; // [rsp+38h] [rbp-100h]
  signed __int64 v31; // [rsp+50h] [rbp-E8h] BYREF
  int v32[24]; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v33; // [rsp+C0h] [rbp-78h]
  UNICODE_STRING v34; // [rsp+C8h] [rbp-70h]
  __int128 v35; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v36; // [rsp+E8h] [rbp-50h]

  v31 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v9 = 0;
  memset(v32, 0, 0x58uLL);
  v10 = (UNICODE_STRING *)(a2 + 256);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 176),
          (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_DWORD *)(a2 + 248),
          (PCUNICODE_STRING)(a2 + 256),
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)v32)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210568, v12, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900033688LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33688u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 210568LL);
  }
  if ( (*(_DWORD *)(a2 + 192) & 8) != 0 && !*(_BYTE *)(*(_QWORD *)v32 + 8LL) )
    NtfsConvertToNonresident(a1, *(_QWORD *)(a2 + 176), *(__int64 *)v32, 1, v32);
  v33 = *(_QWORD *)(*(_QWORD *)v32 + 56LL);
  if ( (*(_DWORD *)(a3 + 192) & 8) != 0 )
  {
    NtfsCleanupAttributeContext(v11, v32);
    memset(v32, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a3 + 176),
            (_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
            *(_DWORD *)(a3 + 248),
            (PCUNICODE_STRING)(a3 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v32)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210606, v13, *(_QWORD *)(a3 + 176) + 8LL, *(_QWORD *)(a3 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000336AELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x336AEu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 210606LL);
    }
    if ( !*(_BYTE *)(*(_QWORD *)v32 + 8LL) )
      NtfsConvertToNonresident(a1, *(_QWORD *)(a3 + 176), *(__int64 *)v32, 1, v32);
  }
  NtfsPreloadAllocationInternal(a1, a2, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  v14 = *(_WORD *)(a3 + 444);
  v15 = *(_WORD *)(a2 + 444);
  if ( v14 != v15 )
  {
    if ( v15 >= 0 && v14 < 0 && (!a4 || a5 >= 0) )
      v9 = 1;
    v16 = NtfsAddStructToRollbackList(a1, 1830, a3, 1);
    *((_DWORD *)v16 + 12) = *(_DWORD *)(a3 + 436);
    *((_BYTE *)v16 + 54) = *(_BYTE *)(a3 + 446);
    v16[26] = *(_WORD *)(a3 + 444);
    *((_DWORD *)v16 + 1) |= 1u;
    NtfsModifyAttributeFlags((_DWORD *)a1, a3, *(_WORD *)(a2 + 444));
  }
  v17 = (UNICODE_STRING *)NtfsAddStructToRollbackList(a1, 1830, a2, 1);
  v17[2] = *v10;
  *(_DWORD *)(&v17->MaximumLength + 1) |= 2u;
  v18 = NtfsAddStructToRollbackList(a1, 1830, a3, 1);
  v19 = (const UNICODE_STRING *)(a3 + 256);
  *((_OWORD *)v18 + 2) = *(_OWORD *)(a3 + 256);
  v20 = *((_DWORD *)v18 + 1) | 2u;
  *((_DWORD *)v18 + 1) = v20;
  v34 = *(UNICODE_STRING *)(a3 + 256);
  v21 = v34;
  *(UNICODE_STRING *)(a3 + 256) = *v10;
  *v10 = v21;
  if ( *(_QWORD *)(a2 + 24) )
  {
    NtfsCleanupAttributeContext(v20, v32);
    memset(v32, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 176),
            (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_DWORD *)(a2 + 248),
            v10,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v32)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210680, v22, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000336F8LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x336F8u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 210680LL);
    }
    v31 = (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(*(_QWORD *)(a1 + 96) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL);
    *(_QWORD *)(a2 + 24) = 0LL;
    NtfsAddAttributeAllocation(a1, a2, (__int64 **)v32, (__int64 *)&NtfsLarge0, &v31, 0);
    v35 = *(_OWORD *)(a2 + 24);
    v36 = v33;
    NtfsWriteFileSizes(a1, a2, &v35, 1, 1, 1);
  }
  NtfsCleanupAttributeContext(v20, v32);
  memset(v32, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a3 + 176),
          (_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
          *(_DWORD *)(a3 + 248),
          v19,
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)v32)
    && (*(_DWORD *)(a3 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210744, v23, *(_QWORD *)(a3 + 176) + 8LL, *(_QWORD *)(a3 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900033738LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33738u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 210744LL);
  }
  do
  {
    NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a3 + 176), 3, (__int64)v32);
    v24 = *(_DWORD *)(a3 + 248);
    v25 = *(_QWORD *)(a3 + 176);
    if ( *(_QWORD *)&v32[10] )
    {
      LODWORD(v30) = 0;
      v26 = NtfsLookupExternalAttribute(a1, v25, v24, v19, 0LL, 0, 0LL, v30, (__int64)v32);
    }
    else
    {
      v26 = NtfsLookupInFileRecord(a1, v25, 0LL, v24, v19, 0LL, 0, 0LL, 0, (unsigned __int64)v32);
    }
  }
  while ( v26 );
  if ( a4 )
    NtfsAllocateAttribute(a1, a3, 128, (__int64)v19, a5, 1, 1u, 0LL, 0LL);
  if ( v9 && !NtfsIsSparseStreamRemaining(a1, *(_QWORD *)(a2 + 176)) )
  {
    v28 = NtfsAddStructToRollbackList(a1, 1827, *(_QWORD *)(a2 + 176), 1);
    v29 = ~(unsigned __int16)v28[11] & 0x200;
    v28[11] |= v29;
    v28[10] |= v29 & *(_DWORD *)(*(_QWORD *)(a2 + 176) + 176LL);
    v28[1] |= 0x10u;
    *(_DWORD *)(*(_QWORD *)(a2 + 176) + 176LL) &= ~0x200u;
    *(_DWORD *)(*(_QWORD *)(a2 + 176) + 184LL) |= 4u;
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x8000LL, 0, 0LL, 0LL, 0LL);
    NtfsUpdateStandardInformation(a1, *(_QWORD *)(a2 + 176), 0LL);
  }
  NtfsCleanupAttributeContext(v27, v32);
}
