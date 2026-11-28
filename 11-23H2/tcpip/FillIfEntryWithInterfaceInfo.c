/*
 * XREFs of FillIfEntryWithInterfaceInfo @ 0x1C01C895C
 * Callers:
 *     InternalGetIfEntry2Ex @ 0x1C01C8EA4 (InternalGetIfEntry2Ex.c)
 * Callees:
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     memset @ 0x1C00D5140 (memset.c)
 */

char __fastcall FillIfEntryWithInterfaceInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  size_t v8; // r8
  size_t v9; // r8
  __int64 v10; // rax
  __int64 v11; // rax
  char v12; // cl
  __int64 v13; // rax
  char v14; // cl
  char v15; // cl
  char v16; // cl
  char v17; // dl
  char v18; // cl
  char result; // al

  *(_DWORD *)(a1 + 8) = *(_DWORD *)a4;
  *(_OWORD *)(a1 + 12) = *(_OWORD *)(a4 + 536);
  memset((void *)(a1 + 28), 0, 0x202uLL);
  v8 = *(unsigned __int16 *)(a2 + 20);
  if ( v8 >= 0x200 )
    v8 = 512LL;
  memmove((void *)(a1 + 28), (const void *)(a2 + 22), v8);
  memset((void *)(a1 + 542), 0, 0x202uLL);
  v9 = *(unsigned __int16 *)(a4 + 4);
  if ( v9 >= 0x200 )
    v9 = 512LL;
  memmove((void *)(a1 + 542), (const void *)(a4 + 6), v9);
  *(_DWORD *)(a1 + 1056) = *(unsigned __int16 *)(a2 + 536);
  memmove((void *)(a1 + 1060), (const void *)(a2 + 538), *(unsigned __int16 *)(a2 + 536));
  memmove((void *)(a1 + 1092), (const void *)(a4 + 556), *(unsigned __int16 *)(a2 + 536));
  v10 = 0LL;
  if ( *(_QWORD *)(a3 + 24) != -1LL )
    v10 = *(_QWORD *)(a3 + 24);
  *(_QWORD *)(a1 + 1192) = v10;
  v11 = 0LL;
  if ( *(_QWORD *)(a3 + 32) != -1LL )
    v11 = *(_QWORD *)(a3 + 32);
  *(_QWORD *)(a1 + 1200) = v11;
  *(_OWORD *)(a1 + 1168) = *(_OWORD *)a2;
  *(_DWORD *)(a1 + 1184) = *(_DWORD *)(a4 + 532);
  *(_DWORD *)(a1 + 1156) = *(_DWORD *)a3;
  *(_DWORD *)(a1 + 1128) = *(unsigned __int16 *)(a4 + 520);
  *(_DWORD *)(a1 + 1124) = *(_DWORD *)(a3 + 16);
  *(_DWORD *)(a1 + 1160) = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 1164) = *(_DWORD *)(a3 + 8);
  *(_DWORD *)(a1 + 1136) = *(_DWORD *)(a4 + 592);
  *(_DWORD *)(a1 + 1140) = *(_DWORD *)(a4 + 596);
  *(_DWORD *)(a1 + 1144) = *(_DWORD *)(a4 + 524);
  *(_DWORD *)(a1 + 1148) = *(_DWORD *)(a4 + 528);
  *(_QWORD *)(a1 + 1208) = *(_QWORD *)(a3 + 80);
  *(_QWORD *)(a1 + 1216) = *(_QWORD *)(a3 + 88);
  *(_QWORD *)(a1 + 1224) = *(_QWORD *)(a3 + 96) + *(_QWORD *)(a3 + 104);
  *(_QWORD *)(a1 + 1232) = *(_QWORD *)(a3 + 64);
  v12 = *(_BYTE *)(a1 + 1152);
  *(_QWORD *)(a1 + 1240) = *(_QWORD *)(a3 + 72);
  *(_QWORD *)(a1 + 1248) = *(_QWORD *)(a3 + 56);
  *(_QWORD *)(a1 + 1280) = *(_QWORD *)(a3 + 112);
  *(_QWORD *)(a1 + 1288) = *(_QWORD *)(a3 + 120);
  *(_QWORD *)(a1 + 1296) = *(_QWORD *)(a3 + 128) + *(_QWORD *)(a3 + 136);
  *(_QWORD *)(a1 + 1304) = *(_QWORD *)(a3 + 152);
  v13 = *(_QWORD *)(a3 + 144);
  *(_QWORD *)(a1 + 1344) = 0LL;
  *(_QWORD *)(a1 + 1312) = v13;
  *(_QWORD *)(a1 + 1256) = *(_QWORD *)(a3 + 160);
  *(_QWORD *)(a1 + 1272) = *(_QWORD *)(a3 + 176);
  *(_QWORD *)(a1 + 1264) = *(_QWORD *)(a3 + 168);
  *(_QWORD *)(a1 + 1320) = *(_QWORD *)(a3 + 184);
  *(_QWORD *)(a1 + 1336) = *(_QWORD *)(a3 + 200);
  *(_QWORD *)(a1 + 1328) = *(_QWORD *)(a3 + 192);
  v14 = *(_BYTE *)(a1 + 1152) ^ (*(_BYTE *)(a4 + 588) ^ v12) & 1;
  *(_BYTE *)(a1 + 1152) = v14;
  LOBYTE(v13) = v14 ^ (*(_BYTE *)(a4 + 588) ^ v14) & 2;
  *(_BYTE *)(a1 + 1152) = v13;
  v15 = v13 ^ (v13 ^ (4 * *(_BYTE *)(a4 + 552))) & 4;
  *(_BYTE *)(a1 + 1152) = v15;
  LOBYTE(v13) = v15 ^ (v15 ^ (8 * *(_BYTE *)(a3 + 4))) & 8;
  *(_BYTE *)(a1 + 1152) = v13;
  v16 = v13 ^ (v13 ^ (8 * *(_BYTE *)(a3 + 4))) & 0x10;
  *(_BYTE *)(a1 + 1152) = v16;
  v17 = v16 ^ (v16 ^ (8 * *(_BYTE *)(a3 + 4))) & 0x20;
  *(_BYTE *)(a1 + 1152) = v17;
  LOBYTE(v13) = v17 ^ (v17 ^ (8 * *(_BYTE *)(a3 + 4))) & 0x40;
  *(_BYTE *)(a1 + 1152) = v13;
  v18 = v13 ^ (2 * *(_BYTE *)(a4 + 588));
  result = 2 * *(_BYTE *)(a4 + 588);
  *(_BYTE *)(a1 + 1152) = result ^ v18 & 0x7F;
  return result;
}
