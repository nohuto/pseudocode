/*
 * XREFs of NtfsGetStatisticsEx @ 0x1C0230B4C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 */

__int64 __fastcall NtfsGetStatisticsEx(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r13
  _WORD *v7; // rsi
  size_t v8; // r15
  unsigned int v9; // ebx
  _WORD *PoolWithTag; // rbx
  __int64 v12; // r9
  __int64 v13; // rcx
  unsigned int i; // r8d
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v18[2]; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v19[7]; // [rsp+60h] [rbp-38h] BYREF
  signed int v20; // [rsp+A8h] [rbp+10h]
  __int64 v21; // [rsp+B0h] [rbp+18h] BYREF
  _WORD *v22; // [rsp+B8h] [rbp+20h]

  v21 = 0LL;
  v18[0] = 0LL;
  v17 = 0LL;
  v6 = *((_QWORD *)a2 + 23);
  v7 = (_WORD *)*((_QWORD *)a2 + 3);
  v18[1] = v7;
  v8 = *(unsigned int *)(v6 + 8);
  if ( (unsigned int)v8 >= 0x68 )
  {
    if ( (unsigned int)v8 >= 0x2C0 )
    {
      v8 = 704LL;
      PoolWithTag = v7;
      v22 = v7;
      v20 = 0;
    }
    else
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x2C0uLL, 0x6646744Eu);
      v22 = PoolWithTag;
      v20 = -2147483643;
    }
    if ( (unsigned int)NtfsDecodeFileObject(
                         a1,
                         *(_QWORD *)(v6 + 48),
                         (__int64)&v21,
                         v19,
                         (__int64)v18,
                         (__int64)&v17,
                         1) == 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x121E0Au);
      v20 = -1073741811;
    }
    else
    {
      memset(PoolWithTag, 0, 0x2C0uLL);
      v12 = v21;
      v13 = *(_QWORD *)(v21 + 808);
      *PoolWithTag = *(_WORD *)v13;
      PoolWithTag[1] = *(_WORD *)(v13 + 2);
      *((_DWORD *)PoolWithTag + 1) = *(_DWORD *)(v13 + 4);
      for ( i = 0; i < NtfsNumberProcessors; ++i )
      {
        v15 = 704LL * i;
        v16 = *(_QWORD *)(v12 + 808);
        *((_QWORD *)PoolWithTag + 1) += *(_QWORD *)(v15 + v16 + 8);
        *((_QWORD *)PoolWithTag + 2) += *(_QWORD *)(v15 + v16 + 16);
        *((_QWORD *)PoolWithTag + 3) += *(_QWORD *)(v15 + v16 + 24);
        *((_QWORD *)PoolWithTag + 4) += *(_QWORD *)(v15 + v16 + 32);
        *((_QWORD *)PoolWithTag + 5) += *(_QWORD *)(v15 + v16 + 40);
        *((_QWORD *)PoolWithTag + 6) += *(_QWORD *)(v15 + v16 + 48);
        *((_QWORD *)PoolWithTag + 7) += *(_QWORD *)(v15 + v16 + 56);
        *((_QWORD *)PoolWithTag + 8) += *(_QWORD *)(v15 + v16 + 64);
        *((_QWORD *)PoolWithTag + 9) += *(_QWORD *)(v15 + v16 + 72);
        *((_QWORD *)PoolWithTag + 10) += *(_QWORD *)(v15 + v16 + 80);
        *((_QWORD *)PoolWithTag + 11) += *(_QWORD *)(v15 + v16 + 88);
        *((_QWORD *)PoolWithTag + 12) += *(_QWORD *)(v15 + v16 + 96);
        *((_DWORD *)PoolWithTag + 26) += *(_DWORD *)(v15 + v16 + 104);
        *((_DWORD *)PoolWithTag + 27) += *(_DWORD *)(v15 + v16 + 108);
        *((_QWORD *)PoolWithTag + 14) += *(_QWORD *)(v15 + v16 + 112);
        *((_QWORD *)PoolWithTag + 15) += *(_QWORD *)(v15 + v16 + 120);
        *((_QWORD *)PoolWithTag + 16) += *(_QWORD *)(v15 + v16 + 128);
        *((_QWORD *)PoolWithTag + 17) += *(_QWORD *)(v15 + v16 + 136);
        *((_DWORD *)PoolWithTag + 36) += *(_DWORD *)(v15 + v16 + 144);
        *((_DWORD *)PoolWithTag + 37) += *(_DWORD *)(v15 + v16 + 148);
        *((_DWORD *)PoolWithTag + 38) += *(_DWORD *)(v15 + v16 + 152);
        *((_DWORD *)PoolWithTag + 39) += *(_DWORD *)(v15 + v16 + 156);
        *((_DWORD *)PoolWithTag + 40) += *(_DWORD *)(v15 + v16 + 160);
        *((_DWORD *)PoolWithTag + 41) += *(_DWORD *)(v15 + v16 + 164);
        *((_DWORD *)PoolWithTag + 42) += *(_DWORD *)(v15 + v16 + 168);
        *((_QWORD *)PoolWithTag + 22) += *(_QWORD *)(v15 + v16 + 176);
        *((_QWORD *)PoolWithTag + 23) += *(_QWORD *)(v15 + v16 + 184);
        *((_DWORD *)PoolWithTag + 48) += *(_DWORD *)(v15 + v16 + 192);
        *((_DWORD *)PoolWithTag + 49) += *(_DWORD *)(v15 + v16 + 196);
        *((_DWORD *)PoolWithTag + 50) += *(_DWORD *)(v15 + v16 + 200);
        *((_DWORD *)PoolWithTag + 51) += *(_DWORD *)(v15 + v16 + 204);
        *((_DWORD *)PoolWithTag + 52) += *(_DWORD *)(v15 + v16 + 208);
        *((_DWORD *)PoolWithTag + 53) += *(_DWORD *)(v15 + v16 + 212);
        *((_DWORD *)PoolWithTag + 54) += *(_DWORD *)(v15 + v16 + 216);
        *((_QWORD *)PoolWithTag + 28) += *(_QWORD *)(v15 + v16 + 224);
        *((_QWORD *)PoolWithTag + 29) += *(_QWORD *)(v15 + v16 + 232);
        *((_QWORD *)PoolWithTag + 30) += *(_QWORD *)(v15 + v16 + 240);
        *((_QWORD *)PoolWithTag + 31) += *(_QWORD *)(v15 + v16 + 248);
        *((_QWORD *)PoolWithTag + 32) += *(_QWORD *)(v15 + v16 + 256);
        *((_QWORD *)PoolWithTag + 33) += *(_QWORD *)(v15 + v16 + 264);
        *((_QWORD *)PoolWithTag + 34) += *(_QWORD *)(v15 + v16 + 272);
        *((_QWORD *)PoolWithTag + 35) += *(_QWORD *)(v15 + v16 + 280);
        *((_DWORD *)PoolWithTag + 72) += *(_DWORD *)(v15 + v16 + 288);
        *((_DWORD *)PoolWithTag + 73) += *(_DWORD *)(v15 + v16 + 292);
        *((_DWORD *)PoolWithTag + 74) += *(_DWORD *)(v15 + v16 + 296);
        *((_DWORD *)PoolWithTag + 75) += *(_DWORD *)(v15 + v16 + 300);
        *((_DWORD *)PoolWithTag + 76) += *(_DWORD *)(v15 + v16 + 304);
        *((_DWORD *)PoolWithTag + 77) += *(_DWORD *)(v15 + v16 + 308);
        *((_DWORD *)PoolWithTag + 78) += *(_DWORD *)(v15 + v16 + 312);
        *((_QWORD *)PoolWithTag + 40) += *(_QWORD *)(v15 + v16 + 320);
        *((_QWORD *)PoolWithTag + 41) += *(_QWORD *)(v15 + v16 + 328);
        *((_QWORD *)PoolWithTag + 42) += *(_QWORD *)(v15 + v16 + 336);
        *((_QWORD *)PoolWithTag + 43) += *(_QWORD *)(v15 + v16 + 344);
        *((_DWORD *)PoolWithTag + 88) += *(_DWORD *)(v15 + v16 + 352);
        *((_DWORD *)PoolWithTag + 89) += *(_DWORD *)(v15 + v16 + 356);
        *((_DWORD *)PoolWithTag + 90) += *(_DWORD *)(v15 + v16 + 360);
        *((_DWORD *)PoolWithTag + 91) += *(_DWORD *)(v15 + v16 + 364);
        *((_DWORD *)PoolWithTag + 92) += *(_DWORD *)(v15 + v16 + 368);
        *((_DWORD *)PoolWithTag + 93) += *(_DWORD *)(v15 + v16 + 372);
        *((_DWORD *)PoolWithTag + 94) += *(_DWORD *)(v15 + v16 + 376);
        *((_QWORD *)PoolWithTag + 48) += *(_QWORD *)(v15 + v16 + 384);
        *((_QWORD *)PoolWithTag + 49) += *(_QWORD *)(v15 + v16 + 392);
        *((_QWORD *)PoolWithTag + 50) += *(_QWORD *)(v15 + v16 + 400);
        *((_QWORD *)PoolWithTag + 51) += *(_QWORD *)(v15 + v16 + 408);
        *((_QWORD *)PoolWithTag + 52) += *(_QWORD *)(v15 + v16 + 416);
        *((_QWORD *)PoolWithTag + 53) += *(_QWORD *)(v15 + v16 + 424);
        *((_QWORD *)PoolWithTag + 54) += *(_QWORD *)(v15 + v16 + 432);
        *((_QWORD *)PoolWithTag + 55) += *(_QWORD *)(v15 + v16 + 440);
        *((_DWORD *)PoolWithTag + 112) += *(_DWORD *)(v15 + v16 + 448);
        *((_DWORD *)PoolWithTag + 114) += *(_DWORD *)(v15 + v16 + 456);
        *((_DWORD *)PoolWithTag + 113) += *(_DWORD *)(v15 + v16 + 452);
        *((_DWORD *)PoolWithTag + 115) += *(_DWORD *)(v15 + v16 + 460);
        *((_DWORD *)PoolWithTag + 116) += *(_DWORD *)(v15 + v16 + 464);
        *((_DWORD *)PoolWithTag + 117) += *(_DWORD *)(v15 + v16 + 468);
        *((_QWORD *)PoolWithTag + 59) += *(_QWORD *)(v15 + v16 + 472);
        *((_QWORD *)PoolWithTag + 60) += *(_QWORD *)(v15 + v16 + 480);
        *((_QWORD *)PoolWithTag + 61) += *(_QWORD *)(v15 + v16 + 488);
        *((_QWORD *)PoolWithTag + 62) += *(_QWORD *)(v15 + v16 + 496);
        *((_DWORD *)PoolWithTag + 126) += *(_DWORD *)(v15 + v16 + 504);
        *((_QWORD *)PoolWithTag + 64) += *(_QWORD *)(v15 + v16 + 512);
        *((_QWORD *)PoolWithTag + 65) += *(_QWORD *)(v15 + v16 + 520);
        *((_QWORD *)PoolWithTag + 66) += *(_QWORD *)(v15 + v16 + 528);
        *((_QWORD *)PoolWithTag + 67) += *(_QWORD *)(v15 + v16 + 536);
        *((_QWORD *)PoolWithTag + 68) += *(_QWORD *)(v15 + v16 + 544);
        *((_QWORD *)PoolWithTag + 69) += *(_QWORD *)(v15 + v16 + 552);
        *((_QWORD *)PoolWithTag + 70) += *(_QWORD *)(v15 + v16 + 560);
        *((_QWORD *)PoolWithTag + 71) += *(_QWORD *)(v15 + v16 + 568);
        *((_QWORD *)PoolWithTag + 72) += *(_QWORD *)(v15 + v16 + 576);
        *((_QWORD *)PoolWithTag + 73) += *(_QWORD *)(v15 + v16 + 584);
        *((_QWORD *)PoolWithTag + 74) += *(_QWORD *)(v15 + v16 + 592);
      }
      if ( PoolWithTag != v7 )
        memmove(v7, PoolWithTag, v8);
      *((_QWORD *)a2 + 7) = v8;
    }
    if ( PoolWithTag != v7 )
      ExFreePoolWithTag(PoolWithTag, 0);
    v9 = v20;
    if ( NtfsStatusDebugFlags && v20 && v20 != -2147483643 )
      NtfsStatusTraceAndDebugInternal(a1, v20, 0x121EAEu);
    LOBYTE(v12) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, v20, v12, v20 >= 0);
  }
  else
  {
    v9 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x121DE6u);
    LOBYTE(a4) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x121DE7u);
  }
  return v9;
}
