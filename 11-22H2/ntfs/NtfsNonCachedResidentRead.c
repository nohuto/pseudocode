/*
 * XREFs of NtfsNonCachedResidentRead @ 0x1C000F434
 * Callers:
 *     NtfsCommonRead @ 0x1C0007650 (NtfsCommonRead.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsReservedMapBuffer @ 0x1C00524D8 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0052568 (NtfsReservedUnmapBuffer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsNonCachedResidentRead(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, size_t Size)
{
  __int64 v8; // r13
  __int64 v9; // r15
  char v10; // r14
  char v11; // al
  __int64 v12; // r9
  __int64 v13; // r10
  PVOID v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD v19[12]; // [rsp+60h] [rbp-E8h] BYREF
  _QWORD v20[8]; // [rsp+C0h] [rbp-88h] BYREF

  v8 = *(_QWORD *)(a1 + 96);
  memset(v20, 0, sizeof(v20));
  v9 = 0LL;
  v10 = 0;
  memset(v19, 0, 0x58uLL);
  v11 = NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a3 + 176),
          (PCUNICODE_STRING)(a3 + 256),
          0LL,
          0,
          0LL,
          0,
          (unsigned int)v19);
  v12 = 0LL;
  if ( !v11 && (*(_DWORD *)(a3 + 496) & 4) == 0 )
  {
    a2 = 0xA9001C0CE0LL;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1838304, 0, *(_QWORD *)(a3 + 176) + 8LL, *(_QWORD *)(a3 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA9001C0CE0LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1838304LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 1838304LL);
    goto LABEL_15;
  }
  v9 = v19[0] + *(unsigned __int16 *)(v19[0] + 20LL);
  v13 = *(_QWORD *)(a2 + 8);
  if ( !v13 )
  {
LABEL_15:
    v14 = *(PVOID *)(a2 + 112);
    goto LABEL_5;
  }
  if ( (*(_BYTE *)(v13 + 10) & 5) != 0 )
  {
    v14 = *(PVOID *)(v13 + 24);
  }
  else
  {
    v14 = MmMapLockedPagesSpecifyCache(
            (PMDL)v13,
            0,
            MmCached,
            0LL,
            0,
            ((*(_DWORD *)(a2 + 16) & 2) != 0 ? 32 : 16) | 0x40000000u);
    v12 = 0LL;
  }
LABEL_5:
  if ( !v14 )
  {
    v20[0] = v12;
    LODWORD(v20[1]) = 64;
    v20[4] = v12;
    v20[5] = 0x2000LL;
    v14 = (PVOID)NtfsReservedMapBuffer(v8 + 5528, *(_QWORD *)(a2 + 8), v20, 0LL, Size);
    v10 = 1;
    LODWORD(v12) = 0;
  }
  v15 = (unsigned int)Size + a4;
  if ( v15 > *(_QWORD *)(a3 + 32) || v15 > *(_QWORD *)(a3 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1838344, v12, *(_QWORD *)(a3 + 176) + 8LL, *(_QWORD *)(a3 + 176), v12);
    NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x92001C0D08LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1838344LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 1838344LL);
  }
  else
  {
    memmove(v14, (const void *)(v9 + a4), (unsigned int)Size);
    *(_QWORD *)(a2 + 56) = (unsigned int)Size;
  }
  if ( v10 )
    NtfsReservedUnmapBuffer(v8 + 5528, v20);
  return NtfsCleanupAttributeContext(v16, v19);
}
