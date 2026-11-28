/*
 * XREFs of NtfsUpdateNormalizedName @ 0x1C00EEC10
 * Callers:
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C00ED848 (NtfsRenameToPrivateDir.c)
 *     NtfsFindPrefix @ 0x1C00F07F0 (NtfsFindPrefix.c)
 *     NtfsOpenFile @ 0x1C0103E10 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0106C90 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsSetShortNameInfo @ 0x1C02265E8 (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsUpdateNormalizedName(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 *a4, char a5)
{
  __int64 v9; // r12
  char v10; // al
  int v11; // r9d
  unsigned int v12; // edi
  PVOID PoolWithTag; // rax
  PVOID v14; // r15
  void *v15; // r13
  char *v16; // rdi
  char *v17; // rdi
  unsigned __int16 *v18; // rax
  unsigned __int16 *v19; // r11
  int v20; // r10d
  __int64 v21; // rdx
  size_t v22; // [rsp+38h] [rbp-C0h]
  char v23; // [rsp+50h] [rbp-A8h]
  _QWORD v24[12]; // [rsp+70h] [rbp-88h] BYREF

  memset(v24, 0, 0x58uLL);
  v23 = 0;
  v9 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 32LL);
  if ( !a4 || (a4[65] & 3) == 2 )
  {
    v23 = 1;
    v10 = NtfsLookupInFileRecord(a1, *(_QWORD *)(a3 + 176), 0LL, 0LL, 0, 0LL, 0, (unsigned int)v24);
    while ( 1 )
    {
      if ( !v10 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2235637, v11, *(_QWORD *)(a3 + 176) + 8LL, *(_QWORD *)(a3 + 176), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9400221CF5LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x221CF5u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 2235637LL);
      }
      a4 = (unsigned __int8 *)(v24[0] + *(unsigned __int16 *)(v24[0] + 20LL));
      if ( (a4[65] & 3) != 2 )
        break;
      v21 = *(_QWORD *)(a3 + 176);
      if ( v24[5] )
      {
        LODWORD(v22) = 0;
        v10 = NtfsLookupExternalAttribute(a1, v21, 0x30u, 0LL, 0LL, 0, 0LL, v22, (__int64)v24);
      }
      else
      {
        v10 = NtfsLookupInFileRecord(a1, v21, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v24);
      }
    }
  }
  v12 = *(unsigned __int16 *)(a2 + 640) + 2 * ((a2 != v9) + a4[64]);
  if ( v12 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000106, 0x221D18u);
    NtfsRaiseStatusInternal(a1, -1073741562, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 2235672LL);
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
  if ( v23 )
  {
    if ( v24[2] )
    {
      CcUnpinData((PVOID)v24[2]);
      v24[2] = 0LL;
    }
    if ( v24[5] )
    {
      CcUnpinData((PVOID)v24[5]);
      v24[5] = 0LL;
    }
    if ( v24[9] )
      CcUnpinData((PVOID)v24[9]);
  }
}
