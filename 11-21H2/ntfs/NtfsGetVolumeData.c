/*
 * XREFs of NtfsGetVolumeData @ 0x1C01578AC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     LfsQueryLogFileInformation @ 0x1C0115328 (LfsQueryLogFileInformation.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsScanEntireBitmap @ 0x1C0193F10 (NtfsScanEntireBitmap.c)
 */

__int64 __fastcall NtfsGetVolumeData(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  unsigned int v6; // r12d
  __int64 v7; // r14
  __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // rcx
  signed int v12; // ebx
  int v13; // eax
  signed __int64 v14; // rax
  unsigned int v15; // ebx
  unsigned __int64 v16; // rcx
  int v17; // edx
  int v18; // eax
  unsigned int v19; // eax
  int v20; // r8d
  int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // ebx
  unsigned int v25; // r8d
  char v26; // [rsp+40h] [rbp-C8h]
  char v27; // [rsp+41h] [rbp-C7h]
  __int64 v28; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v29; // [rsp+50h] [rbp-B8h]
  unsigned int v30; // [rsp+54h] [rbp-B4h]
  __int64 v31; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v32[2]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v33[2]; // [rsp+70h] [rbp-98h] BYREF
  _WORD v34[40]; // [rsp+80h] [rbp-88h] BYREF

  v32[1] = a1;
  v28 = 0LL;
  v31 = 0LL;
  v32[0] = 0LL;
  v26 = 0;
  memset(v34, 0, sizeof(v34));
  v4 = a2[23];
  if ( (unsigned int)NtfsDecodeFileObject(
                       (int)a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v28,
                       v33,
                       (__int64)&v31,
                       (__int64)v32,
                       1) == 1 )
  {
    v23 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x121F5Du);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, -1073741811, v5, 0);
    if ( NtfsStatusDebugFlags )
    {
      v25 = 1187678;
LABEL_66:
      NtfsStatusTraceAndDebugInternal(0LL, v23, v25);
    }
  }
  else
  {
    v6 = *(_DWORD *)(v4 + 8);
    v29 = v6;
    v7 = a2[3];
    if ( v6 >= 0x60 )
    {
      v8 = v28;
      NtfsAcquireSharedVcb((__int64)a1, v28, 1);
      v27 = 1;
      if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
      {
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v8 + 72), 0);
        v26 = 1;
        NtfsReleaseVcb(v11, v8);
        v27 = 0;
        v9 = *(unsigned int *)(v31 + 496);
        if ( (v9 & 0x10000) != 0 )
        {
          v12 = -1073741202;
        }
        else
        {
          v9 = (unsigned int)-(v9 & 0x1000000);
          v12 = (_DWORD)v9 != 0 ? 0xC0000008 : 0;
        }
        v30 = v12;
        if ( v12 >= 0 )
        {
          v13 = *(_DWORD *)(v8 + 4);
          if ( (v13 & 0x80u) != 0 && (v13 & 1) != 0 )
            NtfsScanEntireBitmap(a1, v8, 10LL);
          *(_QWORD *)v7 = *(_QWORD *)(v8 + 440);
          *(_QWORD *)(v7 + 8) = *(_QWORD *)(v8 + 424);
          *(_QWORD *)(v7 + 16) = *(_QWORD *)(v8 + 296);
          *(_QWORD *)(v7 + 24) = *(_QWORD *)(v8 + 304);
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 6440));
          *(_QWORD *)(v7 + 32) = *(_QWORD *)(v8 + 328) + *(_QWORD *)(v8 + 6432) + (*(__int64 *)(v8 + 328) >> 8);
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 6440));
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
          *(_DWORD *)(v7 + 44) = *(_DWORD *)(v8 + 356);
          *(_DWORD *)(v7 + 48) = *(_DWORD *)(v8 + 360);
          *(_DWORD *)(v7 + 52) = *(_DWORD *)(v8 + 392);
          *(_QWORD *)(v7 + 56) = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 40LL);
          *(_QWORD *)(v7 + 64) = *(_QWORD *)(v8 + 408);
          *(_QWORD *)(v7 + 72) = *(_QWORD *)(v8 + 416);
          *(_QWORD *)(v7 + 80) = *(_QWORD *)(v8 + 1488);
          v9 = *(_QWORD *)(v8 + 1496);
          *(_QWORD *)(v7 + 88) = v9;
          *(_DWORD *)(v7 + 40) = *(_DWORD *)(v8 + 364);
          v14 = *(_QWORD *)(v8 + 296);
          if ( (__int64)v9 > v14 )
            *(_QWORD *)(v7 + 88) = v14;
          v15 = v6 - 96;
          v29 = 96;
          if ( v6 - 96 >= 0xE )
          {
            LODWORD(v31) = 80;
            LfsQueryLogFileInformation(*(_QWORD *)(v8 + 232), (__int64)v34, &v31);
          }
          if ( v15 >= 0x20 )
          {
            *(_DWORD *)(v7 + 96) = 32;
            *(_WORD *)(v7 + 100) = *(unsigned __int8 *)(v8 + 778);
            *(_WORD *)(v7 + 102) = *(unsigned __int8 *)(v8 + 779);
            *(_DWORD *)(v7 + 104) = *(_DWORD *)(v8 + 376);
            *(_WORD *)(v7 + 108) = v34[36];
            *(_WORD *)(v7 + 110) = v34[37];
            *(_DWORD *)(v7 + 112) = *(_DWORD *)(v8 + 1520);
            v16 = *(unsigned int *)(v8 + 364) * (unsigned __int64)*(unsigned int *)(v8 + 1524);
            v33[0] = v16;
            v17 = -1;
            v18 = -1;
            if ( v16 <= 0xFFFFFFFF )
              v18 = v16;
            *(_DWORD *)(v7 + 116) = v18;
            v19 = *(_DWORD *)(v8 + 1528);
            if ( v19 == -1 )
              *(_DWORD *)(v7 + 120) = -1;
            else
              *(_DWORD *)(v7 + 120) = v19 >> 4;
            v9 = *(unsigned int *)(v8 + 356) * (unsigned __int64)*(unsigned int *)(v8 + 1532);
            v32[0] = v9;
            if ( v9 <= 0xFFFFFFFF )
              v17 = v9;
            *(_DWORD *)(v7 + 124) = v17;
            v29 = 128;
          }
          else if ( v15 >= 4 )
          {
            v20 = 0;
            if ( v15 >= 6 )
            {
              v20 = 6;
              *(_WORD *)(v7 + 100) = *(unsigned __int8 *)(v8 + 778);
            }
            if ( v15 >= 8 )
            {
              v20 = 8;
              *(_WORD *)(v7 + 102) = *(unsigned __int8 *)(v8 + 779);
            }
            if ( v15 >= 0xC )
            {
              v20 = 12;
              *(_DWORD *)(v7 + 104) = *(_DWORD *)(v8 + 376);
            }
            if ( v15 >= 0xE )
            {
              v20 = 14;
              *(_WORD *)(v7 + 108) = v34[36];
            }
            if ( v15 >= 0x10 )
            {
              v20 = 16;
              *(_WORD *)(v7 + 110) = v34[37];
            }
            if ( v15 >= 0x14 )
            {
              v20 = 20;
              *(_DWORD *)(v7 + 112) = *(_DWORD *)(v8 + 1520);
            }
            if ( v15 >= 0x18 )
            {
              v20 = 24;
              v9 = *(unsigned int *)(v8 + 364) * (unsigned __int64)*(unsigned int *)(v8 + 1524);
              v33[1] = v9;
              v21 = -1;
              if ( v9 <= 0xFFFFFFFF )
                v21 = v9;
              *(_DWORD *)(v7 + 116) = v21;
            }
            if ( v15 >= 0x1C )
            {
              v20 = 28;
              v22 = *(_DWORD *)(v8 + 1528);
              if ( v22 == -1 )
                *(_DWORD *)(v7 + 120) = -1;
              else
                *(_DWORD *)(v7 + 120) = v22 >> 4;
            }
            *(_DWORD *)(v7 + 96) = v20;
            v29 = v20 + 96;
          }
          goto LABEL_54;
        }
        if ( NtfsStatusDebugFlags && v30 + 2147483643 > 1 )
          NtfsStatusTraceAndDebugInternal(0LL, v30, 0x121F8Fu);
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x121F7Du);
        v30 = -1073741202;
      }
      v8 = v28;
LABEL_54:
      if ( v26 )
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v8 + 72) + 176LL), 0);
      if ( v27 )
        NtfsReleaseVcb(v9, v8);
      a2[7] = v29;
      v23 = v30;
      if ( NtfsStatusDebugFlags
        && v30
        && v30 != 294
        && v30 - 298 > 1
        && v30 < 0xFFFFFFED
        && v30 != -1073741608
        && v30 != -1073741802
        && v30 != -1073741807
        && v30 + 2147483643 > 1
        && v30 != 259 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, v30, 0x12206Bu);
      }
      LOBYTE(v10) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, v23, v10, (v23 & 0x80000000) == 0);
      return v23;
    }
    v23 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000023, 0x121F6Eu);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, -1073741789, v5, 0);
    if ( NtfsStatusDebugFlags )
    {
      v25 = 1187695;
      goto LABEL_66;
    }
  }
  return v23;
}
