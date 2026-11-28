/*
 * XREFs of des @ 0x1C0071308
 * Callers:
 *     EfsDesDec @ 0x1C006EA40 (EfsDesDec.c)
 *     EfsDesEnc @ 0x1C006EAD0 (EfsDesEnc.c)
 *     desx @ 0x1C0070708 (desx.c)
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
  _DWORD *v23; // rbp
  unsigned int v24; // r9d
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r8
  unsigned int v27; // r9d
  _DWORD *v28; // rbp
  unsigned int v29; // r9d
  unsigned __int64 v30; // r8
  unsigned __int64 v31; // r8
  unsigned int v32; // r9d
  int v33; // r10d
  unsigned int v34; // eax
  int v35; // r10d
  int v36; // eax
  int v37; // r8d
  int v38; // r10d
  int v39; // r8d
  int v40; // edx
  int v41; // r8d
  int v42; // edx
  unsigned int v43; // eax
  int v44; // r8d
  int v45; // edx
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
    v28 = (_DWORD *)(a3 + 12);
    do
    {
      v29 = __ROR4__(*(v28 - 2) ^ v21, 4);
      v30 = v21 ^ (unsigned __int64)(unsigned int)*(v28 - 3);
      v22 ^= *(_DWORD *)((char *)&Spbox + ((unsigned __int8)v29 & 0xFC) + 256) ^ *(_DWORD *)((char *)&Spbox
                                                                                           + ((unsigned __int8)v30 & 0xFC)) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v29 >> 8) & 0xFC) + 768) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v29 >> 16) & 0xFC) + 1280) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v29 >> 24) & 0xFC) + 1792) ^ *(_DWORD *)((char *)&Spbox + ((v30 >> 8) & 0xFC) + 512) ^ *(_DWORD *)((char *)&Spbox + ((v30 >> 16) & 0xFC) + 1024) ^ *(_DWORD *)((char *)&Spbox + ((v30 >> 24) & 0xFC) + 1536);
      v31 = v22 ^ (unsigned __int64)(unsigned int)*(v28 - 1);
      v32 = __ROR4__(*v28 ^ v22, 4);
      v28 += 4;
      v21 ^= *(_DWORD *)((char *)&Spbox + ((unsigned __int8)v32 & 0xFC) + 256) ^ *(_DWORD *)((char *)&Spbox
                                                                                           + ((unsigned __int8)v31 & 0xFC)) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v32 >> 8) & 0xFC) + 768) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v32 >> 16) & 0xFC) + 1280) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v32 >> 24) & 0xFC) + 1792) ^ *(_DWORD *)((char *)&Spbox + ((v31 >> 8) & 0xFC) + 512) ^ *(_DWORD *)((char *)&Spbox + ((v31 >> 16) & 0xFC) + 1024) ^ *(_DWORD *)((char *)&Spbox + ((v31 >> 24) & 0xFC) + 1536);
      --v7;
    }
    while ( v7 );
  }
  else
  {
    v23 = (_DWORD *)(a3 + 116);
    do
    {
      v24 = __ROR4__(v23[2] ^ v21, 4);
      v25 = v21 ^ (unsigned __int64)(unsigned int)v23[1];
      v22 ^= *(_DWORD *)((char *)&Spbox + ((unsigned __int8)v24 & 0xFC) + 256) ^ *(_DWORD *)((char *)&Spbox
                                                                                           + ((unsigned __int8)v25 & 0xFC)) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v24 >> 8) & 0xFC) + 768) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v24 >> 16) & 0xFC) + 1280) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v24 >> 24) & 0xFC) + 1792) ^ *(_DWORD *)((char *)&Spbox + ((v25 >> 8) & 0xFC) + 512) ^ *(_DWORD *)((char *)&Spbox + ((v25 >> 16) & 0xFC) + 1024) ^ *(_DWORD *)((char *)&Spbox + ((v25 >> 24) & 0xFC) + 1536);
      v26 = v22 ^ (unsigned __int64)(unsigned int)*(v23 - 1);
      v27 = __ROR4__(*v23 ^ v22, 4);
      v23 -= 4;
      v21 ^= *(_DWORD *)((char *)&Spbox + ((unsigned __int8)v27 & 0xFC) + 256) ^ *(_DWORD *)((char *)&Spbox
                                                                                           + ((unsigned __int8)v26 & 0xFC)) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v27 >> 8) & 0xFC) + 768) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v27 >> 16) & 0xFC) + 1280) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v27 >> 24) & 0xFC) + 1792) ^ *(_DWORD *)((char *)&Spbox + ((v26 >> 8) & 0xFC) + 512) ^ *(_DWORD *)((char *)&Spbox + ((v26 >> 16) & 0xFC) + 1024) ^ *(_DWORD *)((char *)&Spbox + ((v26 >> 24) & 0xFC) + 1536);
      --v7;
    }
    while ( v7 );
  }
  v33 = __ROR4__(v21, 1);
  v34 = (v22 ^ v33) & 0xAAAAAAAA;
  v35 = v34 ^ v33;
  v36 = __ROR4__(v22 ^ v34, 9);
  v37 = (v36 ^ v35) & 0x3FC03FC;
  v38 = v37 ^ v35;
  v39 = __ROR4__(v36 ^ v37, 22);
  v40 = (v39 ^ v38) & 0x33333333;
  v41 = v40 ^ v39;
  v42 = __ROR4__(v38 ^ v40, 14);
  v43 = (v41 ^ v42) & 0xFFF0000F;
  v44 = v43 ^ v41;
  v45 = __ROR4__(v43 ^ v42, 20);
  result = (unsigned int)__ROR4__(v44 ^ (v44 ^ v45) & 0xF0F0F0F0, 4);
  *a1 = result;
  a1[1] = v45 ^ (v44 ^ v45) & 0xF0F0F0F0;
  return result;
}
