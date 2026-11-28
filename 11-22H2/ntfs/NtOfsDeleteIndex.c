/*
 * XREFs of NtOfsDeleteIndex @ 0x1C02A1F38
 * Callers:
 *     NtfsInitializeQuotaIndex @ 0x1C01A420C (NtfsInitializeQuotaIndex.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAllocation @ 0x1C011CB38 (NtfsDeleteAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C011F0D8 (NtfsDeleteAttributeRecord.c)
 */

void __fastcall NtOfsDeleteIndex(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int i; // ebx
  char v9; // al
  __int64 v10; // rcx
  size_t v11; // [rsp+38h] [rbp-B0h]
  _QWORD v12[12]; // [rsp+60h] [rbp-88h] BYREF

  memset(v12, 0, 0x58uLL);
  NtfsAcquireExclusiveScbEx(a1, a3, 0);
  if ( NtfsLookupInFileRecord(
         a1,
         a2,
         (_DWORD *)(a2 + 8),
         0xA0u,
         (PCUNICODE_STRING)(a3 + 256),
         0LL,
         0,
         0LL,
         0,
         (unsigned __int64)v12) )
  {
    NtfsCreateInternalAttributeStream(a1, a3, 1, 0, 0LL, 0LL);
    NtfsDeleteAllocation(a1, 0LL, (struct _CC_FILE_SIZES *)a3, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
  }
  NtfsCleanupAttributeContext(v6, v12);
  for ( i = 144; i <= 0xB0; i += 16 )
  {
    memset(v12, 0, 0x58uLL);
    v9 = NtfsLookupInFileRecord(
           a1,
           a2,
           (_DWORD *)(a2 + 8),
           i,
           (PCUNICODE_STRING)(a3 + 256),
           0LL,
           1,
           0LL,
           0,
           (unsigned __int64)v12);
    while ( v9 )
    {
      NtfsDeleteAttributeRecord(a1, a2, 7, (__int64)v12);
      if ( v12[5] )
      {
        LODWORD(v11) = 0;
        v9 = NtfsLookupExternalAttribute(a1, a2, i, (PCUNICODE_STRING)(a3 + 256), 0LL, 1, 0LL, v11, (__int64)v12);
      }
      else
      {
        v9 = NtfsLookupInFileRecord(a1, a2, 0LL, i, (PCUNICODE_STRING)(a3 + 256), 0LL, 1, 0LL, 0, (unsigned __int64)v12);
      }
    }
    NtfsCleanupAttributeContext(v10, v12);
  }
  *(_DWORD *)(a3 + 496) |= 0x40u;
  NtfsCleanupAttributeContext(v7, v12);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
}
