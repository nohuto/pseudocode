/*
 * XREFs of NtfsNameIsStillPresent @ 0x1C015642C
 * Callers:
 *     NtfsOpenSubdirectory @ 0x1C00D3994 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C00D5610 (NtfsOpenFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memcmp @ 0x1C0038290 (memcmp.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsNameIsStillPresent(__int64 a1, __int64 a2, const void **a3, _DWORD *a4, int a5, __int64 a6)
{
  __int64 v10; // rcx
  char i; // si
  int v12; // r9d
  __int64 v13; // r14
  __int64 v14; // rcx
  char v15; // al
  size_t Size; // [rsp+38h] [rbp-A0h]
  size_t v18; // [rsp+40h] [rbp-98h]
  size_t v19; // [rsp+40h] [rbp-98h]
  __int64 v20[12]; // [rsp+60h] [rbp-78h] BYREF

  if ( (*(_DWORD *)(a2 + 4) & 1) != 0 )
    return 0;
  memset(v20, 0, 0x50uLL);
  v20[10] = a6;
  LODWORD(v18) = 0;
  for ( i = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, v18, (__int64)v20); i; i = v15 )
  {
    v13 = v20[0];
    if ( *(_BYTE *)(v20[0] + 8) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 679621, v12, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v13, (_LIST_ENTRY *)0x6D000A5EC5LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA5EC5u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 679621LL);
    }
    v14 = v20[0] + *(unsigned __int16 *)(v20[0] + 20);
    if ( *(_DWORD *)v14 == *a4
      && *(unsigned __int8 *)(v14 + 65) == a5
      && *(_WORD *)a3 == 2 * *(unsigned __int8 *)(v14 + 64)
      && !memcmp(a3[1], (const void *)(v14 + 66), *(unsigned __int16 *)a3) )
    {
      break;
    }
    if ( v20[5] )
    {
      LODWORD(Size) = 0;
      v15 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v20);
    }
    else
    {
      LODWORD(v19) = 0;
      v15 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, v19, (__int64)v20);
    }
  }
  NtfsCleanupAttributeContext(v10, v20);
  return i;
}
