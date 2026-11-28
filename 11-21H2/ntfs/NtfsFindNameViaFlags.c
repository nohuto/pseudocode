/*
 * XREFs of NtfsFindNameViaFlags @ 0x1C01F7048
 * Callers:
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

void __fastcall NtfsFindNameViaFlags(__int64 a1, __int64 a2, __int64 a3, char a4, _QWORD *a5, unsigned __int16 *a6)
{
  int v9; // r9d
  __int64 v10; // rsi
  __int64 v11; // rax
  PVOID PoolWithTag; // rax
  size_t v13; // r8
  const void *v14; // rdx
  unsigned __int16 v15; // ax
  __int64 v16; // rcx
  int v17; // eax
  int v18; // r9d
  size_t Size; // [rsp+38h] [rbp-90h]
  size_t v20; // [rsp+40h] [rbp-88h]
  size_t v21; // [rsp+40h] [rbp-88h]
  __int64 v22[12]; // [rsp+50h] [rbp-78h] BYREF

  memset(v22, 0, 0x58uLL);
  LODWORD(v20) = 0;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, v20, (__int64)v22) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210015, v9, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x430003345FLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3345Fu);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 210015LL);
  }
  while ( 1 )
  {
    v10 = v22[0] + *(unsigned __int16 *)(v22[0] + 20);
    if ( *(_BYTE *)(v10 + 65) == a4 )
      break;
    if ( v22[5] )
    {
      LODWORD(Size) = 0;
      LOBYTE(v17) = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v22);
    }
    else
    {
      LODWORD(v21) = 0;
      LOBYTE(v17) = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, v21, (__int64)v22);
    }
    v17 = (unsigned __int8)v17;
    if ( !(_BYTE)v17 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, v17 + 2, 210076, v18, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x440003349CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3349Cu);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 210076LL);
    }
  }
  v11 = *(unsigned __int8 *)(v10 + 64);
  if ( a5 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2 * v11 + 66, 0x4146744Eu);
    *a5 = PoolWithTag;
    v13 = 2LL * *(unsigned __int8 *)(v10 + 64) + 66;
    v14 = (const void *)v10;
  }
  else
  {
    v15 = 2 * v11;
    *a6 = v15;
    a6[1] = v15;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v15, 0x4146744Eu);
    *((_QWORD *)a6 + 1) = PoolWithTag;
    v13 = *a6;
    v14 = (const void *)(v10 + 66);
  }
  memmove(PoolWithTag, v14, v13);
  NtfsCleanupAttributeContext(v16, v22);
}
