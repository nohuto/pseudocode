/*
 * XREFs of NtfsSetTotalAllocatedField @ 0x1C0141088
 * Callers:
 *     NtfsChangeAttributeCompression @ 0x1C0142D98 (NtfsChangeAttributeCompression.c)
 *     NtfsModifyAttributeFlags @ 0x1C02028A4 (NtfsModifyAttributeFlags.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0019B20 (NtfsLookupRealAllocationInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsRestartInsertAttribute @ 0x1C012196C (NtfsRestartInsertAttribute.c)
 *     NtfsAddAttributeAllocation @ 0x1C01243FC (NtfsAddAttributeAllocation.c)
 *     NtfsPinMappedData @ 0x1C0125DD0 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsChangeAttributeSize @ 0x1C013F948 (NtfsChangeAttributeSize.c)
 *     NtfsRestartRemoveAttribute @ 0x1C013F9E4 (NtfsRestartRemoveAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsSetTotalAllocatedField(_DWORD *a1, __int64 a2, __int16 a3)
{
  const void **v6; // r12
  int v7; // r9d
  LARGE_INTEGER *v8; // r13
  char *v9; // rsi
  int v10; // ecx
  int v11; // r14d
  unsigned int v12; // ecx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r8
  char *PoolWithTag; // rdi
  unsigned __int16 v17; // ax
  __int64 v18; // rax
  __int64 v19; // r8
  unsigned int v20; // r14d
  __int64 v21; // rax
  __int64 v22; // r8
  unsigned __int16 v23; // ax
  __int64 v24; // rcx
  __int64 v25; // [rsp+70h] [rbp-B8h] BYREF
  char *v26; // [rsp+78h] [rbp-B0h]
  PVOID v27[21]; // [rsp+80h] [rbp-A8h] BYREF
  signed __int64 v29; // [rsp+148h] [rbp+20h] BYREF

  v26 = 0LL;
  v6 = 0LL;
  if ( *(_DWORD *)(a2 + 248) == 128 && (*(_DWORD *)(a2 + 192) & 8) == 0 )
  {
    memset(v27, 0, 0x58uLL);
    while ( 1 )
    {
      if ( !NtfsLookupInFileRecord(
              (__int64)a1,
              *(_QWORD *)(a2 + 176),
              (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
              *(_DWORD *)(a2 + 248),
              (PCUNICODE_STRING)(a2 + 256),
              0LL,
              0,
              0LL,
              0,
              (unsigned __int64)v27)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (_DWORD)a1,
          2,
          212540,
          v7,
          *(_QWORD *)(a2 + 176) + 8LL,
          *(_QWORD *)(a2 + 176),
          0);
        NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900033E3CLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x33E3Cu);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 212540LL);
      }
      v8 = (LARGE_INTEGER *)v27[1];
      v27[12] = v27[1];
      v9 = (char *)v27[0];
      v27[13] = v27[0];
      v10 = *((unsigned __int16 *)v27[0] + 5);
      if ( !(_WORD)v10 )
        v10 = *((unsigned __int16 *)v27[0] + 16);
      v11 = (a3 != 0 ? 72 : 64) - v10;
      if ( v11 <= 0 )
        break;
      v25 = 0LL;
      v29 = 0LL;
      if ( *((_DWORD *)v27[1] + 7) - *((_DWORD *)v27[1] + 6) < (unsigned int)v11
        && (char *)v27[1] + *((unsigned __int16 *)v27[1] + 10) == v27[0]
        && *(_DWORD *)((char *)v27[0] + *((unsigned int *)v27[0] + 1)) == -1 )
      {
        NtfsLookupRealAllocationInternal((__int64)a1, a2, 0, *((_QWORD *)v27[0] + 3), &v25, &v29, 0LL, 0LL);
        v25 = 0LL;
        v29 = *((_QWORD *)v9 + 3) + 1LL;
        NtfsAddAttributeAllocation((__int64)a1, a2, (__int64 **)v27, &v25, &v29, 1);
      }
      else
      {
        v12 = *((_DWORD *)v27[0] + 1);
        if ( v11 + v12 < v12 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x33E7Fu);
          ExRaiseStatus(-1073741437);
        }
        if ( NtfsChangeAttributeSize(a1, *(_QWORD *)(a2 + 176), v11 + v12, v27) )
          break;
      }
      NtfsCleanupAttributeContext(v13, v27);
      memset(v27, 0, 0x58uLL);
    }
    v14 = *(_QWORD *)(a2 + 176);
    if ( v27[6] )
      v15 = *((unsigned int *)v27[4] + 4);
    else
      v15 = *(unsigned int *)(v14 + 8);
    NtfsPinMappedData(
      (__int64)a1,
      *(_QWORD *)(*(_QWORD *)(v14 + 96) + 48LL),
      (LARGE_INTEGER)(v15 << *(_BYTE *)(*(_QWORD *)(v14 + 96) + 492LL)),
      *(_DWORD *)(*(_QWORD *)(v14 + 96) + 360LL),
      &v27[2]);
    PoolWithTag = (char *)ExAllocatePoolWithTag(
                            (POOL_TYPE)(PoolType | 0x10),
                            (unsigned int)(v11 + *((_DWORD *)v9 + 1)),
                            0x4146744Eu);
    v26 = PoolWithTag;
    *(_OWORD *)PoolWithTag = *(_OWORD *)v9;
    *((_OWORD *)PoolWithTag + 1) = *((_OWORD *)v9 + 1);
    *((_OWORD *)PoolWithTag + 2) = *((_OWORD *)v9 + 2);
    *((_OWORD *)PoolWithTag + 3) = *((_OWORD *)v9 + 3);
    if ( *((_WORD *)v9 + 5) )
    {
      v23 = *((_WORD *)PoolWithTag + 5) + v11;
      *((_WORD *)PoolWithTag + 5) = v23;
      v6 = (const void **)(a2 + 256);
      memmove(&PoolWithTag[v23], *(const void **)(a2 + 264), *(unsigned __int16 *)(a2 + 256));
    }
    v17 = *((_WORD *)PoolWithTag + 16) + v11;
    *((_WORD *)PoolWithTag + 16) = v17;
    *((_DWORD *)PoolWithTag + 1) += v11;
    memmove(
      &PoolWithTag[v17],
      &v9[*((unsigned __int16 *)v9 + 16)],
      *((_DWORD *)v9 + 1) - (unsigned int)*((unsigned __int16 *)v9 + 16));
    if ( a3 )
      *((_QWORD *)PoolWithTag + 8) = *(_QWORD *)(a2 + 456);
    v18 = *(_QWORD *)(a2 + 176);
    if ( v27[6] )
      v19 = *((unsigned int *)v27[4] + 4);
    else
      v19 = *(unsigned int *)(v18 + 8);
    v20 = (_DWORD)v9 - (_DWORD)v8;
    v8[1] = NtfsWriteLog(
              (__int64)a1,
              *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
              v27[2],
              6,
              0LL,
              0,
              5,
              (__int64 *)v9,
              *((_DWORD *)v9 + 1),
              v19 << *(_BYTE *)(*(_QWORD *)(v18 + 96) + 492LL),
              (unsigned __int16)v9 - (unsigned __int16)v8,
              0,
              *(_DWORD *)(*(_QWORD *)(a2 + 184) + 360LL));
    NtfsRestartRemoveAttribute((__int64)v8, (_DWORD)v9 - (_DWORD)v8);
    v21 = *(_QWORD *)(a2 + 176);
    if ( v27[6] )
      v22 = *((unsigned int *)v27[4] + 4);
    else
      v22 = *(unsigned int *)(v21 + 8);
    v8[1] = NtfsWriteLog(
              (__int64)a1,
              *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
              v27[2],
              5,
              (__int64 *)PoolWithTag,
              *((_DWORD *)PoolWithTag + 1),
              6,
              0LL,
              0,
              v22 << *(_BYTE *)(*(_QWORD *)(v21 + 96) + 492LL),
              v20,
              0,
              *(_DWORD *)(*(_QWORD *)(a2 + 184) + 360LL));
    NtfsRestartInsertAttribute(
      (__int64)v8,
      v20,
      (__int64)PoolWithTag,
      v6,
      &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 16)],
      *((_DWORD *)PoolWithTag + 1) - *((unsigned __int16 *)PoolWithTag + 16));
    ExFreePoolWithTag(PoolWithTag, 0);
    NtfsCleanupAttributeContext(v24, v27);
  }
}
