/*
 * XREFs of des @ 0x1C006E8D0
 * Callers:
 *     EfsDesDec @ 0x1C006BA00 (EfsDesDec.c)
 *     EfsDesEnc @ 0x1C006BA90 (EfsDesEnc.c)
 *     desx @ 0x1C006D8BC (desx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall des(_DWORD *a1, _DWORD *a2, __int64 a3, int a4)
{
  int v4; // eax
  int v6; // r10d
  __int64 v7; // rsi
  unsigned int v8; // edx
  int v9; // r10d
  int v10; // edx
  unsigned int v11; // ecx
  int v12; // r10d
  int v13; // ecx
  int v14; // eax
  int v15; // ecx
  int v16; // r10d
  int v17; // eax
  int v18; // ecx
  int v19; // eax
  unsigned int v20; // r11d
  unsigned int v21; // r10d
  unsigned int v22; // r11d
  int *v23; // r15
  unsigned int v24; // r9d
  unsigned __int64 v25; // r8
  int v26; // edx
  int v27; // r9d
  unsigned __int64 v28; // r8
  unsigned __int64 v29; // r8
  unsigned int v30; // r9d
  int *v31; // r15
  unsigned int v32; // r9d
  unsigned __int64 v33; // r8
  int v34; // edx
  int v35; // r9d
  unsigned __int64 v36; // r8
  unsigned __int64 v37; // r8
  unsigned int v38; // r9d
  int v39; // r10d
  unsigned int v40; // eax
  int v41; // r10d
  int v42; // eax
  int v43; // r8d
  int v44; // r10d
  int v45; // r8d
  int v46; // edx
  int v47; // r8d
  int v48; // edx
  unsigned int v49; // eax
  int v50; // r8d
  int v51; // edx
  __int64 result; // rax

  v4 = a2[1];
  v6 = __ROL4__(*a2, 4);
  v7 = 8LL;
  v8 = (v4 ^ v6) & 0xF0F0F0F0;
  v9 = v8 ^ v6;
  v10 = __ROL4__(v4 ^ v8, 20);
  v11 = (v10 ^ v9) & 0xFFF0000F;
  v12 = v11 ^ v9;
  v13 = __ROL4__(v10 ^ v11, 14);
  v14 = (v13 ^ v12) & 0x33333333;
  v15 = v14 ^ v13;
  v16 = __ROL4__(v14 ^ v12, 22);
  v17 = (v15 ^ v16) & 0x3FC03FC;
  v18 = v17 ^ v15;
  v19 = __ROL4__(v16 ^ v17, 9);
  v20 = (v18 ^ v19) & 0xAAAAAAAA;
  v21 = v19 ^ v20;
  v22 = __ROL4__(v18 ^ v20, 1);
  if ( a4 )
  {
    v31 = (int *)(a3 + 12);
    do
    {
      v32 = __ROR4__(v21 ^ *(v31 - 2), 4);
      v33 = v21 ^ (unsigned __int64)(unsigned int)*(v31 - 3);
      v34 = *(_DWORD *)((char *)&Spbox + ((unsigned __int8)v32 & 0xFC) + 256) ^ *(_DWORD *)((char *)&Spbox
                                                                                          + ((unsigned __int8)v33 & 0xFC)) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v32 >> 8) & 0xFC) + 768) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v32 >> 16) & 0xFC) + 1280) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v32 >> 24) & 0xFC) + 1792) ^ *(_DWORD *)((char *)&Spbox + ((v33 >> 8) & 0xFC) + 512) ^ *(_DWORD *)((char *)&Spbox + ((v33 >> 16) & 0xFC) + 1024) ^ *(_DWORD *)((char *)&Spbox + ((v33 >> 24) & 0xFC) + 1536);
      v35 = *v31;
      v22 ^= v34;
      v36 = (unsigned int)*(v31 - 1);
      v31 += 4;
      v37 = v22 ^ v36;
      v38 = __ROR4__(v22 ^ v35, 4);
      v21 ^= *(_DWORD *)((char *)&Spbox + ((unsigned __int8)v38 & 0xFC) + 256) ^ *(_DWORD *)((char *)&Spbox
                                                                                           + ((unsigned __int8)v37 & 0xFC)) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v38 >> 8) & 0xFC) + 768) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v38 >> 16) & 0xFC) + 1280) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v38 >> 24) & 0xFC) + 1792) ^ *(_DWORD *)((char *)&Spbox + ((v37 >> 8) & 0xFC) + 512) ^ *(_DWORD *)((char *)&Spbox + ((v37 >> 16) & 0xFC) + 1024) ^ *(_DWORD *)((char *)&Spbox + ((v37 >> 24) & 0xFC) + 1536);
      --v7;
    }
    while ( v7 );
  }
  else
  {
    v23 = (int *)(a3 + 116);
    do
    {
      v24 = __ROR4__(v21 ^ v23[2], 4);
      v25 = v21 ^ (unsigned __int64)(unsigned int)v23[1];
      v26 = *(_DWORD *)((char *)&Spbox + ((unsigned __int8)v24 & 0xFC) + 256) ^ *(_DWORD *)((char *)&Spbox
                                                                                          + ((unsigned __int8)v25 & 0xFC)) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v24 >> 8) & 0xFC) + 768) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v24 >> 16) & 0xFC) + 1280) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v24 >> 24) & 0xFC) + 1792) ^ *(_DWORD *)((char *)&Spbox + ((v25 >> 8) & 0xFC) + 512) ^ *(_DWORD *)((char *)&Spbox + ((v25 >> 16) & 0xFC) + 1024) ^ *(_DWORD *)((char *)&Spbox + ((v25 >> 24) & 0xFC) + 1536);
      v27 = *v23;
      v22 ^= v26;
      v28 = (unsigned int)*(v23 - 1);
      v23 -= 4;
      v29 = v22 ^ v28;
      v30 = __ROR4__(v22 ^ v27, 4);
      v21 ^= *(_DWORD *)((char *)&Spbox + ((unsigned __int8)v30 & 0xFC) + 256) ^ *(_DWORD *)((char *)&Spbox
                                                                                           + ((unsigned __int8)v29 & 0xFC)) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v30 >> 8) & 0xFC) + 768) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v30 >> 16) & 0xFC) + 1280) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v30 >> 24) & 0xFC) + 1792) ^ *(_DWORD *)((char *)&Spbox + ((v29 >> 8) & 0xFC) + 512) ^ *(_DWORD *)((char *)&Spbox + ((v29 >> 16) & 0xFC) + 1024) ^ *(_DWORD *)((char *)&Spbox + ((v29 >> 24) & 0xFC) + 1536);
      --v7;
    }
    while ( v7 );
  }
  v39 = __ROR4__(v21, 1);
  v40 = (v22 ^ v39) & 0xAAAAAAAA;
  v41 = v40 ^ v39;
  v42 = __ROR4__(v22 ^ v40, 9);
  v43 = (v42 ^ v41) & 0x3FC03FC;
  v44 = v43 ^ v41;
  v45 = __ROR4__(v42 ^ v43, 22);
  v46 = (v45 ^ v44) & 0x33333333;
  v47 = v46 ^ v45;
  v48 = __ROR4__(v44 ^ v46, 14);
  v49 = (v47 ^ v48) & 0xFFF0000F;
  v50 = v49 ^ v47;
  v51 = __ROR4__(v49 ^ v48, 20);
  result = (unsigned int)__ROR4__(v50 ^ (v50 ^ v51) & 0xF0F0F0F0, 4);
  *a1 = result;
  a1[1] = v51 ^ (v50 ^ v51) & 0xF0F0F0F0;
  return result;
}
