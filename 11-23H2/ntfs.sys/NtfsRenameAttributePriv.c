/*
 * XREFs of NtfsRenameAttributePriv
 * Callers:
 *     NtfsStreamRename
 *     TxfRedoRenameStream
 *     TxfUndoRenameStream
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAddAttributeAllocation
 *     NtfsAddStructToRollbackList
 *     NtfsAllocateAttribute
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsDeleteAttributeRecord
 *     NtfsIsSparseStreamRemaining
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsModifyAttributeFlags
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateStandardInformation
 *     NtfsWriteFileSizes
 */

void __fastcall NtfsRenameAttributePriv(_LIST_ENTRY *a1, __int64 a2, __int64 a3, int a4, __int16 a5)
{
  char v9; // r13
  UNICODE_STRING *v10; // r15
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r9
  __int16 v14; // dx
  __int16 v15; // ax
  _WORD *v16; // rax
  UNICODE_STRING *v17; // rax
  _WORD *v18; // rax
  const UNICODE_STRING *v19; // r14
  __int64 v20; // rcx
  UNICODE_STRING v21; // xmm1
  __int64 v22; // r9
  __int64 v23; // r9
  unsigned int v24; // r8d
  __int64 v25; // rdx
  char v26; // al
  __int64 v27; // rcx
  _DWORD *v28; // rax
  int v29; // r8d
  size_t v30; // [rsp+38h] [rbp-100h]
  __int64 v31; // [rsp+50h] [rbp-E8h] BYREF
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
          (int *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(unsigned int *)(a2 + 248),
          (PCUNICODE_STRING)(a2 + 256),
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)v32)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0xA900033688LL,
      v12,
      (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)(a2 + 176),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900033688LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33688u);
    }
    NtfsRaiseStatusInternal(
      (__int64)a1,
      0xC0000102,
      (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)(a2 + 176),
      210568LL);
  }
  if ( (*(_DWORD *)(a2 + 192) & 8) != 0 && !*(_BYTE *)(*(_QWORD *)v32 + 8LL) )
  {
    NtfsConvertToNonresident((__int64)a1, *(_QWORD *)(a2 + 176), *(__int64 *)v32, 1, v32);
  }
  v33 = *(_QWORD *)(*(_QWORD *)v32 + 56LL);
  if ( (*(_DWORD *)(a3 + 192) & 8) != 0 )
  {
    NtfsCleanupAttributeContext(v11, v32);
    memset(v32, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a3 + 176),
            (int *)(*(_QWORD *)(a3 + 176) + 8LL),
            *(unsigned int *)(a3 + 248),
            (PCUNICODE_STRING)(a3 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v32)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0xA9000336AELL,
        v13,
        (_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
        *(_QWORD *)(a3 + 176),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000336AELL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x336AEu);
      }
      NtfsRaiseStatusInternal(
        (__int64)a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(a3 + 176) + 8LL),
        *(_QWORD *)(a3 + 176),
        210606LL);
    }
    if ( !*(_BYTE *)(*(_QWORD *)v32 + 8LL) )
    {
      NtfsConvertToNonresident((__int64)a1, *(_QWORD *)(a3 + 176), *(__int64 *)v32, 1, v32);
    }
  }
  NtfsPreloadAllocationInternal((__int64)a1, a2, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  v14 = *(_WORD *)(a3 + 444);
  v15 = *(_WORD *)(a2 + 444);
  if ( v14 != v15 )
  {
    if ( v15 >= 0 && v14 < 0 && (!a4 || a5 >= 0) )
    {
      v9 = 1;
    }
    v16 = NtfsAddStructToRollbackList((__int64)a1, 1830, a3, 1);
    *((_DWORD *)v16 + 12) = *(_DWORD *)(a3 + 436);
    *((_BYTE *)v16 + 54) = *(_BYTE *)(a3 + 446);
    v16[26] = *(_WORD *)(a3 + 444);
    *((_DWORD *)v16 + 1) |= 1u;
    NtfsModifyAttributeFlags((__int64)a1, a3, *(_WORD *)(a2 + 444));
  }
  v17 = (UNICODE_STRING *)NtfsAddStructToRollbackList((__int64)a1, 1830, a2, 1);
  v17[2] = *v10;
  *(_DWORD *)(&v17->MaximumLength + 1) |= 2u;
  v18 = NtfsAddStructToRollbackList((__int64)a1, 1830, a3, 1);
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
            (int *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(unsigned int *)(a2 + 248),
            v10,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v32)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0xA9000336F8LL,
        v22,
        (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
        *(_QWORD *)(a2 + 176),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000336F8LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x336F8u);
      }
      NtfsRaiseStatusInternal(
        (__int64)a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
        *(_QWORD *)(a2 + 176),
        210680LL);
    }
    v31 = (__int64)(*(_QWORD *)(a2 + 24) + LODWORD(a1[6].Flink[30].Flink)) >> LOBYTE(a1[6].Flink[30].Blink);
    *(_QWORD *)(a2 + 24) = 0LL;
    NtfsAddAttributeAllocation((__int64)a1, a2, (__int64)v32, (__int64 *)&NtfsLarge0, &v31, 0);
    v35 = *(_OWORD *)(a2 + 24);
    v36 = v33;
    NtfsWriteFileSizes((__int64)a1, a2, &v35, 1, 1, 1);
  }
  NtfsCleanupAttributeContext(v20, v32);
  memset(v32, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a3 + 176),
          (int *)(*(_QWORD *)(a3 + 176) + 8LL),
          *(unsigned int *)(a3 + 248),
          v19,
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)v32)
    && (*(_DWORD *)(a3 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0xA900033738LL,
      v23,
      (_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
      *(_QWORD *)(a3 + 176),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900033738LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33738u);
    }
    NtfsRaiseStatusInternal(
      (__int64)a1,
      0xC0000102,
      (__int64 *)(*(_QWORD *)(a3 + 176) + 8LL),
      *(_QWORD *)(a3 + 176),
      210744LL);
  }
  do
  {
    NtfsDeleteAttributeRecord((__int64)a1, *(_QWORD *)(a3 + 176), 3, (__int64)v32);
    v24 = *(_DWORD *)(a3 + 248);
    v25 = *(_QWORD *)(a3 + 176);
    if ( *(_QWORD *)&v32[10] )
    {
      LODWORD(v30) = 0;
      v26 = NtfsLookupExternalAttribute(a1, v25, v24, (__int64)v19, 0LL, 0, 0LL, v30, (unsigned int **)v32);
    }
    else
    {
      v26 = NtfsLookupInFileRecord(a1, v25, 0LL, v24, v19, 0LL, 0, 0LL, 0, (unsigned __int64)v32);
    }
  }
  while ( v26 );
  if ( a4 )
  {
    NtfsAllocateAttribute((__int64)a1, a3, 0x80u, v19, a5, 1, 1u, 0LL, 0LL);
  }
  if ( v9 && !NtfsIsSparseStreamRemaining(a1, *(_QWORD *)(a2 + 176)) )
  {
    v28 = NtfsAddStructToRollbackList((__int64)a1, 1827, *(_QWORD *)(a2 + 176), 1);
    v29 = ~(unsigned __int16)v28[11] & 0x200;
    v28[11] |= v29;
    v28[10] |= v29 & *(_DWORD *)(*(_QWORD *)(a2 + 176) + 176LL);
    v28[1] |= 0x10u;
    *(_DWORD *)(*(_QWORD *)(a2 + 176) + 176LL) &= ~0x200u;
    *(_DWORD *)(*(_QWORD *)(a2 + 176) + 184LL) |= 4u;
    NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x8000, 0, 0LL, 0LL, 0LL);
    NtfsUpdateStandardInformation(a1, *(_QWORD *)(a2 + 176), 0LL);
  }
  NtfsCleanupAttributeContext(v27, v32);
}
