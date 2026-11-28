/*
 * XREFs of NtfsGetVolumeData @ 0x1C016A420
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     LfsQueryLogFileInformation @ 0x1C00D3C4C (LfsQueryLogFileInformation.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     NtfsScanEntireBitmap @ 0x1C0193454 (NtfsScanEntireBitmap.c)
 */

__int64 __fastcall NtfsGetVolumeData(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  unsigned int v6; // r12d
  __int64 v7; // r14
  __int64 v8; // rsi
  __int64 v9; // r9
  int v10; // ecx
  signed int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned int v14; // ebx
  unsigned __int64 v15; // rcx
  int v16; // r8d
  int v17; // eax
  unsigned int v18; // eax
  unsigned __int64 v19; // rcx
  int v20; // edx
  unsigned __int64 v21; // rcx
  int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // ebx
  unsigned int v26; // r8d
  char v27; // [rsp+40h] [rbp-C8h]
  char v28; // [rsp+41h] [rbp-C7h]
  __int64 v29; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v30; // [rsp+50h] [rbp-B8h]
  unsigned int v31; // [rsp+54h] [rbp-B4h]
  _QWORD v32[2]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v33; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v34[2]; // [rsp+70h] [rbp-98h] BYREF
  _WORD v35[40]; // [rsp+80h] [rbp-88h] BYREF

  v32[1] = a1;
  v29 = 0LL;
  v32[0] = 0LL;
  v33 = 0LL;
  v27 = 0;
  memset(v35, 0, sizeof(v35));
  v4 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v29, v34, (__int64)v32, (__int64)&v33, 1) == 1 )
  {
    v24 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x121F08u);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( NtfsStatusDebugFlags )
    {
      v26 = 1187593;
LABEL_65:
      NtfsStatusTraceAndDebugInternal(0LL, v24, v26);
    }
  }
  else
  {
    v6 = *(_DWORD *)(v4 + 8);
    v30 = v6;
    v7 = *((_QWORD *)a2 + 3);
    if ( v6 >= 0x60 )
    {
      v8 = v29;
      NtfsAcquireSharedVcb(a1, v29, 1);
      v28 = 1;
      if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
      {
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v8 + 72), 0);
        v27 = 1;
        NtfsReleaseVcb(a1, v8);
        v28 = 0;
        v10 = *(_DWORD *)(v32[0] + 496LL);
        if ( (v10 & 0x10000) != 0 )
          v11 = -1073741202;
        else
          v11 = (v10 & 0x1000000) != 0 ? 0xC0000008 : 0;
        v31 = v11;
        if ( v11 >= 0 )
        {
          if ( (*(_BYTE *)(v8 + 4) & 0x81) == 0x81 )
            NtfsScanEntireBitmap(a1, v8, 10LL);
          *(_QWORD *)v7 = *(_QWORD *)(v8 + 440);
          *(_QWORD *)(v7 + 8) = *(_QWORD *)(v8 + 424);
          *(_QWORD *)(v7 + 16) = *(_QWORD *)(v8 + 296);
          *(_QWORD *)(v7 + 24) = *(_QWORD *)(v8 + 304);
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 6456));
          *(_QWORD *)(v7 + 32) = *(_QWORD *)(v8 + 328) + *(_QWORD *)(v8 + 6448) + (*(__int64 *)(v8 + 328) >> 8);
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 6456));
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
          *(_DWORD *)(v7 + 44) = *(_DWORD *)(v8 + 356);
          *(_DWORD *)(v7 + 48) = *(_DWORD *)(v8 + 360);
          *(_DWORD *)(v7 + 52) = *(_DWORD *)(v8 + 392);
          *(_QWORD *)(v7 + 56) = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 40LL);
          *(_QWORD *)(v7 + 64) = *(_QWORD *)(v8 + 408);
          *(_QWORD *)(v7 + 72) = *(_QWORD *)(v8 + 416);
          *(_QWORD *)(v7 + 80) = *(_QWORD *)(v8 + 1488);
          v12 = *(_QWORD *)(v8 + 1496);
          *(_QWORD *)(v7 + 88) = v12;
          *(_DWORD *)(v7 + 40) = *(_DWORD *)(v8 + 364);
          v13 = *(_QWORD *)(v8 + 296);
          if ( v12 > v13 )
            *(_QWORD *)(v7 + 88) = v13;
          v14 = v6 - 96;
          v30 = 96;
          if ( v6 - 96 >= 0xE )
          {
            LODWORD(v32[0]) = 80;
            LfsQueryLogFileInformation(*(_QWORD *)(v8 + 232), (__int64)v35, v32);
          }
          if ( v14 >= 0x20 )
          {
            *(_DWORD *)(v7 + 96) = 32;
            *(_WORD *)(v7 + 100) = *(unsigned __int8 *)(v8 + 778);
            *(_WORD *)(v7 + 102) = *(unsigned __int8 *)(v8 + 779);
            *(_DWORD *)(v7 + 104) = *(_DWORD *)(v8 + 376);
            *(_WORD *)(v7 + 108) = v35[36];
            *(_WORD *)(v7 + 110) = v35[37];
            *(_DWORD *)(v7 + 112) = *(_DWORD *)(v8 + 1520);
            v15 = *(unsigned int *)(v8 + 364) * (unsigned __int64)*(unsigned int *)(v8 + 1524);
            v34[0] = v15;
            v16 = -1;
            v17 = -1;
            if ( v15 <= 0xFFFFFFFF )
              v17 = v15;
            *(_DWORD *)(v7 + 116) = v17;
            v18 = *(_DWORD *)(v8 + 1528);
            if ( v18 == -1 )
              *(_DWORD *)(v7 + 120) = -1;
            else
              *(_DWORD *)(v7 + 120) = v18 >> 4;
            v19 = *(unsigned int *)(v8 + 356) * (unsigned __int64)*(unsigned int *)(v8 + 1532);
            v33 = v19;
            if ( v19 <= 0xFFFFFFFF )
              v16 = v19;
            *(_DWORD *)(v7 + 124) = v16;
            v30 = 128;
          }
          else if ( v14 >= 4 )
          {
            v20 = v14 >= 6 ? 6 : 0;
            if ( v14 >= 6 )
              *(_WORD *)(v7 + 100) = *(unsigned __int8 *)(v8 + 778);
            if ( v14 >= 8 )
            {
              v20 = 8;
              *(_WORD *)(v7 + 102) = *(unsigned __int8 *)(v8 + 779);
            }
            if ( v14 >= 0xC )
            {
              v20 = 12;
              *(_DWORD *)(v7 + 104) = *(_DWORD *)(v8 + 376);
            }
            if ( v14 >= 0xE )
            {
              v20 = 14;
              *(_WORD *)(v7 + 108) = v35[36];
            }
            if ( v14 >= 0x10 )
            {
              v20 = 16;
              *(_WORD *)(v7 + 110) = v35[37];
            }
            if ( v14 >= 0x14 )
            {
              v20 = 20;
              *(_DWORD *)(v7 + 112) = *(_DWORD *)(v8 + 1520);
            }
            if ( v14 >= 0x18 )
            {
              v20 = 24;
              v21 = *(unsigned int *)(v8 + 364) * (unsigned __int64)*(unsigned int *)(v8 + 1524);
              v34[1] = v21;
              v22 = -1;
              if ( v21 <= 0xFFFFFFFF )
                v22 = v21;
              *(_DWORD *)(v7 + 116) = v22;
            }
            if ( v14 >= 0x1C )
            {
              v20 = 28;
              v23 = *(_DWORD *)(v8 + 1528);
              if ( v23 == -1 )
                *(_DWORD *)(v7 + 120) = -1;
              else
                *(_DWORD *)(v7 + 120) = v23 >> 4;
            }
            *(_DWORD *)(v7 + 96) = v20;
            v30 = v20 + 96;
          }
          goto LABEL_53;
        }
        if ( NtfsStatusDebugFlags && v31 + 2147483643 > 1 )
          NtfsStatusTraceAndDebugInternal(0LL, v31, 0x121F3Au);
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x121F28u);
        v31 = -1073741202;
      }
      v8 = v29;
LABEL_53:
      if ( v27 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 72) + 176LL), 0);
      if ( v28 )
        NtfsReleaseVcb(a1, v8);
      *((_QWORD *)a2 + 7) = v30;
      v24 = v31;
      if ( NtfsStatusDebugFlags
        && v31
        && v31 != 294
        && v31 - 298 > 1
        && v31 < 0xFFFFFFED
        && v31 != -1073741608
        && v31 != -1073741802
        && v31 != -1073741807
        && v31 + 2147483643 > 1
        && v31 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v31, 0x122016u);
      }
      LOBYTE(v9) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, v24, v9, (v24 & 0x80000000) == 0);
      return v24;
    }
    v24 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x121F19u);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v5, 0);
    if ( NtfsStatusDebugFlags )
    {
      v26 = 1187610;
      goto LABEL_65;
    }
  }
  return v24;
}
