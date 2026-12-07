/*
 * XREFs of NtfsNameIsStillPresent
 * Callers:
 *     NtfsOpenFile
 *     NtfsOpenSubdirectory
 * Callees:
 *     memcmp
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsNameIsStillPresent(
        _LIST_ENTRY *a1,
        __int64 a2,
        const void **a3,
        _DWORD *a4,
        int a5,
        unsigned int *a6)
{
  __int64 v10; // rcx
  char i; // si
  __int64 v12; // r9
  unsigned int *v13; // r14
  char *v14; // rcx
  char v15; // al
  size_t v17; // [rsp+38h] [rbp-A0h]
  unsigned int *v18[12]; // [rsp+60h] [rbp-78h] BYREF

  if ( (*(_DWORD *)(a2 + 4) & 1) != 0 )
  {
    return 0;
  }
  memset(v18, 0, 0x50uLL);
  v18[10] = a6;
  for ( i = NtfsLookupInFileRecord(a1, a2, (int *)(a2 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v18); i; i = v15 )
  {
    v13 = v18[0];
    if ( *((_BYTE *)v18[0] + 8) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x6D000A5E21LL, v12, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, (__int64)v13, (_LIST_ENTRY *)0x6D000A5E21LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA5E21u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 679457LL);
    }
    v14 = (char *)v18[0] + *((unsigned __int16 *)v18[0] + 10);
    if ( *(_DWORD *)v14 == *a4
      && (unsigned __int8)v14[65] == a5
      && *(_WORD *)a3 == 2 * (unsigned __int8)v14[64]
      && !memcmp(a3[1], v14 + 66, *(unsigned __int16 *)a3) )
    {
      break;
    }
    if ( v18[5] )
    {
      LODWORD(v17) = 0;
      v15 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v17, v18);
    }
    else
    {
      v15 = NtfsLookupInFileRecord(a1, a2, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v18);
    }
  }
  NtfsCleanupAttributeContext(v10, v18);
  return i;
}
