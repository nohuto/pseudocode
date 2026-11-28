/*
 * XREFs of LfsUpdateLfcbFromRestart @ 0x1C01B37CC
 * Callers:
 *     LfsRestartLogFile @ 0x1C019D938 (LfsRestartLogFile.c)
 * Callees:
 *     LfsFindCurrentAvail @ 0x1C01132B8 (LfsFindCurrentAvail.c)
 *     LfsFindOldestClientLsn @ 0x1C0113388 (LfsFindOldestClientLsn.c)
 *     LfsLsnFinalOffset @ 0x1C01B39E0 (LfsLsnFinalOffset.c)
 *     LfsNextLogPageOffset @ 0x1C01B5724 (LfsNextLogPageOffset.c)
 */

void __fastcall LfsUpdateLfcbFromRestart(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  int v6; // r8d
  int v7; // r14d
  int v8; // edi
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // r13
  int v11; // edx
  unsigned __int16 v12; // bp
  unsigned int v13; // edx
  __int64 v14; // rax
  signed __int64 v15; // rax
  signed __int64 v16; // r12
  __int64 v17; // r8
  signed __int64 v18; // rcx
  unsigned int v19; // ecx
  signed __int64 v20; // rax
  __int64 *v21; // r8
  __int64 v22; // rdx
  int v23; // ecx
  signed __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned __int64 v26; // rdx
  int v27; // ecx
  __int64 v28; // rax
  unsigned __int64 v29; // rdx
  __int64 v30; // rax
  int v31; // ecx
  int v32; // edx
  unsigned int v33; // eax
  signed __int64 v34; // [rsp+60h] [rbp+8h] BYREF
  char v35; // [rsp+78h] [rbp+20h] BYREF

  if ( (*(_BYTE *)(a3 + 14) & 2) == 0 )
  {
    v30 = *(_QWORD *)(a3 + 24);
    if ( a2 < v30 )
      v30 = a2;
    a2 = v30;
  }
  *(_QWORD *)(a1 + 32) = a2;
  v6 = *(_DWORD *)(a3 + 16);
  v7 = *(_DWORD *)(a1 + 40);
  v8 = *(_DWORD *)(a1 + 428);
  *(_DWORD *)(a1 + 120) = v6;
  *(_DWORD *)(a1 + 124) = 64 - v6;
  v9 = *(_QWORD *)a3;
  *(_QWORD *)(a1 + 280) = *(_QWORD *)a3;
  v10 = v9 >> (64 - (unsigned __int8)v6);
  *(_QWORD *)(a1 + 104) = v10;
  *(_QWORD *)(a1 + 112) = v10 + 1;
  v11 = *(unsigned __int16 *)(a3 + 8);
  *(_WORD *)(a1 + 256) = v11;
  *(_DWORD *)(a1 + 76) = a4;
  *(_DWORD *)(a1 + 84) = v7 - a4;
  *(_WORD *)(a1 + 96) = 48;
  if ( (v8 & 8) != 0 )
  {
    v12 = *(_WORD *)(a3 + 22);
    *(_WORD *)(a1 + 216) = v12;
    *(_DWORD *)(a1 + 236) = *(unsigned __int16 *)(a3 + 20);
    v13 = *(unsigned __int16 *)(a3 + 38);
    v14 = v7 - v13;
    *(_QWORD *)(a1 + 160) = (unsigned int)(2 * v7);
    *(_QWORD *)(a1 + 88) = v14;
    LODWORD(v14) = v14 - 48;
  }
  else
  {
    v31 = 5 * v11;
    v12 = 40;
    v32 = *(unsigned __int16 *)(a1 + 420) + 7;
    *(_WORD *)(a1 + 216) = 40;
    *(_DWORD *)(a1 + 236) = 32 * v31 + 40;
    v13 = (v32 + 2 * *(unsigned __int16 *)(a1 + 418)) & 0xFFFFFFF8;
    v14 = v7 - v13;
    *(_QWORD *)(a1 + 88) = v14;
  }
  *(_DWORD *)(a1 + 80) = v13;
  *(_DWORD *)(a1 + 408) = v14;
  v15 = *(_QWORD *)(a1 + 56);
  v16 = v9 << v6 >> ((unsigned __int8)v6 - 3);
  if ( v16 < v15 )
  {
    *(_QWORD *)(a1 + 64) = v15;
    *(_DWORD *)(a1 + 428) = v8 | 4;
  }
  else
  {
    v17 = *(unsigned int *)(a3 + 32);
    v34 = 0LL;
    LfsLsnFinalOffset(a1, v9, v17, &v34);
    v18 = v34;
    if ( v34 <= v16 )
    {
      v8 |= 1u;
      *(_QWORD *)(a1 + 104) = v10 + 1;
      *(_DWORD *)(a1 + 428) = v8;
    }
    v34 = __PAIR64__(HIDWORD(v18), (unsigned int)v18 & *(_DWORD *)(a1 + 48));
    v19 = v7 - (v18 & *(_DWORD *)(a1 + 44)) - 1;
    if ( (v8 & 8) != 0 && v19 >= 0x30 )
    {
      v20 = v34;
      *(_DWORD *)(a1 + 428) = v8 | 0x10;
      *(_DWORD *)(a1 + 72) = v7 - v19;
      *(_QWORD *)(a1 + 64) = v20;
    }
    else
    {
      LfsNextLogPageOffset(a1, v34, a1 + 64, &v35);
      v9 = *(_QWORD *)(a1 + 280);
      v12 = *(_WORD *)(a1 + 216);
    }
  }
  *(_QWORD *)(a1 + 264) = v9;
  LfsFindOldestClientLsn(a3, a3 + v12, (_QWORD *)(a1 + 264));
  v22 = *v21;
  v23 = *(_DWORD *)(a1 + 120);
  *(_QWORD *)(a1 + 352) = *v21;
  *(_QWORD *)(a1 + 344) = v22;
  v24 = (unsigned __int64)(v22 << v23) >> ((unsigned __int8)v23 - 3);
  v25 = *(_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 272) = v24;
  if ( v24 < v25 )
    *(_DWORD *)(a1 + 428) |= 0x20u;
  if ( (*(_BYTE *)(a3 + 14) & 1) != 0 )
  {
    v33 = *(_DWORD *)(a1 + 40);
    if ( *(_DWORD *)(a1 + 192) > v33 )
      *(_DWORD *)(a1 + 192) = v33;
  }
  else
  {
    *(_DWORD *)(a1 + 428) |= 3u;
  }
  v26 = *(_QWORD *)(a1 + 32) - v25;
  *(_DWORD *)(a1 + 488) = *(_DWORD *)(a3 + 40);
  v27 = *(_DWORD *)(a1 + 52);
  v28 = *(unsigned int *)(a1 + 408);
  *(_QWORD *)(a1 + 376) = v26;
  v29 = v26 >> v27;
  *(_QWORD *)(a1 + 392) = v29 * v28;
  *(_QWORD *)(a1 + 368) = v29 * *(unsigned int *)(a1 + 88);
  LfsFindCurrentAvail(a1);
}
