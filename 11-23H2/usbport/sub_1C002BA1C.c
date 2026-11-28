/*
 * XREFs of sub_1C002BA1C @ 0x1C002BA1C
 * Callers:
 *     sub_1C002AD4C @ 0x1C002AD4C (sub_1C002AD4C.c)
 *     sub_1C002C370 @ 0x1C002C370 (sub_1C002C370.c)
 *     sub_1C002C6E0 @ 0x1C002C6E0 (sub_1C002C6E0.c)
 * Callees:
 *     sub_1C002B7BC @ 0x1C002B7BC (sub_1C002B7BC.c)
 *     sub_1C002C07C @ 0x1C002C07C (sub_1C002C07C.c)
 *     sub_1C002C1B4 @ 0x1C002C1B4 (sub_1C002C1B4.c)
 */

__int64 __fastcall sub_1C002BA1C(__int64 a1, __int64 *a2, _DWORD *a3, int a4)
{
  __int64 v4; // rdi
  int v5; // r12d
  _QWORD *v7; // r13
  __int64 v8; // rcx
  unsigned int k; // r9d
  unsigned __int64 v10; // r8
  unsigned int i; // r9d
  __int64 v12; // rax
  __int64 v13; // rcx
  unsigned int v14; // r15d
  _QWORD *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rsi
  int v18; // ebp
  __int64 v19; // rsi
  __int64 v20; // rbx
  unsigned int v21; // r14d
  __int64 v22; // r8
  __int64 v23; // rbp
  int v24; // eax
  unsigned int v25; // r11d
  unsigned int v26; // r9d
  unsigned int v27; // r10d
  unsigned int v28; // ebx
  __int64 v29; // r14
  unsigned int v30; // edx
  __int64 v31; // r8
  int v32; // r8d
  int v33; // ebx
  __int64 v34; // rdx
  __int64 j; // rax
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  int v40; // r14d
  int v41; // r9d
  unsigned int v42; // r10d
  unsigned int v43; // r12d
  int v44; // r9d
  int v45; // eax
  unsigned int v46; // eax
  __int64 v47; // rdx
  __int64 v48; // r8
  unsigned int v49; // eax
  unsigned int v50; // ebp
  unsigned int v51; // r15d
  int v52; // r14d
  int v53; // eax
  __int64 v54; // r11
  __int64 v55; // r8
  __int64 v56; // rdx
  __int64 v57; // rcx
  int v58; // edx
  int v59; // r9d
  unsigned int v60; // eax
  bool v61; // zf
  unsigned int v62; // [rsp+30h] [rbp-78h]
  int v63; // [rsp+34h] [rbp-74h] BYREF
  __int64 v64; // [rsp+38h] [rbp-70h]
  unsigned int v65; // [rsp+40h] [rbp-68h]
  int v67; // [rsp+B8h] [rbp+10h]
  int v69; // [rsp+C8h] [rbp+20h]

  v69 = a4;
  v67 = (int)a2;
  v4 = a1;
  v5 = (int)a2;
  v63 = 0;
  if ( !*(_WORD *)(a1 + 24) )
    return 0LL;
  v7 = (_QWORD *)(a1 + 16);
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL);
  if ( (*(_DWORD *)(v4 + 8) & 0x60) != 0x40 )
  {
    if ( *(_DWORD *)(v8 + 1040) != 2 )
    {
      for ( i = *(unsigned __int8 *)(v4 + 30); i < 0x20; i += (unsigned __int16)*(_DWORD *)(v4 + 28) )
        *(_DWORD *)(32LL * i + *(_QWORD *)(*v7 + 3072LL)) -= (unsigned __int16)*(_DWORD *)(v4 + 24);
      goto LABEL_112;
    }
LABEL_14:
    v12 = *a2;
    if ( *a2 )
    {
      v13 = 0LL;
      do
      {
        *(_DWORD *)(v12 + 8) &= ~0x80u;
        v12 = a2[++v13];
      }
      while ( v12 );
    }
    v14 = a4 - *(unsigned __int8 *)(v4 + 30) - 1;
    v65 = v14;
    if ( a4 )
    {
      v15 = (_QWORD *)(v4 + 16);
      do
      {
        if ( !(v14 % (unsigned __int16)*(_DWORD *)(v4 + 28)) )
        {
          sub_1C002B7BC(v4, v14);
          v16 = 32 * (v14 + *(unsigned __int8 *)(v4 + 30) + 64LL);
          *(_WORD *)(v16 + *v7) -= *(_WORD *)(v4 + 24);
        }
        v17 = *v15 + 32LL * (v14 + *(unsigned __int8 *)(v4 + 30));
        v18 = (int)(*(_DWORD *)(v4 + 8) << 28) >> 28;
        if ( v18 == 3 )
          v19 = *(_QWORD *)(v17 + 2064);
        else
          v19 = *(_QWORD *)(v17 + 2072);
        v20 = *(_QWORD *)(v19 + 40);
        v21 = (unsigned __int16)*(_DWORD *)(v4 + 24);
        if ( v21 > 0x243 )
        {
          while ( v20 )
          {
            v19 = v20;
            v20 = *(_QWORD *)(v20 + 40);
          }
          v20 = v4;
        }
        else
        {
          if ( v20 )
          {
            do
            {
              if ( (unsigned int)sub_1C002C1B4(v20, v4) )
                break;
              v19 = v20;
              v20 = *(_QWORD *)(v20 + 40);
            }
            while ( v20 );
            v5 = v67;
          }
          if ( v18 == 3 && v20 )
          {
            v22 = v19;
            while ( (unsigned __int16)*(_DWORD *)(v20 + 28) == (unsigned __int16)*(_DWORD *)(v4 + 28) && v20 != v4 )
            {
              v19 = v20;
              v20 = *(_QWORD *)(v20 + 40);
              if ( !v20 )
              {
                v20 = *(_QWORD *)(v22 + 40);
                v19 = v22;
                break;
              }
            }
          }
        }
        if ( !(v14 % (unsigned __int16)*(_DWORD *)(v4 + 28)) )
        {
          if ( v21 > 0x243 )
          {
            *(_QWORD *)(32LL * (v14 + *(unsigned __int8 *)(v4 + 30)) + *v7 + 2056) = 0LL;
          }
          else if ( v20 == v4 )
          {
            *(_QWORD *)(v19 + 40) = *(_QWORD *)(v20 + 40);
            v20 = *(_QWORD *)(v20 + 40);
          }
        }
        v23 = v4;
        v24 = *(_DWORD *)(v4 + 8) & 0xF;
        v25 = (unsigned __int16)*(_DWORD *)(v4 + 28);
        v64 = v4;
        v62 = v25;
        if ( (_BYTE)v24 == 3 )
        {
          v26 = *(unsigned __int16 *)(v4 + 26);
          v27 = (unsigned __int16)*(_DWORD *)(v4 + 24);
          v28 = v27 + v26;
          v29 = *(_QWORD *)(32LL * (v14 + *(unsigned __int8 *)(v4 + 30)) + *v7 + 2064);
          if ( v27 > 0x243 && v25 != 1 )
          {
            v30 = 0;
            if ( v25 )
            {
              do
              {
                if ( v30 != *(unsigned __int8 *)(v4 + 30) )
                {
                  v31 = *(_QWORD *)(32LL * v30 + *v7 + 2056);
                  if ( v31 )
                  {
                    v32 = (unsigned __int16)*(_DWORD *)(v31 + 24) + *(unsigned __int16 *)(v31 + 26);
                    if ( v32 - 1 > v26 )
                    {
                      v26 = v32;
                      if ( v28 == v32 )
                        break;
                    }
                  }
                }
                ++v30;
              }
              while ( v30 < v25 );
              v5 = v67;
            }
          }
          v33 = v28 - v26;
          if ( v33 )
          {
            if ( v27 > 0x243 )
            {
              if ( (unsigned __int16)*(_DWORD *)(v19 + 28) < v25 )
                v25 = (unsigned __int16)*(_DWORD *)(v19 + 28);
              v62 = v25;
            }
            while ( v19 != v29 && (v33 <= 0 || (unsigned int)sub_1C002C07C(v19, -v33, v5, v26, *a3, (__int64)&v63)) )
            {
              v34 = v19;
              v19 = *(_QWORD *)(32LL * (v14 + *(unsigned __int8 *)(v4 + 30)) + *v7 + 2064);
              for ( j = *(_QWORD *)(v19 + 40); j != v34; j = *(_QWORD *)(j + 40) )
                v19 = j;
            }
          }
          v25 = v62;
          v23 = v4;
          v36 = 32LL * (v14 + *(unsigned __int8 *)(v4 + 30));
          v19 = *(_QWORD *)(*(_QWORD *)(v36 + *v7 + 2064) + 40LL);
          v20 = *(_QWORD *)(*(_QWORD *)(v36 + *v7 + 2072) + 40LL);
          if ( !v19 )
          {
            v19 = *(_QWORD *)(v36 + *v7 + 2072);
            if ( *(_QWORD *)(v36 + *v7 + 2056) )
              v19 = *(_QWORD *)(v36 + *v7 + 2056);
          }
        }
        if ( (*(_DWORD *)(v4 + 8) & 0xF) == 2 )
        {
          v37 = *v7;
          v38 = 32LL * (v14 + *(unsigned __int8 *)(v4 + 30));
          if ( v19 == *(_QWORD *)(v38 + *v7 + 2072) )
          {
            v39 = *(_QWORD *)(v38 + v37 + 2064);
            if ( *(_QWORD *)(v39 + 40) )
            {
              v19 = *(_QWORD *)(v39 + 40);
            }
            else if ( *(_QWORD *)(v38 + v37 + 2056) )
            {
              v19 = *(_QWORD *)(v38 + v37 + 2056);
            }
          }
        }
        if ( v20 )
        {
          v40 = v67;
          while ( 1 )
          {
            v41 = *(unsigned __int16 *)(v20 + 26);
            v42 = (unsigned __int16)*(_DWORD *)(v20 + 28);
            v43 = *(unsigned __int16 *)(v19 + 26) + (unsigned __int16)*(_DWORD *)(v19 + 24);
            if ( v25 <= v42 && *(_BYTE *)(v23 + 30) == *(_BYTE *)(v20 + 30) )
            {
              v44 = v41 - v43;
              if ( v44 <= 0 )
                goto LABEL_110;
              v45 = sub_1C002C07C(v20, -v44, v40, -v44, *a3, (__int64)&v63);
            }
            else
            {
              if ( v42 == 1
                || (v46 = (unsigned __int16)*(_DWORD *)(v4 + 28), v46 == 1)
                || (v42 < v46 ? (v47 = v4, v48 = v20) : (v47 = v20, v48 = v4),
                    *(unsigned __int8 *)(v47 + 30) % (unsigned int)(unsigned __int16)*(_DWORD *)(v48 + 28) == *(unsigned __int8 *)(v48 + 30)) )
              {
                v49 = v25 / v42;
              }
              else
              {
                v49 = 0x20 / v42;
              }
              v50 = *(unsigned __int8 *)(v20 + 30);
              v51 = v49;
              v52 = 0;
              if ( v49 )
              {
                v53 = *(unsigned __int8 *)(v64 + 30);
                LODWORD(v64) = v53;
                while ( 1 )
                {
                  if ( v50 != v53 )
                  {
                    v54 = *v7;
                    v55 = 32LL * v50;
                    v56 = *(_QWORD *)(*(_QWORD *)(v55 + *v7 + 2064) + 40LL);
                    v57 = *(_QWORD *)(*(_QWORD *)(v55 + *v7 + 2072) + 40LL);
                    if ( !v56 )
                    {
                      v56 = *(_QWORD *)(v55 + *v7 + 2072);
                      if ( *(_QWORD *)(v55 + v54 + 2056) )
                        v56 = *(_QWORD *)(v55 + v54 + 2056);
                    }
                    while ( v57 && v57 != v20 )
                    {
                      v56 = v57;
                      v57 = *(_QWORD *)(v57 + 40);
                    }
                    v58 = (unsigned __int16)*(_DWORD *)(v56 + 24) + *(unsigned __int16 *)(v56 + 26);
                    if ( v58 - 1 > v43 )
                    {
                      v43 = v58;
                      if ( v41 == v58 )
                      {
LABEL_103:
                        v4 = a1;
                        break;
                      }
                    }
                    v53 = v64;
                  }
                  v50 += v42;
                  if ( ++v52 >= v51 )
                    goto LABEL_103;
                }
              }
              v59 = v41 - v43;
              if ( v59 <= 0 )
              {
LABEL_110:
                v14 = v65;
                break;
              }
              v45 = sub_1C002C07C(v20, -v59, v67, -v59, *a3, (__int64)&v63);
              v40 = v67;
            }
            if ( v45 )
            {
              v23 = v20;
              v60 = (unsigned __int16)*(_DWORD *)(v20 + 28);
              v64 = v20;
              v19 = v20;
              v20 = *(_QWORD *)(v20 + 40);
              if ( v62 <= v60 )
                v60 = v62;
              v62 = v60;
              v25 = v60;
              if ( v20 )
                continue;
            }
            goto LABEL_110;
          }
        }
        v5 = v67;
        --v14;
        v61 = v69-- == 1;
        v15 = v7;
        v65 = v14;
      }
      while ( !v61 );
    }
    goto LABEL_112;
  }
  if ( *(_DWORD *)(v8 + 1040) != 2 )
    goto LABEL_14;
  for ( k = *(char *)(v4 + 31) + 8 * *(unsigned __int8 *)(v4 + 30); k < 0x100; k += (unsigned __int16)*(_DWORD *)(v4 + 28) )
  {
    v10 = (k & 7) + 8 * ((unsigned __int64)k >> 3);
    *(_DWORD *)(*(_QWORD *)(*v7 + 3072LL) + 4 * v10) -= (unsigned __int16)*(_DWORD *)(v4 + 24);
  }
LABEL_112:
  *(_WORD *)(v4 + 24) = 0;
  return 1LL;
}
