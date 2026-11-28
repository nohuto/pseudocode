/*
 * XREFs of NtOfsCreateIndex @ 0x1C01A4AD0
 * Callers:
 *     NtfsInitializeReparsePointIndex @ 0x1C01A4050 (NtfsInitializeReparsePointIndex.c)
 *     NtfsInitializeObjectIdIndex @ 0x1C01A40E8 (NtfsInitializeObjectIdIndex.c)
 *     NtfsInitializeQuotaIndex @ 0x1C01A41DC (NtfsInitializeQuotaIndex.c)
 *     NtfsInitializeSecurity @ 0x1C01A47C8 (NtfsInitializeSecurity.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsIncrementCloseCounts @ 0x1C000EDF0 (NtfsIncrementCloseCounts.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0102020 (NtfsCreateAttributeWithValue.c)
 *     NtfsPinMftRecord @ 0x1C0115404 (NtfsPinMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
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
  PVOID Bcb; // [rsp+70h] [rbp-F8h] BYREF
  PVOID v24; // [rsp+78h] [rbp-F0h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-E8h] BYREF
  __int64 v26; // [rsp+88h] [rbp-E0h]
  __int64 v27; // [rsp+90h] [rbp-D8h]
  unsigned int *v28[12]; // [rsp+A0h] [rbp-C8h] BYREF
  __int128 v29; // [rsp+100h] [rbp-68h] BYREF
  __int128 v30; // [rsp+110h] [rbp-58h]
  __int128 v31; // [rsp+120h] [rbp-48h]

  v27 = a1;
  v26 = a2;
  Bcb = 0LL;
  v24 = 0LL;
  FileOffset.QuadPart = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  *(_QWORD *)((char *)&v29 + 4) = a6 | 0x100000000000LL;
  v12 = *(_DWORD **)(a2 + 96);
  BYTE12(v29) = (unsigned int)(v12[120] + 4096) >> v12[122];
  v13 = BYTE12(v29);
  if ( v12[89] > 0x1000u )
    v13 = 8;
  BYTE12(v29) = v13;
  LODWORD(v30) = 16;
  *(_QWORD *)((char *)&v30 + 4) = 0x2000000020LL;
  WORD4(v31) = 16;
  WORD6(v31) |= 2u;
  memset(v28, 0, 0x58uLL);
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x90u, a3, 0LL, 1, 0LL, 0, (unsigned __int64)v28) )
  {
    NtfsCleanupAttributeContext(v14, v28);
    memset(v28, 0, 0x58uLL);
    NtfsCreateAttributeWithValue(a1, a2, 0x90u, a3, &v29, 0x30u, 0, 0LL, 1, v28);
  }
  Scb = NtfsCreateScb(a1, a2, 160, a3, 0, 0LL, 0LL);
  *a9 = (__int64)Scb;
  *((_DWORD *)Scb + 124) |= 4u;
  v16 = *a9;
  *(_QWORD *)(v16 + 664) = a7;
  *(_QWORD *)(*a9 + 672) = 0LL;
  NtfsIncrementCloseCounts(v16, *a9, 1, 0);
  NtfsPinMftRecord(a1, *(_QWORD *)(a2 + 96), (_QWORD *)(a2 + 8), v17, &Bcb, &v24, (LARGE_INTEGER)&FileOffset);
  v18 = v24;
  if ( (*((_BYTE *)v24 + 22) & 8) == 0 )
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
            (__int64 *)v24,
            *((_DWORD *)v24 + 6),
            FileOffset.QuadPart,
            0,
            0,
            *(_DWORD *)(*(_QWORD *)(a2 + 96) + 360LL));
    *((LARGE_INTEGER *)v24 + 1) = v20;
    *((_WORD *)v24 + 11) |= 8u;
    v21 = NtfsWriteLog(
            a1,
            *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL),
            Bcb,
            2,
            (__int64 *)v24,
            *((_DWORD *)v24 + 6),
            0,
            0LL,
            0,
            QuadPart,
            0,
            0,
            *(_DWORD *)(*(_QWORD *)(a2 + 96) + 360LL));
    v18 = v24;
    *((LARGE_INTEGER *)v24 + 1) = v21;
  }
  NtfsCleanupAttributeContext((__int64)v18, v28);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx(a1, a2, 0);
  return 0LL;
}
