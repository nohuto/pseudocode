/*
 * XREFs of NtfsUpdateVolumeInfo @ 0x1C01B38C8
 * Callers:
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x1C0125DD0 (NtfsPinMappedData.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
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
  unsigned int v16; // r15d
  unsigned int v17; // eax
  size_t v18; // r8
  __int64 v21[12]; // [rsp+60h] [rbp-B8h] BYREF
  __int128 v22; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v23; // [rsp+D0h] [rbp-48h]

  v8 = 1;
  v9 = 0;
  memset(v21, 0, 0x58uLL);
  v22 = 0LL;
  v23 = 0LL;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 192) + 176LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 192) + 176LL) + 8LL),
          0x70u,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)v21) )
    goto LABEL_24;
  v11 = v21[0];
  v12 = (const void *)(v21[0] + *(unsigned __int16 *)(v21[0] + 20));
  v13 = *(_QWORD *)(*(_QWORD *)(a2 + 192) + 176LL);
  if ( v21[6] )
    v14 = *(unsigned int *)(v21[4] + 16);
  else
    v14 = *(unsigned int *)(v13 + 8);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(v13 + 96) + 48LL),
    (LARGE_INTEGER)(v14 << *(_BYTE *)(*(_QWORD *)(v13 + 96) + 492LL)),
    *(_DWORD *)(*(_QWORD *)(v13 + 96) + 360LL),
    (PVOID *)&v21[2]);
  v15 = *(_DWORD *)(v11 + 16);
  v16 = 24;
  if ( v15 == 12 || v15 == 24 )
  {
    memmove(&v22, v12, *(unsigned int *)(v11 + 16));
  }
  else
  {
    WORD4(v22) = 259;
    v17 = *(_DWORD *)(v11 + 16);
    v18 = 24LL;
    if ( v17 <= 0x18 )
      v18 = v17;
    memmove(&v22, v12, v18);
    WORD5(v22) |= 0x101u;
    v9 = 1;
  }
  if ( BYTE8(v22) >= a3 )
  {
    if ( BYTE9(v22) >= a4 )
    {
      v8 = 0;
      goto LABEL_9;
    }
    BYTE9(v22) = a4;
  }
  else
  {
    BYTE8(v22) = a3;
    BYTE9(v22) = a4;
    *(_BYTE *)(a2 + 778) = a3;
  }
  *(_BYTE *)(a2 + 779) = a4;
  v8 = 1;
LABEL_9:
  if ( a3 > 3u )
  {
    BYTE12(v22) = a3;
    BYTE13(v22) = a4;
    v9 = 1;
  }
  else
  {
    v16 = 12;
  }
  if ( v8 || v9 )
    NtfsChangeAttributeValue(a1, *(_QWORD *)(*(_QWORD *)(a2 + 192) + 176LL), 0, (char *)&v22, v16, 1, 0, 0, 1, v21);
LABEL_24:
  NtfsCleanupAttributeContext(v10, v21);
  return v8;
}
