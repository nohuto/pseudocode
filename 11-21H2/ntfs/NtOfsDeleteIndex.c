/*
 * XREFs of NtOfsDeleteIndex @ 0x1C0294478
 * Callers:
 *     NtfsInitializeQuotaIndex @ 0x1C01A2278 (NtfsInitializeQuotaIndex.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsDeleteAllocation @ 0x1C00CFBD4 (NtfsDeleteAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtOfsDeleteIndex(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int i; // ebx
  char v9; // al
  __int64 v10; // rcx
  size_t Size; // [rsp+38h] [rbp-B0h]
  size_t v12; // [rsp+40h] [rbp-A8h]
  size_t v13; // [rsp+40h] [rbp-A8h]
  __int64 v14[12]; // [rsp+60h] [rbp-88h] BYREF

  memset(v14, 0, 0x58uLL);
  NtfsAcquireExclusiveScbEx(a1, a3, 0);
  LODWORD(v12) = 0;
  if ( NtfsLookupInFileRecord(
         (__int64)a1,
         a2,
         (_DWORD *)(a2 + 8),
         160,
         (PCUNICODE_STRING)(a3 + 256),
         0LL,
         0,
         0LL,
         v12,
         (__int64)v14) )
  {
    NtfsCreateInternalAttributeStream((__int64)a1, a3, 1, 0, 0LL, 0LL);
    NtfsDeleteAllocation((__int64)a1, 0LL, (struct _CC_FILE_SIZES *)a3, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
  }
  NtfsCleanupAttributeContext(v6, v14);
  for ( i = 144; i <= 0xB0; i += 16 )
  {
    memset(v14, 0, 0x58uLL);
    LODWORD(v13) = 0;
    v9 = NtfsLookupInFileRecord(
           (__int64)a1,
           a2,
           (_DWORD *)(a2 + 8),
           i,
           (PCUNICODE_STRING)(a3 + 256),
           0LL,
           1,
           0LL,
           v13,
           (__int64)v14);
    while ( v9 )
    {
      NtfsDeleteAttributeRecord((__int64)a1, a2, 7, (__int64)v14);
      if ( v14[5] )
      {
        LODWORD(Size) = 0;
        v9 = NtfsLookupExternalAttribute(
               (__int64)a1,
               a2,
               i,
               (const UNICODE_STRING *)(a3 + 256),
               0LL,
               1u,
               0LL,
               Size,
               (__int64)v14);
      }
      else
      {
        LODWORD(v13) = 0;
        v9 = NtfsLookupInFileRecord(
               (__int64)a1,
               a2,
               0LL,
               i,
               (PCUNICODE_STRING)(a3 + 256),
               0LL,
               1,
               0LL,
               v13,
               (__int64)v14);
      }
    }
    NtfsCleanupAttributeContext(v10, v14);
  }
  *(_DWORD *)(a3 + 496) |= 0x40u;
  NtfsCleanupAttributeContext(v7, v14);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a3 + 176), 0);
}
