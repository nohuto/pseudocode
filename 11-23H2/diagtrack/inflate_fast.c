/*
 * XREFs of inflate_fast @ 0x1800A54C0
 * Callers:
 *     inflate @ 0x1800D77A4 (inflate.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall inflate_fast(__int64 a1, int a2)
{
  __int64 v2; // r9
  __int64 v3; // r14
  __int64 v4; // r10
  unsigned __int64 v5; // rbx
  int v6; // ecx
  _BYTE *v7; // r10
  __int64 v8; // rbp
  unsigned int v9; // r11d
  unsigned __int64 v10; // r14
  unsigned int v11; // r8d
  __int64 v12; // r13
  _BYTE *v13; // r15
  int v14; // r12d
  unsigned int v15; // r11d
  int v16; // eax
  unsigned int i; // eax
  unsigned int v18; // edi
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rbx
  int v22; // r8d
  _DWORD *result; // rax
  unsigned int v24; // r9d
  unsigned int v25; // r11d
  int v26; // eax
  unsigned int j; // edx
  unsigned int v28; // ebp
  unsigned int v29; // r9d
  int v30; // eax
  int v31; // edx
  unsigned int v32; // edx
  unsigned int v33; // esi
  __int64 v34; // r9
  __int64 v35; // rax
  _BYTE *v36; // r9
  __int64 v37; // rdx
  char v38; // al
  _BYTE *v39; // rdx
  char v40; // al
  int v41; // eax
  unsigned int v42; // ecx
  unsigned int v43; // esi
  __int64 v44; // r9
  char v45; // al
  char v46; // al
  char v47; // al
  int v48; // eax
  int v49; // eax
  char v50; // cl
  int v51; // eax
  char v52; // al
  unsigned int v53; // [rsp+0h] [rbp-78h]
  __int64 v54; // [rsp+8h] [rbp-70h]
  _DWORD *v55; // [rsp+10h] [rbp-68h]
  int v56; // [rsp+18h] [rbp-60h]
  __int64 v57; // [rsp+20h] [rbp-58h]
  unsigned int v59; // [rsp+88h] [rbp+10h]
  int v60; // [rsp+90h] [rbp+18h]
  int v61; // [rsp+98h] [rbp+20h]

  v2 = *(_QWORD *)(a1 + 40);
  v3 = (unsigned int)(*(_DWORD *)(a1 + 8) - 5);
  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(_QWORD *)a1 - 1LL;
  v6 = *(_DWORD *)(a1 + 24);
  v7 = (_BYTE *)(v4 - 1);
  v8 = *(_QWORD *)(v2 + 96);
  v9 = *(_DWORD *)(v2 + 64);
  v10 = v5 + v3;
  v11 = *(_DWORD *)(v2 + 68);
  v12 = *(_QWORD *)(v2 + 88);
  v13 = &v7[v6 - 257];
  v14 = (1 << *(_DWORD *)(v2 + 104)) - 1;
  v60 = *(_DWORD *)(v2 + 44);
  v53 = *(_DWORD *)(v2 + 48);
  v59 = *(_DWORD *)(v2 + 52);
  v57 = *(_QWORD *)(v2 + 56);
  v55 = (_DWORD *)v2;
  v61 = (1 << *(_DWORD *)(v2 + 108)) - 1;
  v56 = (_DWORD)v7 - (a2 - v6);
  v54 = v8;
LABEL_2:
  if ( v11 < 0xF )
  {
    v15 = (*(unsigned __int8 *)(v5 + 1) << v11) + v9;
    v16 = *(unsigned __int8 *)(v5 + 2);
    v5 += 2LL;
    v9 = (v16 << (v11 + 8)) + v15;
    v11 += 16;
  }
  for ( i = *(_DWORD *)(v12 + 4LL * (v9 & v14)); ; i = *(_DWORD *)(v12 + 4LL * (HIWORD(i) + (v9 & ((1 << i) - 1)))) )
  {
    v18 = HIWORD(i);
    v9 >>= SBYTE1(i);
    v11 -= BYTE1(i);
    if ( !(_BYTE)i )
    {
      *++v7 = BYTE2(i);
LABEL_7:
      if ( v5 >= v10 || v7 >= v13 )
      {
        v19 = a1;
        goto LABEL_10;
      }
      goto LABEL_2;
    }
    if ( (i & 0x10) != 0 )
    {
      v24 = i & 0xF;
      if ( (i & 0xF) != 0 )
      {
        if ( v11 < v24 )
        {
          v48 = *(unsigned __int8 *)++v5;
          v9 += v48 << v11;
          v11 += 8;
        }
        v41 = v9 & ((1 << v24) - 1);
        v9 >>= v24;
        v18 += v41;
        v11 -= v24;
      }
      if ( v11 < 0xF )
      {
        v25 = (*(unsigned __int8 *)(v5 + 1) << v11) + v9;
        v26 = *(unsigned __int8 *)(v5 + 2);
        v5 += 2LL;
        v9 = (v26 << (v11 + 8)) + v25;
        v11 += 16;
      }
      for ( j = *(_DWORD *)(v8 + 4LL * (v9 & v61)); ; j = *(_DWORD *)(v54 + 4LL * (HIWORD(j) + (v9 & ((1 << j) - 1)))) )
      {
        v28 = HIWORD(j);
        v9 >>= SBYTE1(j);
        v11 -= BYTE1(j);
        if ( (j & 0x10) != 0 )
          break;
        if ( (j & 0x40) != 0 )
        {
          v19 = a1;
          *(_QWORD *)(a1 + 32) = "invalid distance code";
          *v55 = 29;
          goto LABEL_10;
        }
      }
      v29 = j & 0xF;
      if ( v11 < v29 )
      {
        v49 = *(unsigned __int8 *)++v5;
        v50 = v11;
        v11 += 8;
        v9 += v49 << v50;
        if ( v11 < v29 )
        {
          v51 = *(unsigned __int8 *)++v5;
          v9 += v51 << v11;
          v11 += 8;
        }
      }
      v30 = (_DWORD)v7 - v56;
      v11 -= v29;
      v31 = v9 & ((1 << v29) - 1);
      v9 >>= v29;
      v32 = v28 + v31;
      if ( v32 <= (int)v7 - v56 )
      {
        v39 = &v7[-v32];
        do
        {
          v40 = v39[1];
          v39 += 3;
          v7[1] = v40;
          v18 -= 3;
          v7[2] = *(v39 - 1);
          v7 += 3;
          *v7 = *v39;
        }
        while ( v18 > 2 );
        if ( !v18 )
          goto LABEL_32;
        ++v7;
        v8 = v54;
        *v7 = v39[1];
        if ( v18 > 1 )
          *++v7 = v39[2];
        goto LABEL_7;
      }
      v33 = v32 - v30;
      if ( v32 - v30 > v53 && v55[1782] )
      {
        v19 = a1;
        *(_QWORD *)(a1 + 32) = "invalid distance too far back";
        *v55 = 29;
        goto LABEL_10;
      }
      v34 = v57 - 1;
      if ( !v59 )
      {
        v36 = (_BYTE *)(v60 - v33 + v34);
        if ( v33 < v18 )
        {
          v18 -= v33;
          do
          {
            v47 = *++v36;
            *++v7 = v47;
            --v33;
          }
          while ( v33 );
          v36 = &v7[-v32];
        }
        goto LABEL_23;
      }
      v35 = v59 - v33;
      if ( v59 < v33 )
      {
        v36 = (_BYTE *)((unsigned int)(v35 + v60) + v34);
        v42 = v59;
        v43 = v33 - v59;
        if ( v43 >= v18 )
          goto LABEL_23;
        v18 -= v43;
        v44 = v36 - v7;
        do
        {
          v45 = v7[v44 + 1];
          *++v7 = v45;
          --v43;
        }
        while ( v43 );
        v36 = (_BYTE *)(v57 - 1);
        if ( v59 >= v18 )
          goto LABEL_23;
        v18 -= v59;
        do
        {
          v46 = *++v36;
          *++v7 = v46;
          --v42;
        }
        while ( v42 );
      }
      else
      {
        v36 = (_BYTE *)(v35 + v34);
        if ( v33 >= v18 )
        {
LABEL_23:
          if ( v18 > 2 )
          {
            v37 = (v18 - 3) / 3 + 1;
            do
            {
              v18 -= 3;
              v7[1] = v36[1];
              v38 = v36[2];
              v36 += 3;
              v7[2] = v38;
              v7 += 3;
              *v7 = *v36;
              --v37;
            }
            while ( v37 );
          }
          if ( !v18 )
          {
LABEL_32:
            v8 = v54;
            goto LABEL_7;
          }
          ++v7;
          v8 = v54;
          *v7 = v36[1];
          if ( v18 > 1 )
            *++v7 = v36[2];
          goto LABEL_7;
        }
        v18 -= v33;
        do
        {
          v52 = *++v36;
          *++v7 = v52;
          --v33;
        }
        while ( v33 );
      }
      v36 = &v7[-v32];
      goto LABEL_23;
    }
    if ( (i & 0x40) != 0 )
      break;
  }
  v19 = a1;
  if ( (i & 0x20) != 0 )
  {
    *v55 = 11;
  }
  else
  {
    *(_QWORD *)(a1 + 32) = "invalid literal/length code";
    *v55 = 29;
  }
LABEL_10:
  v20 = v11 >> 3;
  v21 = v5 - v20;
  *(_DWORD *)(v19 + 24) = (_DWORD)v13 - (_DWORD)v7 + 257;
  v22 = v11 - 8 * v20;
  *(_DWORD *)(v19 + 8) = v10 - v21 + 5;
  *(_QWORD *)v19 = v21 + 1;
  *(_QWORD *)(v19 + 16) = v7 + 1;
  result = v55;
  v55[16] = v9 & ((1 << v22) - 1);
  v55[17] = v22;
  return result;
}
