/*
 * XREFs of TxfAddTxfDataAttributeInternal
 * Callers:
 *     TxfAddTxfDataAttribute
 *     TxfFsctlWriteBackupInformation
 *     TxfInitializeTxfDir
 * Callees:
 *     memset
 *     NtfsAddStructToRollbackList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttributeWithValue
 *     NtfsLookupInFileRecord
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 */

void __fastcall TxfAddTxfDataAttributeInternal(_LIST_ENTRY *a1, __int64 a2, __int64 a3, char *a4, _DWORD *a5)
{
  char v8; // r14
  __int64 *v9; // rbx
  _DWORD *v10; // r12
  char *v11; // r13
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rcx
  int v15; // ebx
  _DWORD *v16; // rax
  int v17; // edx
  __int64 v18; // r9
  __int64 v19; // r8
  LARGE_INTEGER *v20; // r15
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned int *v23; // r15
  const CLFS_LSN *v24; // r14
  unsigned int *v25[19]; // [rsp+70h] [rbp-98h] BYREF
  char v27; // [rsp+120h] [rbp+18h] BYREF
  int v28; // [rsp+128h] [rbp+20h]

  v27 = 1;
  v8 = 0;
  v9 = (__int64 *)(a3 + 8);
  v28 = *(_DWORD *)(a3 + 8);
  v10 = a5;
  LODWORD(a5) = *a5;
  v11 = &v27;
  if ( a4 )
  {
    v11 = a4;
  }
  memset(v25, 0, 0x58uLL);
  v10[3] = *(_DWORD *)(a2 + 584);
  if ( NtfsLookupInFileRecord(
         a1,
         a3,
         (int *)v9,
         256LL,
         (PCUNICODE_STRING)&TxfDataAttributeName,
         0LL,
         0,
         0LL,
         0,
         (unsigned __int64)v25) )
  {
    v23 = v25[0];
    v24 = (const CLFS_LSN *)((char *)v25[0] + *((unsigned __int16 *)v25[0] + 10));
    if ( *((_BYTE *)v25[0] + 8) || v25[0][4] < 0x38 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x10000270D13LL, v13, v9, a3, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, (__int64)v23, (_LIST_ENTRY *)0x10000270D13LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270D13u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, v9, a3, 2559251LL);
    }
    if ( LODWORD(v24->Internal) == *(_DWORD *)v9 && v24[2].Internal
      || (v24[1].Internal & 1) == 0 && (!ClfsLsnNull(v24 + 3) || !ClfsLsnNull(v24 + 4) || !ClfsLsnNull(v24 + 5))
      || (v24[1].Internal & 3) == 3 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x10100270D23LL, v13, v9, a3, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, (__int64)v23, (_LIST_ENTRY *)0x10100270D23LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270D23u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, v9, a3, 2559267LL);
    }
    if ( LODWORD(v24->Internal) == *(_DWORD *)v9 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x13B00270D34LL, v13, v9, a3, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x13B00270D34LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270D34u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, v9, a3, 2559284LL);
    }
    if ( v28 != (_DWORD)a5 && LODWORD(v24->Internal) != *(_DWORD *)(a2 + 88) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x13C00270D48LL, v13, v9, a3, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x13C00270D48LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270D48u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, v9, a3, 2559304LL);
    }
    v8 = 1;
  }
  else
  {
    NtfsCleanupAttributeContext(v12, v25);
    memset(v25, 0, 0x58uLL);
  }
  if ( !*v11 )
  {
    if ( !NtfsLookupInFileRecord(a1, a3, (int *)v9, 16LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v25) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x9900270D6DLL, v18, v9, a3, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x9900270D6DLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270D6Du);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, v9, a3, 2559341LL);
    }
    if ( v25[6] )
    {
      v19 = v25[4][4];
    }
    else
    {
      v19 = *(unsigned int *)v9;
    }
    NtfsPinMappedData(
      (__int64)a1,
      *(_QWORD *)(*(_QWORD *)(a3 + 96) + 48LL),
      (LARGE_INTEGER)(v19 << *(_BYTE *)(*(_QWORD *)(a3 + 96) + 492LL)),
      *(unsigned int *)(*(_QWORD *)(a3 + 96) + 360LL),
      (PVOID *)&v25[2]);
    v20 = (LARGE_INTEGER *)v25[1];
    if ( v25[6] )
    {
      v21 = v25[4][4];
    }
    else
    {
      v21 = *(unsigned int *)v9;
    }
    v20[1] = NtfsWriteLog(
               (__int64)a1,
               *(_QWORD *)(*(_QWORD *)(a3 + 96) + 48LL),
               v25[2],
               2,
               (unsigned __int64 *)v25[1],
               v25[1][6],
               0,
               0LL,
               0,
               v21 << *(_BYTE *)(*(_QWORD *)(a3 + 96) + 492LL),
               0,
               0,
               *(_DWORD *)(*(_QWORD *)(a3 + 96) + 360LL));
    *v11 = 1;
    NtfsCleanupAttributeContext(v22, v25);
    memset(v25, 0, 0x58uLL);
  }
  if ( v8 )
  {
    NtfsChangeAttributeValue(a1, a3, 0, v10, 0x38u, 1, 1, 0, 0, (__int64 *)v25);
  }
  else
  {
    NtfsCreateAttributeWithValue(
      (__int64)a1,
      a3,
      0x100u,
      (UNICODE_STRING *)&TxfDataAttributeName,
      (char *)v10,
      0x38u,
      0,
      0LL,
      *v11,
      v25);
  }
  if ( (v10[2] & 1) != 0 )
  {
    v15 = (((v10[12] & 1) == 0) << 20) | ~(v10[12] << 20) & 0x200000 | 0x40000;
    v16 = NtfsAddStructToRollbackList((__int64)a1, 1827, a3, 1);
    v17 = ~v16[9] & 0x340000;
    v14 = (unsigned int)v17 | v16[9];
    v16[9] = v14;
    v16[8] |= *(_DWORD *)(a3 + 4) & v17;
    v16[1] |= 1u;
    *(_DWORD *)(a3 + 4) |= v15;
  }
  NtfsCleanupAttributeContext(v14, v25);
}
