/*
 * XREFs of NtfsUpdateVolumeInfo @ 0x1C01AABA4
 * Callers:
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsPinMappedData @ 0x1C00E73B8 (NtfsPinMappedData.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 */

char __fastcall NtfsUpdateVolumeInfo(__int64 a1, __int64 a2, unsigned __int8 a3, unsigned __int8 a4)
{
  char v8; // bl
  char v9; // r13
  __int64 v10; // rcx
  __int64 v11; // rbx
  const void *v12; // r12
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // eax
  unsigned int v16; // esi
  unsigned int v17; // eax
  size_t v18; // r8
  size_t v20; // [rsp+40h] [rbp-D8h]
  __int64 v22[12]; // [rsp+60h] [rbp-B8h] BYREF
  __int128 v23; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v24; // [rsp+D0h] [rbp-48h]

  v8 = 1;
  v9 = 0;
  memset(v22, 0, 0x58uLL);
  v23 = 0LL;
  v24 = 0LL;
  LODWORD(v20) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 192) + 176LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 192) + 176LL) + 8LL),
          112,
          0LL,
          0LL,
          0,
          0LL,
          v20,
          (__int64)v22) )
    goto LABEL_24;
  v11 = v22[0];
  v12 = (const void *)(v22[0] + *(unsigned __int16 *)(v22[0] + 20));
  v13 = *(_QWORD *)(*(_QWORD *)(a2 + 192) + 176LL);
  if ( v22[6] )
    v14 = *(unsigned int *)(v22[4] + 16);
  else
    v14 = *(unsigned int *)(v13 + 8);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(v13 + 96) + 48LL),
    (LARGE_INTEGER)(v14 << *(_BYTE *)(*(_QWORD *)(v13 + 96) + 492LL)),
    *(_DWORD *)(*(_QWORD *)(v13 + 96) + 360LL),
    (PVOID *)&v22[2]);
  v15 = *(_DWORD *)(v11 + 16);
  v16 = 24;
  if ( v15 == 12 || v15 == 24 )
  {
    memmove(&v23, v12, *(unsigned int *)(v11 + 16));
  }
  else
  {
    WORD4(v23) = 259;
    v17 = *(_DWORD *)(v11 + 16);
    v18 = 24LL;
    if ( v17 <= 0x18 )
      v18 = v17;
    memmove(&v23, v12, v18);
    WORD5(v23) |= 0x101u;
    v9 = 1;
  }
  if ( BYTE8(v23) >= a3 )
  {
    if ( BYTE9(v23) >= a4 )
    {
      v8 = 0;
      goto LABEL_9;
    }
    BYTE9(v23) = a4;
  }
  else
  {
    BYTE8(v23) = a3;
    BYTE9(v23) = a4;
    *(_BYTE *)(a2 + 778) = a3;
  }
  *(_BYTE *)(a2 + 779) = a4;
  v8 = 1;
LABEL_9:
  if ( a3 > 3u )
  {
    BYTE12(v23) = a3;
    BYTE13(v23) = a4;
    v9 = 1;
  }
  else
  {
    v16 = 12;
  }
  if ( v8 || v9 )
    NtfsChangeAttributeValue(a1, *(_QWORD *)(*(_QWORD *)(a2 + 192) + 176LL), 0, (char *)&v23, v16, 1, 0, 0, 1, v22);
LABEL_24:
  NtfsCleanupAttributeContext(v10, v22);
  return v8;
}
