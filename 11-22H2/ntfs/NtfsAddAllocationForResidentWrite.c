/*
 * XREFs of NtfsAddAllocationForResidentWrite @ 0x1C0015EB4
 * Callers:
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C00163E4 (NtfsMapUserBufferNoRaise.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C00378D0 (memcmp.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsConvertToNonresident @ 0x1C011D7B4 (NtfsConvertToNonresident.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsAddAllocationForResidentWrite(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        SIZE_T NumberOfBytes,
        char a7,
        char a8)
{
  char v11; // di
  char v12; // r13
  int v13; // r9d
  int v14; // edx
  int v15; // r9d
  __int64 v16; // rcx
  int v17; // eax
  const void *v18; // rsi
  PVOID PoolWithTag; // rbx
  int v20; // eax
  int v22; // [rsp+28h] [rbp-D0h]
  int v23; // [rsp+30h] [rbp-C8h]
  int v24; // [rsp+38h] [rbp-C0h]
  int v25; // [rsp+40h] [rbp-B8h]
  int v26; // [rsp+50h] [rbp-A8h]
  __int64 v27; // [rsp+50h] [rbp-A8h]
  __int64 v28; // [rsp+60h] [rbp-98h]
  int v29[24]; // [rsp+70h] [rbp-88h] BYREF

  v11 = 0;
  v12 = 0;
  memset(v29, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a4 + 176),
                           (PCUNICODE_STRING)(a4 + 256),
                           0LL,
                           0,
                           0LL,
                           0,
                           (unsigned int)v29)
    && (*(_DWORD *)(a4 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2496254, v13, *(_QWORD *)(a4 + 176) + 8LL, *(_QWORD *)(a4 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA9002616FELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2496254LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 176) + 8, *(_QWORD *)(a4 + 176), 2496254LL);
  }
  v14 = v29[0];
  v26 = v29[0];
  v28 = *(_QWORD *)v29;
  v15 = a5;
  if ( (unsigned int)NumberOfBytes + a5 > *(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL)
                                        + ((*(_DWORD *)(*(_QWORD *)v29 + 16LL) + 7) & 0xFFFFFFF8)
                                        - *(_DWORD *)(*(_QWORD *)&v29[2] + 24LL) )
  {
    if ( (*(_DWORD *)(a2 + 16) & 2) == 0 )
    {
      v20 = *(_DWORD *)(a1 + 12);
      if ( (v20 & 0x100) == 0 )
      {
        if ( *(_QWORD *)(a4 + 16) )
        {
          *(_DWORD *)(a1 + 12) = v20 | 0x100;
          if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a4 + 176) + 112LL)) )
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2496307LL);
          v14 = v26;
        }
      }
    }
    if ( a7 || (*(_DWORD *)(a1 + 12) & 8) != 0 )
      v11 = 1;
    LOBYTE(v15) = v11;
    NtfsConvertToNonresident(a1, *(_QWORD *)(a4 + 176), v14, v15, v29);
    v12 = 1;
  }
  else
  {
    LOBYTE(v25) = 0;
    LOBYTE(v24) = 0;
    LOBYTE(v23) = 0;
    LOBYTE(v22) = 1;
    NtfsChangeAttributeValue(
      a1,
      *(_QWORD *)(a4 + 176),
      (unsigned int)(a5 + NumberOfBytes),
      0LL,
      0,
      v22,
      v23,
      v24,
      v25,
      v29,
      v29[0]);
    v16 = ((_DWORD)a5 + (_DWORD)NumberOfBytes + 7) & 0xFFFFFFF8;
    v17 = *(_DWORD *)(a4 + 192);
    if ( (v17 & 0x20000) != 0 && *(_QWORD *)(a4 + 24) > v16 && *(_QWORD *)(a4 + 448) > v16 )
    {
      if ( (v17 & 0x200) != 0 )
      {
        v27 = v28;
        v12 = 0;
      }
      *(_QWORD *)(a4 + 448) = v16;
    }
    *(_QWORD *)(a4 + 24) = v16;
    *(_QWORD *)(a4 + 456) = v16;
    if ( (*(_DWORD *)(a1 + 12) & 8) == 0 && !a8 )
    {
      v18 = (const void *)NtfsMapUserBufferNoRaise(a2, 16LL);
      if ( v18 )
      {
        PoolWithTag = 0LL;
        if ( (*(_DWORD *)(a2 + 16) & 2) == 0 && *(_BYTE *)(a2 + 64) )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)NumberOfBytes, 0x5746744Eu);
          if ( memcmp(PoolWithTag, v18, (unsigned int)NumberOfBytes) )
            memmove(PoolWithTag, v18, (unsigned int)NumberOfBytes);
          v18 = PoolWithTag;
        }
        memmove((void *)(a5 + v27 + *(unsigned __int16 *)(v27 + 20)), v18, (unsigned int)NumberOfBytes);
        if ( PoolWithTag )
          ExFreePoolWithTag(PoolWithTag, 0);
      }
    }
  }
  NtfsCleanupAttributeContext(v16, v29);
  return v12;
}
