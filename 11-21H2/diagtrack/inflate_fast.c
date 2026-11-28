/*
 * XREFs of inflate_fast @ 0x1800E7760
 * Callers:
 *     inflate @ 0x1800E5E80 (inflate.c)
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
  __int64 v8; // rsi
  unsigned int v9; // r11d
  unsigned __int64 v10; // r14
  unsigned int v11; // r8d
  __int64 v12; // r13
  _BYTE *v13; // r15
  int v14; // r12d
  __int64 v15; // rax
  int v16; // r9d
  unsigned int v17; // r11d
  int v18; // eax
  unsigned int i; // eax
  unsigned int v20; // edi
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rbx
  int v24; // r8d
  _DWORD *result; // rax
  unsigned int v26; // edx
  unsigned int v27; // r11d
  int v28; // eax
  unsigned int j; // eax
  unsigned int v30; // esi
  unsigned int v31; // r9d
  int v32; // eax
  unsigned int v33; // edx
  unsigned int v34; // esi
  __int64 v35; // r9
  __int64 v36; // rax
  _BYTE *v37; // r9
  __int64 v38; // rdx
  char v39; // al
  char v40; // al
  _BYTE *v41; // rdx
  char v42; // al
  int v43; // eax
  unsigned int v44; // ecx
  unsigned int v45; // esi
  __int64 v46; // r9
  char v47; // al
  char v48; // al
  char v49; // al
  int v50; // eax
  char v51; // cl
  int v52; // eax
  int v53; // eax
  char v54; // al
  unsigned int v55; // [rsp+0h] [rbp-78h]
  __int64 v56; // [rsp+8h] [rbp-70h]
  _DWORD *v57; // [rsp+10h] [rbp-68h]
  int v58; // [rsp+18h] [rbp-60h]
  __int64 v59; // [rsp+20h] [rbp-58h]
  int v61; // [rsp+88h] [rbp+10h]
  unsigned int v62; // [rsp+90h] [rbp+18h]
  int v63; // [rsp+98h] [rbp+20h]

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
  v63 = *(_DWORD *)(v2 + 44);
  v57 = (_DWORD *)v2;
  v55 = *(_DWORD *)(v2 + 48);
  v62 = *(_DWORD *)(v2 + 52);
  v15 = *(_QWORD *)(v2 + 56);
  v16 = (1 << *(_DWORD *)(v2 + 108)) - 1;
  v58 = (_DWORD)v7 - (a2 - v6);
  v61 = v16;
  v59 = v15;
  v56 = v8;
LABEL_2:
  if ( v11 < 0xF )
  {
    v17 = (*(unsigned __int8 *)(v5 + 1) << v11) + v9;
    v18 = *(unsigned __int8 *)(v5 + 2);
    v5 += 2LL;
    v9 = (v18 << (v11 + 8)) + v17;
    v11 += 16;
  }
  for ( i = *(_DWORD *)(v12 + 4LL * (v9 & v14)); ; i = *(_DWORD *)(v12 + 4LL * (HIWORD(i) + (v9 & ((1 << i) - 1)))) )
  {
    v20 = HIWORD(i);
    v9 >>= SBYTE1(i);
    v11 -= BYTE1(i);
    if ( !(_BYTE)i )
    {
      *++v7 = BYTE2(i);
LABEL_7:
      if ( v5 >= v10 || v7 >= v13 )
      {
        v21 = a1;
        goto LABEL_10;
      }
      goto LABEL_2;
    }
    if ( (i & 0x10) != 0 )
    {
      v26 = i & 0xF;
      if ( (i & 0xF) != 0 )
      {
        if ( v11 < v26 )
        {
          v53 = *(unsigned __int8 *)++v5;
          v9 += v53 << v11;
          v11 += 8;
        }
        v43 = v9 & ((1 << v26) - 1);
        v9 >>= v26;
        v20 += v43;
        v11 -= v26;
      }
      if ( v11 < 0xF )
      {
        v27 = (*(unsigned __int8 *)(v5 + 1) << v11) + v9;
        v28 = *(unsigned __int8 *)(v5 + 2);
        v5 += 2LL;
        v9 = (v28 << (v11 + 8)) + v27;
        v11 += 16;
      }
      for ( j = *(_DWORD *)(v8 + 4LL * (v9 & v16)); ; j = *(_DWORD *)(v56 + 4LL * (HIWORD(j) + (v9 & ((1 << j) - 1)))) )
      {
        v30 = HIWORD(j);
        v9 >>= SBYTE1(j);
        v11 -= BYTE1(j);
        if ( (j & 0x10) != 0 )
          break;
        if ( (j & 0x40) != 0 )
        {
          v21 = a1;
          *(_QWORD *)(a1 + 32) = "invalid distance code";
          *v57 = 29;
          goto LABEL_10;
        }
      }
      v31 = j & 0xF;
      if ( v11 < v31 )
      {
        v50 = *(unsigned __int8 *)++v5;
        v51 = v11;
        v11 += 8;
        v9 += v50 << v51;
        if ( v11 < v31 )
        {
          v52 = *(unsigned __int8 *)++v5;
          v9 += v52 << v11;
          v11 += 8;
        }
      }
      v32 = (_DWORD)v7 - v58;
      v11 -= v31;
      v33 = v30 + (v9 & ((1 << v31) - 1));
      v9 >>= v31;
      if ( v33 > (int)v7 - v58 )
      {
        v34 = v33 - v32;
        if ( v33 - v32 > v55 && v57[1782] )
        {
          v21 = a1;
          *(_QWORD *)(a1 + 32) = "invalid distance too far back";
          *v57 = 29;
          goto LABEL_10;
        }
        v35 = v59 - 1;
        if ( v62 )
        {
          v36 = v62 - v34;
          if ( v62 < v34 )
          {
            v37 = (_BYTE *)((unsigned int)(v36 + v63) + v35);
            v44 = v62;
            v45 = v34 - v62;
            if ( v45 < v20 )
            {
              v20 -= v45;
              v46 = v37 - v7;
              do
              {
                v47 = (v7++)[v46 + 1];
                *v7 = v47;
                --v45;
              }
              while ( v45 );
              v37 = (_BYTE *)(v59 - 1);
              if ( v62 < v20 )
              {
                v20 -= v62;
                do
                {
                  v48 = *++v37;
                  *++v7 = v48;
                  --v44;
                }
                while ( v44 );
                goto LABEL_58;
              }
            }
          }
          else
          {
            v37 = (_BYTE *)(v36 + v35);
            if ( v34 >= v20 )
              goto LABEL_23;
            v20 -= v34;
            do
            {
              v54 = *++v37;
              *++v7 = v54;
              --v34;
            }
            while ( v34 );
LABEL_58:
            v37 = &v7[-v33];
          }
        }
        else
        {
          v37 = (_BYTE *)(v63 - v34 + v35);
          if ( v34 < v20 )
          {
            v20 -= v34;
            do
            {
              v49 = *++v37;
              *++v7 = v49;
              --v34;
            }
            while ( v34 );
            v37 = &v7[-v33];
          }
        }
LABEL_23:
        if ( v20 > 2 )
        {
          v38 = (v20 - 3) / 3 + 1;
          do
          {
            v20 -= 3;
            v7[1] = v37[1];
            v39 = v37[2];
            v37 += 3;
            v7[2] = v39;
            v7 += 3;
            *v7 = *v37;
            --v38;
          }
          while ( v38 );
        }
        if ( v20 )
        {
          ++v7;
          v8 = v56;
          *v7 = v37[1];
          if ( v20 > 1 )
          {
            v40 = v37[2];
            ++v7;
            v16 = v61;
            *v7 = v40;
            goto LABEL_7;
          }
        }
        else
        {
LABEL_32:
          v8 = v56;
        }
        v16 = v61;
        goto LABEL_7;
      }
      v41 = &v7[-v33];
      do
      {
        v42 = v41[1];
        v41 += 3;
        v7[1] = v42;
        v20 -= 3;
        v7[2] = *(v41 - 1);
        v7 += 3;
        *v7 = *v41;
      }
      while ( v20 > 2 );
      if ( !v20 )
        goto LABEL_32;
      ++v7;
      v16 = v61;
      v8 = v56;
      *v7 = v41[1];
      if ( v20 > 1 )
        *++v7 = v41[2];
      goto LABEL_7;
    }
    if ( (i & 0x40) != 0 )
      break;
  }
  v21 = a1;
  if ( (i & 0x20) != 0 )
  {
    *v57 = 11;
  }
  else
  {
    *(_QWORD *)(a1 + 32) = "invalid literal/length code";
    *v57 = 29;
  }
LABEL_10:
  v22 = v11 >> 3;
  v23 = v5 - v22;
  *(_DWORD *)(v21 + 24) = (_DWORD)v13 - (_DWORD)v7 + 257;
  v24 = v11 - 8 * v22;
  *(_DWORD *)(v21 + 8) = v10 - v23 + 5;
  *(_QWORD *)v21 = v23 + 1;
  *(_QWORD *)(v21 + 16) = v7 + 1;
  result = v57;
  v57[16] = v9 & ((1 << v24) - 1);
  v57[17] = v24;
  return result;
}
