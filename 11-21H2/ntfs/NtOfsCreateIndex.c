/*
 * XREFs of NtOfsCreateIndex @ 0x1C01A2B68
 * Callers:
 *     NtfsInitializeObjectIdIndex @ 0x1C01A20EC (NtfsInitializeObjectIdIndex.c)
 *     NtfsInitializeReparsePointIndex @ 0x1C01A21E0 (NtfsInitializeReparsePointIndex.c)
 *     NtfsInitializeQuotaIndex @ 0x1C01A2278 (NtfsInitializeQuotaIndex.c)
 *     NtfsInitializeSecurity @ 0x1C01A2860 (NtfsInitializeSecurity.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C0009780 (NtfsIncrementCloseCounts.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E60F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsPinMftRecord @ 0x1C013F918 (NtfsPinMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtOfsCreateIndex(
        __int64 a1,
        __int64 a2,
        const UNICODE_STRING *a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        __int64 a7,
        int a8,
        __int64 *a9)
{
  _DWORD *v12; // rdx
  char v13; // al
  __int64 v14; // rcx
  __int16 *Scb; // rax
  __int64 v16; // rcx
  char v17; // r9
  PVOID v18; // rcx
  __int64 QuadPart; // rbx
  LARGE_INTEGER v20; // rax
  LARGE_INTEGER v21; // rax
  size_t Size; // [rsp+28h] [rbp-140h]
  size_t v24; // [rsp+40h] [rbp-128h]
  PVOID Bcb; // [rsp+70h] [rbp-F8h] BYREF
  PVOID v26; // [rsp+78h] [rbp-F0h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-E8h] BYREF
  __int64 v28; // [rsp+88h] [rbp-E0h]
  __int64 v29; // [rsp+90h] [rbp-D8h]
  PVOID v30[12]; // [rsp+A0h] [rbp-C8h] BYREF
  __int128 v31; // [rsp+100h] [rbp-68h] BYREF
  __int128 v32; // [rsp+110h] [rbp-58h]
  __int128 v33; // [rsp+120h] [rbp-48h]

  v29 = a1;
  v28 = a2;
  Bcb = 0LL;
  v26 = 0LL;
  FileOffset.QuadPart = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  *(_QWORD *)((char *)&v31 + 4) = a6 | 0x100000000000LL;
  v12 = *(_DWORD **)(a2 + 96);
  BYTE12(v31) = (unsigned int)(v12[120] + 4096) >> v12[122];
  v13 = BYTE12(v31);
  if ( v12[89] > 0x1000u )
    v13 = 8;
  BYTE12(v31) = v13;
  LODWORD(v32) = 16;
  *(_QWORD *)((char *)&v32 + 4) = 0x2000000020LL;
  WORD4(v33) = 16;
  WORD6(v33) |= 2u;
  memset(v30, 0, 0x58uLL);
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  LODWORD(v24) = 0;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 144, a3, 0LL, 1, 0LL, v24, (__int64)v30) )
  {
    NtfsCleanupAttributeContext(v14, v30);
    memset(v30, 0, 0x58uLL);
    LODWORD(Size) = 48;
    NtfsCreateAttributeWithValue(a1, a2, 0x90u, a3, &v31, Size, 0, 0LL, 1, v30);
  }
  Scb = NtfsCreateScb(a1, a2, 160, a3, 0, 0LL, 0LL);
  *a9 = (__int64)Scb;
  *((_DWORD *)Scb + 124) |= 4u;
  v16 = *a9;
  *(_QWORD *)(v16 + 664) = a7;
  *(_QWORD *)(*a9 + 672) = 0LL;
  NtfsIncrementCloseCounts(v16, *a9, 1, 0);
  NtfsPinMftRecord(a1, *(_QWORD *)(a2 + 96), (_QWORD *)(a2 + 8), v17, &Bcb, &v26, (LARGE_INTEGER)&FileOffset);
  v18 = v26;
  if ( (*((_BYTE *)v26 + 22) & 8) == 0 )
  {
    QuadPart = FileOffset.QuadPart;
    v20 = NtfsWriteLog(
            a1,
            *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL),
            Bcb,
            0,
            0LL,
            0,
            2,
            (__int64 *)v26,
            *((_DWORD *)v26 + 6),
            FileOffset.QuadPart,
            0,
            0,
            *(_DWORD *)(*(_QWORD *)(a2 + 96) + 360LL));
    *((LARGE_INTEGER *)v26 + 1) = v20;
    *((_WORD *)v26 + 11) |= 8u;
    v21 = NtfsWriteLog(
            a1,
            *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL),
            Bcb,
            2,
            (__int64 *)v26,
            *((_DWORD *)v26 + 6),
            0,
            0LL,
            0,
            QuadPart,
            0,
            0,
            *(_DWORD *)(*(_QWORD *)(a2 + 96) + 360LL));
    v18 = v26;
    *((LARGE_INTEGER *)v26 + 1) = v21;
  }
  NtfsCleanupAttributeContext((__int64)v18, v30);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx(a1, a2, 0);
  return 0LL;
}
