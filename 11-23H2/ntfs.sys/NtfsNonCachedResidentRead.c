/*
 * XREFs of NtfsNonCachedResidentRead
 * Callers:
 *     NtfsCommonRead
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReservedMapBuffer
 *     NtfsReservedUnmapBuffer
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsNonCachedResidentRead(_LIST_ENTRY *a1, __int64 a2, __int64 a3, unsigned int a4, size_t Size)
{
  _LIST_ENTRY *Flink; // r13
  char v9; // r14
  __int64 v10; // r15
  __int64 v11; // r10
  PVOID v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD v16[12]; // [rsp+60h] [rbp-E8h] BYREF
  _BYTE v17[64]; // [rsp+C0h] [rbp-88h] BYREF

  Flink = a1[6].Flink;
  memset(v17, 0, sizeof(v17));
  v9 = 0;
  memset(v16, 0, 0x58uLL);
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
          (unsigned __int64)v16)
    && (*(_DWORD *)(a3 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0xA9001C0CE0LL,
      0LL,
      (_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
      *(_QWORD *)(a3 + 176),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9001C0CE0LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1C0CE0u);
    }
    NtfsRaiseStatusInternal(
      (__int64)a1,
      0xC0000102,
      (__int64 *)(*(_QWORD *)(a3 + 176) + 8LL),
      *(_QWORD *)(a3 + 176),
      1838304LL);
  }
  v10 = v16[0] + *(unsigned __int16 *)(v16[0] + 20LL);
  v11 = *(_QWORD *)(a2 + 8);
  if ( v11 )
  {
    if ( (*(_BYTE *)(v11 + 10) & 5) != 0 )
    {
      v12 = *(PVOID *)(v11 + 24);
    }
    else
    {
      v12 = MmMapLockedPagesSpecifyCache(
              (PMDL)v11,
              0,
              MmCached,
              0LL,
              0,
              ((*(_DWORD *)(a2 + 16) & 2) != 0 ? 32 : 16) | 0x40000000u);
    }
  }
  else
  {
    v12 = *(PVOID *)(a2 + 112);
  }
  if ( !v12 )
  {
    *(_QWORD *)v17 = 0LL;
    *(_DWORD *)&v17[8] = 64;
    *(_QWORD *)&v17[32] = 0LL;
    *(_QWORD *)&v17[40] = 0x2000LL;
    v12 = NtfsReservedMapBuffer((__int64)&Flink[345].Blink, *(_MDL **)(a2 + 8), (_MDL *)v17, 0, Size);
    v9 = 1;
  }
  v13 = (unsigned int)Size + a4;
  if ( v13 > *(_QWORD *)(a3 + 32) || v13 > *(_QWORD *)(a3 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0x92001C0D08LL,
      0LL,
      (_DWORD *)(*(_QWORD *)(a3 + 176) + 8LL),
      *(_QWORD *)(a3 + 176),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x92001C0D08LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1C0D08u);
    }
    NtfsRaiseStatusInternal(
      (__int64)a1,
      0xC0000102,
      (__int64 *)(*(_QWORD *)(a3 + 176) + 8LL),
      *(_QWORD *)(a3 + 176),
      1838344LL);
  }
  memmove(v12, (const void *)(v10 + a4), (unsigned int)Size);
  *(_QWORD *)(a2 + 56) = (unsigned int)Size;
  if ( v9 )
  {
    NtfsReservedUnmapBuffer((__int64)&Flink[345].Blink, (__int64)v17);
  }
  NtfsCleanupAttributeContext(v14, v16);
}
