/*
 * XREFs of NtfsSetTotalAllocatedField @ 0x1C010DFE0
 * Callers:
 *     NtfsChangeAttributeCompression @ 0x1C010E550 (NtfsChangeAttributeCompression.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F9448 (NtfsModifyAttributeFlags.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00192C0 (NtfsLookupRealAllocationInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinMappedData @ 0x1C00E73B8 (NtfsPinMappedData.c)
 *     NtfsChangeAttributeSize @ 0x1C00E7430 (NtfsChangeAttributeSize.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsRestartRemoveAttribute @ 0x1C010DEE8 (NtfsRestartRemoveAttribute.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsAddAttributeAllocation @ 0x1C0143568 (NtfsAddAttributeAllocation.c)
 *     NtfsRestartInsertAttribute @ 0x1C01460A0 (NtfsRestartInsertAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsSetTotalAllocatedField(__int64 a1, __int64 a2, __int16 a3)
{
  __int64 v6; // r12
  int v7; // r9d
  _QWORD *v8; // r13
  _QWORD *v9; // rsi
  int v10; // ecx
  int v11; // r14d
  unsigned int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r8
  _OWORD *PoolWithTag; // rdi
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  unsigned int v20; // r14d
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  size_t v24; // [rsp+40h] [rbp-E8h]
  __int64 v25; // [rsp+70h] [rbp-B8h] BYREF
  _OWORD *v26; // [rsp+78h] [rbp-B0h]
  PVOID v27[21]; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+148h] [rbp+20h] BYREF

  v26 = 0LL;
  v6 = 0LL;
  if ( *(_DWORD *)(a2 + 248) == 128 && (*(_DWORD *)(a2 + 192) & 8) == 0 )
  {
    memset(v27, 0, 0x58uLL);
    while ( 1 )
    {
      LODWORD(v24) = 0;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 176),
              (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
              *(_DWORD *)(a2 + 248),
              (PCUNICODE_STRING)(a2 + 256),
              0LL,
              0,
              0LL,
              v24,
              (__int64)v27)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 212538, v7, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900033E3ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33E3Au);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 212538LL);
      }
      v8 = v27[1];
      v27[12] = v27[1];
      v9 = v27[0];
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
        NtfsLookupRealAllocationInternal(a1, a2, 0, *((_QWORD *)v27[0] + 3), &v25, &v29, 0LL, 0LL);
        v25 = 0LL;
        v29 = v9[3] + 1LL;
        NtfsAddAttributeAllocation(a1, a2, v27, (__int64)&v29, 1);
      }
      else
      {
        v12 = *((_DWORD *)v27[0] + 1);
        if ( v11 + v12 < v12 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x33E7Du);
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
      a1,
      *(_QWORD *)(*(_QWORD *)(v14 + 96) + 48LL),
      (LARGE_INTEGER)(v15 << *(_BYTE *)(*(_QWORD *)(v14 + 96) + 492LL)),
      *(_DWORD *)(*(_QWORD *)(v14 + 96) + 360LL),
      &v27[2]);
    PoolWithTag = ExAllocatePoolWithTag(
                    (POOL_TYPE)(PoolType | 0x10),
                    (unsigned int)(v11 + *((_DWORD *)v9 + 1)),
                    0x4146744Eu);
    v26 = PoolWithTag;
    *PoolWithTag = *(_OWORD *)v9;
    PoolWithTag[1] = *((_OWORD *)v9 + 1);
    PoolWithTag[2] = *((_OWORD *)v9 + 2);
    PoolWithTag[3] = *((_OWORD *)v9 + 3);
    if ( *((_WORD *)v9 + 5) )
    {
      *((_WORD *)PoolWithTag + 5) += v11;
      v6 = a2 + 256;
      memmove(
        (char *)PoolWithTag + *((unsigned __int16 *)PoolWithTag + 5),
        *(const void **)(a2 + 264),
        *(unsigned __int16 *)(a2 + 256));
    }
    *((_WORD *)PoolWithTag + 16) += v11;
    v17 = *((unsigned __int16 *)PoolWithTag + 16);
    *((_DWORD *)PoolWithTag + 1) += v11;
    memmove(
      (char *)PoolWithTag + v17,
      (char *)v9 + *((unsigned __int16 *)v9 + 16),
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
              a1,
              *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
              v27[2],
              6,
              0LL,
              0,
              5,
              (__int64)v9,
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
              a1,
              *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
              v27[2],
              5,
              (__int64)PoolWithTag,
              *((_DWORD *)PoolWithTag + 1),
              6,
              0LL,
              0,
              v22 << *(_BYTE *)(*(_QWORD *)(v21 + 96) + 492LL),
              v20,
              0,
              *(_DWORD *)(*(_QWORD *)(a2 + 184) + 360LL));
    NtfsRestartInsertAttribute(
      v8,
      v20,
      PoolWithTag,
      v6,
      (char *)PoolWithTag + *((unsigned __int16 *)PoolWithTag + 16),
      *((_DWORD *)PoolWithTag + 1) - *((unsigned __int16 *)PoolWithTag + 16));
    ExFreePoolWithTag(PoolWithTag, 0);
    NtfsCleanupAttributeContext(v23, v27);
  }
}
