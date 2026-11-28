/*
 * XREFs of LfsUpdateLfcbFromRestart @ 0x1C01C290C
 * Callers:
 *     LfsRestartLogFile @ 0x1C0195D5C (LfsRestartLogFile.c)
 * Callees:
 *     LfsFindCurrentAvail @ 0x1C00D22F4 (LfsFindCurrentAvail.c)
 *     LfsFindOldestClientLsn @ 0x1C00D2444 (LfsFindOldestClientLsn.c)
 *     LfsNextLogPageOffset @ 0x1C01C245C (LfsNextLogPageOffset.c)
 *     LfsLsnFinalOffset @ 0x1C01C2B30 (LfsLsnFinalOffset.c)
 */

__int64 __fastcall LfsUpdateLfcbFromRestart(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  int v6; // r10d
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rax
  int v9; // ecx
  int v10; // r9d
  int v11; // edx
  int v12; // r8d
  unsigned int v13; // edx
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rsi
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // r8d
  int v22; // edx
  unsigned int v23; // ecx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 *v26; // r8
  __int64 v27; // rdx
  int v28; // ecx
  signed __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned __int64 v31; // rdx
  int v32; // ecx
  __int64 v33; // rax
  unsigned __int64 v34; // rdx
  __int64 v36; // rax
  int v37; // ecx
  int v38; // edx
  unsigned int v39; // eax
  __int64 v40; // [rsp+30h] [rbp+8h] BYREF
  char v41; // [rsp+48h] [rbp+20h] BYREF

  if ( (*(_BYTE *)(a3 + 14) & 2) == 0 )
  {
    v36 = *(_QWORD *)(a3 + 24);
    if ( a2 < v36 )
      v36 = a2;
    a2 = v36;
  }
  *(_QWORD *)(a1 + 32) = a2;
  v6 = *(_DWORD *)(a3 + 16);
  *(_DWORD *)(a1 + 120) = v6;
  *(_DWORD *)(a1 + 124) = 64 - v6;
  v7 = *(_QWORD *)a3;
  *(_QWORD *)(a1 + 280) = *(_QWORD *)a3;
  v8 = v7 >> (64 - (unsigned __int8)v6);
  *(_QWORD *)(a1 + 104) = v8;
  v9 = a4;
  v10 = *(_DWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 112) = v8 + 1;
  v11 = *(unsigned __int16 *)(a3 + 8);
  v12 = *(_DWORD *)(a1 + 428);
  *(_WORD *)(a1 + 256) = v11;
  *(_DWORD *)(a1 + 76) = v9;
  *(_DWORD *)(a1 + 84) = v10 - v9;
  *(_WORD *)(a1 + 96) = 48;
  if ( (v12 & 8) != 0 )
  {
    *(_WORD *)(a1 + 216) = *(_WORD *)(a3 + 22);
    *(_DWORD *)(a1 + 236) = *(unsigned __int16 *)(a3 + 20);
    v13 = *(unsigned __int16 *)(a3 + 38);
    v14 = v10 - v13;
    *(_QWORD *)(a1 + 160) = (unsigned int)(2 * v10);
    *(_QWORD *)(a1 + 88) = v14;
    v15 = v14 - 48;
  }
  else
  {
    v37 = 5 * v11;
    v38 = *(unsigned __int16 *)(a1 + 420) + 7;
    *(_WORD *)(a1 + 216) = 40;
    *(_DWORD *)(a1 + 236) = 32 * v37 + 40;
    v13 = (v38 + 2 * *(unsigned __int16 *)(a1 + 418)) & 0xFFFFFFF8;
    v15 = v10 - v13;
    *(_QWORD *)(a1 + 88) = v10 - v13;
  }
  *(_DWORD *)(a1 + 80) = v13;
  *(_DWORD *)(a1 + 408) = v15;
  v16 = *(_QWORD *)(a1 + 56);
  v17 = v7 << v6 >> ((unsigned __int8)v6 - 3);
  if ( v17 < v16 )
  {
    *(_QWORD *)(a1 + 64) = v16;
    *(_DWORD *)(a1 + 428) = v12 | 4;
  }
  else
  {
    v18 = *(unsigned int *)(a3 + 32);
    v19 = *(_QWORD *)(a1 + 280);
    v40 = 0LL;
    LfsLsnFinalOffset(a1, v19, v18, &v40);
    v20 = v40;
    if ( v40 <= v17 )
    {
      ++*(_QWORD *)(a1 + 104);
      *(_DWORD *)(a1 + 428) |= 1u;
    }
    v21 = *(_DWORD *)(a1 + 40);
    v22 = *(_DWORD *)(a1 + 428);
    v40 = __PAIR64__(HIDWORD(v20), (unsigned int)v20 & *(_DWORD *)(a1 + 48));
    v23 = v21 - (v20 & *(_DWORD *)(a1 + 44)) - 1;
    if ( (v22 & 8) != 0 && v23 >= *(unsigned __int16 *)(a1 + 96) )
    {
      v24 = v40;
      *(_DWORD *)(a1 + 428) = v22 | 0x10;
      *(_DWORD *)(a1 + 72) = v21 - v23;
      *(_QWORD *)(a1 + 64) = v24;
    }
    else
    {
      LfsNextLogPageOffset(a1, v40, (signed __int64 *)(a1 + 64), &v41);
    }
  }
  v25 = a3 + *(unsigned __int16 *)(a1 + 216);
  *(_QWORD *)(a1 + 264) = *(_QWORD *)(a1 + 280);
  LfsFindOldestClientLsn(a3, v25, (_QWORD *)(a1 + 264));
  v27 = *v26;
  v28 = *(_DWORD *)(a1 + 120);
  *(_QWORD *)(a1 + 352) = *v26;
  *(_QWORD *)(a1 + 344) = v27;
  v29 = (unsigned __int64)(v27 << v28) >> ((unsigned __int8)v28 - 3);
  v30 = *(_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 272) = v29;
  if ( v29 < v30 )
    *(_DWORD *)(a1 + 428) |= 0x20u;
  if ( (*(_BYTE *)(a3 + 14) & 1) != 0 )
  {
    v39 = *(_DWORD *)(a1 + 40);
    if ( *(_DWORD *)(a1 + 192) > v39 )
      *(_DWORD *)(a1 + 192) = v39;
  }
  else
  {
    *(_DWORD *)(a1 + 428) |= 3u;
  }
  v31 = *(_QWORD *)(a1 + 32) - v30;
  *(_DWORD *)(a1 + 488) = *(_DWORD *)(a3 + 40);
  v32 = *(_DWORD *)(a1 + 52);
  v33 = *(unsigned int *)(a1 + 408);
  *(_QWORD *)(a1 + 376) = v31;
  v34 = v31 >> v32;
  *(_QWORD *)(a1 + 392) = v34 * v33;
  *(_QWORD *)(a1 + 368) = v34 * *(unsigned int *)(a1 + 88);
  return LfsFindCurrentAvail(a1);
}
