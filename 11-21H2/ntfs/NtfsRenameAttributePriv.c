/*
 * XREFs of NtfsRenameAttributePriv @ 0x1C01FA468
 * Callers:
 *     NtfsStreamRename @ 0x1C021E5C0 (NtfsStreamRename.c)
 *     TxfRedoRenameStream @ 0x1C0284EF0 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C02907D4 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsUpdateStandardInformation @ 0x1C0126290 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C0127DF0 (NtfsAddStructToRollbackList.c)
 *     NtfsConvertToNonresident @ 0x1C0134948 (NtfsConvertToNonresident.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsAddAttributeAllocation @ 0x1C0143568 (NtfsAddAttributeAllocation.c)
 *     NtfsAllocateAttribute @ 0x1C0145BA4 (NtfsAllocateAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C014971C (NtfsIsSparseStreamRemaining.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F9448 (NtfsModifyAttributeFlags.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  PSLIST_ENTRY v16; // rax
  PSLIST_ENTRY v17; // rax
  PSLIST_ENTRY v18; // rax
  __int64 v19; // rcx
  const UNICODE_STRING *v20; // r14
  UNICODE_STRING v21; // xmm1
  int v22; // r9d
  int v23; // r9d
  unsigned int v24; // r8d
  __int64 v25; // rdx
  char v26; // al
  __int64 v27; // rcx
  PSLIST_ENTRY v28; // rax
  int v29; // r8d
  size_t Size; // [rsp+38h] [rbp-100h]
  void *v31; // [rsp+40h] [rbp-F8h]
  void *v32; // [rsp+40h] [rbp-F8h]
  void *v33; // [rsp+40h] [rbp-F8h]
  __int64 v34; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v35[12]; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v36; // [rsp+C0h] [rbp-78h]
  UNICODE_STRING v37; // [rsp+C8h] [rbp-70h]
  __int128 v38; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v39; // [rsp+E8h] [rbp-50h]

  v34 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v9 = 0;
  memset(v35, 0, 0x58uLL);
  v10 = (UNICODE_STRING *)(a2 + 256);
  LODWORD(v31) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 176),
          (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_DWORD *)(a2 + 248),
          (PCUNICODE_STRING)(a2 + 256),
          0LL,
          0,
          0LL,
          (size_t)v31,
          (__int64)v35)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210566, v12, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900033686LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33686u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 210566LL);
  }
  if ( (*(_DWORD *)(a2 + 192) & 8) != 0 && !*(_BYTE *)(v35[0] + 8) )
    NtfsConvertToNonresident(a1, *(_QWORD *)(a2 + 176), v35[0], 1, v35);
  v36 = *(_QWORD *)(v35[0] + 56);
  if ( (*(_DWORD *)(a3 + 192) & 8) != 0 )
  {
    NtfsCleanupAttributeContext(v11, v35);
    memset(v35, 0, 0x58uLL);
    LODWORD(v32) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a3 + 176),
            (_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
            *(_DWORD *)(a3 + 248),
            (PCUNICODE_STRING)(a3 + 256),
            0LL,
            0,
            0LL,
            (size_t)v32,
            (__int64)v35)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210604, v13, *(_QWORD *)(a3 + 176) + 8LL, *(_QWORD *)(a3 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000336ACLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x336ACu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 210604LL);
    }
    if ( !*(_BYTE *)(v35[0] + 8) )
      NtfsConvertToNonresident(a1, *(_QWORD *)(a3 + 176), v35[0], 1, v35);
  }
  NtfsPreloadAllocationInternal(a1, a2, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  v14 = *(_WORD *)(a3 + 444);
  v15 = *(_WORD *)(a2 + 444);
  if ( v14 != v15 )
  {
    if ( v15 >= 0 && v14 < 0 && (!a4 || a5 >= 0) )
      v9 = 1;
    v16 = NtfsAddStructToRollbackList(a1, 1830, (_SLIST_ENTRY *)a3, 1);
    LODWORD(v16[3].Next) = *(_DWORD *)(a3 + 436);
    BYTE6(v16[3].Next) = *(_BYTE *)(a3 + 446);
    WORD2(v16[3].Next) = *(_WORD *)(a3 + 444);
    HIDWORD(v16->Next) |= 1u;
    NtfsModifyAttributeFlags(a1, a3, *(_WORD *)(a2 + 444));
  }
  v17 = NtfsAddStructToRollbackList(a1, 1830, (_SLIST_ENTRY *)a2, 1);
  v17[2] = *(PSLIST_ENTRY)v10;
  HIDWORD(v17->Next) |= 2u;
  v18 = NtfsAddStructToRollbackList(a1, 1830, (_SLIST_ENTRY *)a3, 1);
  v20 = (const UNICODE_STRING *)(a3 + 256);
  v18[2] = *(PSLIST_ENTRY)(a3 + 256);
  HIDWORD(v18->Next) |= 2u;
  v37 = *(UNICODE_STRING *)(a3 + 256);
  v21 = v37;
  *(UNICODE_STRING *)(a3 + 256) = *v10;
  *v10 = v21;
  if ( *(_QWORD *)(a2 + 24) )
  {
    NtfsCleanupAttributeContext(v19, v35);
    memset(v35, 0, 0x58uLL);
    LODWORD(v32) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 176),
            (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_DWORD *)(a2 + 248),
            v10,
            0LL,
            0,
            0LL,
            (size_t)v32,
            (__int64)v35)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210678, v22, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000336F6LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x336F6u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 210678LL);
    }
    v34 = (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(*(_QWORD *)(a1 + 96) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL);
    *(_QWORD *)(a2 + 24) = 0LL;
    NtfsAddAttributeAllocation(a1, a2, (__int64)v35, (__int64 *)&NtfsLarge0, &v34, 0);
    v38 = *(_OWORD *)(a2 + 24);
    v39 = v36;
    NtfsWriteFileSizes(a1, a2, &v38, 1, 1, 1);
  }
  NtfsCleanupAttributeContext(v19, v35);
  memset(v35, 0, 0x58uLL);
  LODWORD(v32) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a3 + 176),
          (_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
          *(_DWORD *)(a3 + 248),
          v20,
          0LL,
          0,
          0LL,
          (size_t)v32,
          (__int64)v35)
    && (*(_DWORD *)(a3 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210742, v23, *(_QWORD *)(a3 + 176) + 8LL, *(_QWORD *)(a3 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900033736LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33736u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 210742LL);
  }
  do
  {
    NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a3 + 176), 3, (__int64)v35);
    v24 = *(_DWORD *)(a3 + 248);
    v25 = *(_QWORD *)(a3 + 176);
    if ( v35[5] )
    {
      LODWORD(Size) = 0;
      v26 = NtfsLookupExternalAttribute(a1, v25, v24, v20, 0LL, 0, 0LL, Size, (__int64)v35);
    }
    else
    {
      LODWORD(v33) = 0;
      v26 = NtfsLookupInFileRecord(a1, v25, 0LL, v24, v20, 0LL, 0, 0LL, (size_t)v33, (__int64)v35);
    }
  }
  while ( v26 );
  if ( a4 )
    NtfsAllocateAttribute(a1, a3, 0x80u, v20, a5, 1, 1u, 0LL, 0LL);
  if ( v9 && !NtfsIsSparseStreamRemaining(a1, *(_QWORD *)(a2 + 176)) )
  {
    v28 = NtfsAddStructToRollbackList(a1, 1827, *(_SLIST_ENTRY **)(a2 + 176), 1);
    v29 = ~(unsigned __int16)*((_DWORD *)&v28[2].Next + 3) & 0x200;
    *((_DWORD *)&v28[2].Next + 3) |= v29;
    *((_DWORD *)&v28[2].Next + 2) |= v29 & *(_DWORD *)(*(_QWORD *)(a2 + 176) + 176LL);
    HIDWORD(v28->Next) |= 0x10u;
    *(_DWORD *)(*(_QWORD *)(a2 + 176) + 176LL) &= ~0x200u;
    *(_DWORD *)(*(_QWORD *)(a2 + 176) + 184LL) |= 4u;
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x8000, 0, 0LL, 0LL, 0LL);
    NtfsUpdateStandardInformation(a1, *(_QWORD *)(a2 + 176), 0LL);
  }
  NtfsCleanupAttributeContext(v27, v35);
}
