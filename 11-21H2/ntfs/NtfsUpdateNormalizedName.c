/*
 * XREFs of NtfsUpdateNormalizedName @ 0x1C0106D80
 * Callers:
 *     NtfsFindPrefix @ 0x1C00D3F60 (NtfsFindPrefix.c)
 *     NtfsOpenFile @ 0x1C00D5610 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00D8340 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 *     NtfsSetRenameInfo @ 0x1C01019D0 (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C0105E90 (NtfsRenameToPrivateDir.c)
 *     NtfsSetShortNameInfo @ 0x1C021CFCC (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsUpdateNormalizedName(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 *a4, char a5)
{
  __int64 v9; // r15
  char v10; // al
  int v11; // r9d
  unsigned int v12; // edi
  PVOID PoolWithTag; // rax
  PVOID v14; // r12
  void *v15; // r13
  char *v16; // rdi
  char *v17; // rdi
  unsigned __int16 *v18; // rax
  unsigned __int16 *v19; // r11
  int v20; // r10d
  __int64 v21; // rdx
  size_t Size; // [rsp+38h] [rbp-C0h]
  size_t v23; // [rsp+40h] [rbp-B8h]
  size_t v24; // [rsp+40h] [rbp-B8h]
  char v25; // [rsp+50h] [rbp-A8h]
  __int64 v26[12]; // [rsp+70h] [rbp-88h] BYREF

  memset(v26, 0, 0x58uLL);
  v25 = 0;
  v9 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 32LL);
  if ( !a4 || (a4[65] & 3) == 2 )
  {
    v25 = 1;
    LODWORD(v23) = 0;
    v10 = NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a3 + 176),
            (_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
            48,
            0LL,
            0LL,
            0,
            0LL,
            v23,
            (__int64)v26);
    while ( 1 )
    {
      if ( !v10 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2235674, v11, *(_QWORD *)(a3 + 176) + 8LL, *(_QWORD *)(a3 + 176), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9400221D1ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x221D1Au);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 2235674LL);
      }
      a4 = (unsigned __int8 *)(v26[0] + *(unsigned __int16 *)(v26[0] + 20));
      if ( (a4[65] & 3) != 2 )
        break;
      v21 = *(_QWORD *)(a3 + 176);
      if ( v26[5] )
      {
        LODWORD(Size) = 0;
        v10 = NtfsLookupExternalAttribute(a1, v21, 0LL, 0, 0LL, Size, (__int64)v26);
      }
      else
      {
        LODWORD(v24) = 0;
        v10 = NtfsLookupInFileRecord(a1, v21, 0LL, 48, 0LL, 0LL, 0, 0LL, v24, (__int64)v26);
      }
    }
  }
  v12 = *(unsigned __int16 *)(a2 + 640) + 2 * ((a2 != v9) + a4[64]);
  if ( v12 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000106, 0x221D3Du);
    NtfsRaiseStatusInternal(a1, -1073741562, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 2235709LL);
  }
  if ( *(unsigned __int16 *)(a3 + 642) < v12 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v12, 0x6F66744Eu);
    v14 = PoolWithTag;
    v15 = *(void **)(a3 + 648);
    if ( v15 )
    {
      memmove(PoolWithTag, *(const void **)(a3 + 648), *(unsigned __int16 *)(a3 + 642));
      ExFreePoolWithTag(v15, 0);
    }
    *(_QWORD *)(a3 + 648) = v14;
    *(_WORD *)(a3 + 642) = v12;
  }
  if ( !a5 )
  {
    *(_WORD *)(a3 + 640) = v12;
    v16 = *(char **)(a3 + 648);
    memmove(v16, *(const void **)(a2 + 648), *(unsigned __int16 *)(a2 + 640));
    v17 = &v16[*(unsigned __int16 *)(a2 + 640)];
    if ( a2 != v9 )
    {
      *(_WORD *)v17 = 92;
      v17 += 2;
    }
    memmove(v17, a4 + 66, 2LL * a4[64]);
    *(_DWORD *)(a3 + 656) = 0;
    v18 = *(unsigned __int16 **)(a3 + 648);
    v19 = (unsigned __int16 *)((char *)v18 + *(unsigned __int16 *)(a3 + 640));
    v20 = 0;
    while ( v18 < v19 )
      v20 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 784LL) + 2LL * *v18++) + 37 * v20;
    *(_DWORD *)(a3 + 656) = v20;
  }
  if ( v25 )
  {
    if ( v26[2] )
    {
      CcUnpinData((PVOID)v26[2]);
      v26[2] = 0LL;
    }
    if ( v26[5] )
    {
      CcUnpinData((PVOID)v26[5]);
      v26[5] = 0LL;
    }
    if ( v26[9] )
      CcUnpinData((PVOID)v26[9]);
  }
}
