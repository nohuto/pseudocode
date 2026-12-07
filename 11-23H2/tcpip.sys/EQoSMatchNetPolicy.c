/*
 * XREFs of EQoSMatchNetPolicy
 * Callers:
 *     EQoSpPolicyFindExactMatchByType
 *     EQoSpPolicyUDPPartialMatchByType
 * Callees:
 *     EQoSpPolicyIPMatch
 *     memcmp
 */

__int64 *__fastcall EQoSMatchNetPolicy(__int64 a1, __int16 *a2)
{
  __int64 *v2; // rax
  __int64 *v3; // r14
  int v5; // edx
  __int64 v6; // rbp
  char v7; // r15
  unsigned int v8; // r13d
  _WORD *v9; // r10
  unsigned int v10; // r12d
  __int64 *v11; // rbx
  int v12; // esi
  int v13; // eax
  __int64 v14; // r8
  int v15; // eax
  __int16 v16; // r8
  int v17; // eax
  __int16 v18; // dx
  bool v19; // cl
  char v20; // al
  __int16 v21; // ax
  __int16 v22; // dx
  __int16 v23; // cx
  __int16 v24; // ax
  __int16 v25; // dx
  __int16 v26; // cx
  bool v28; // zf
  unsigned __int16 *v29; // rax
  unsigned int v30; // edx
  unsigned int v31; // eax
  _QWORD *v32; // rdx
  __int64 v33; // rcx
  unsigned __int16 v34; // cx
  __int16 v35; // dx
  __int16 v36; // ax
  __int16 v37; // cx
  bool v38; // zf
  unsigned __int16 v39; // cx
  __int64 *v40; // [rsp+20h] [rbp-48h]
  int v41; // [rsp+80h] [rbp+18h]
  _WORD *v42; // [rsp+88h] [rbp+20h]

  v2 = (__int64 *)(a1 + 40);
  v3 = *(__int64 **)(a1 + 40);
  v5 = 3;
  v42 = 0LL;
  v41 = 3;
  v6 = 0LL;
  v7 = 0;
  v40 = (__int64 *)(a1 + 40);
  v8 = 0;
  v9 = 0LL;
  while ( v3 != v2 )
  {
    v10 = 0;
    if ( *((_DWORD *)v3 + 8) )
    {
      while ( 1 )
      {
        v11 = &v3[18 * v10];
        v12 = *((_DWORD *)v11 + 14);
        if ( (v12 & 1) == 0 )
        {
          goto LABEL_24;
        }
        v13 = *((_DWORD *)a2 + 4);
        if ( v13 == 3 )
        {
          v28 = (*((_DWORD *)v11 + 15) & 1) == 0;
          goto LABEL_40;
        }
        if ( v13 == 2 )
        {
          break;
        }
        if ( v13 == 1 )
        {
          v28 = (*((_DWORD *)v11 + 15) & 2) == 0;
LABEL_40:
          if ( v28 )
          {
            goto LABEL_24;
          }
          goto LABEL_9;
        }
        if ( v13 )
        {
          goto LABEL_24;
        }
LABEL_9:
        v14 = v11[21];
        v15 = *(_DWORD *)(v14 + 20);
        if ( v15 != v5 )
        {
          v41 = *(_DWORD *)(v14 + 20);
          if ( v15 == 2 )
          {
            v6 = v11[21];
            v7 = 1;
            goto LABEL_12;
          }
          v29 = (unsigned __int16 *)*((_QWORD *)a2 + 6);
          v9 = (_WORD *)*((_QWORD *)v29 + 1);
          v8 = *v29;
          v42 = v9;
          if ( *(_DWORD *)(v14 + 20) )
          {
            v30 = v8 - 2;
            if ( v8 != 2 )
            {
              do
              {
                if ( v9[(unsigned __int64)v30 >> 1] == 92 )
                {
                  break;
                }
                v30 -= 2;
              }
              while ( v30 );
            }
            v31 = v30 + 2;
            if ( v9[(unsigned __int64)v30 >> 1] != 92 )
            {
              v31 = v30;
            }
            v8 -= v31;
            v9 = (_WORD *)(*(_QWORD *)(*((_QWORD *)a2 + 6) + 8LL) + v31);
            v42 = v9;
          }
        }
        if ( v14 == v6 )
        {
          if ( !v7 )
          {
            goto LABEL_24;
          }
        }
        else
        {
          v6 = v11[21];
          v7 = 0;
          if ( *(unsigned __int16 *)(v14 + 24) != v8 || memcmp(*(const void **)(v14 + 32), v9, v8) )
          {
            goto LABEL_24;
          }
          v7 = 1;
        }
LABEL_12:
        v16 = *a2;
        if ( (*a2 & 0x40) != 0 )
        {
          v17 = *((_DWORD *)v11 + 23);
          if ( v17 != 256 && *((_DWORD *)a2 + 7) != v17 )
          {
            goto LABEL_24;
          }
        }
        if ( (v12 & 8) != 0 )
        {
          v32 = (_QWORD *)*((_QWORD *)a2 + 8);
          if ( !v32 )
          {
            goto LABEL_24;
          }
          v33 = *(__int64 *)((char *)v11 + 76) - *v32;
          if ( !v33 )
          {
            v33 = *(__int64 *)((char *)v11 + 84) - v32[1];
          }
          if ( v33 )
          {
            goto LABEL_24;
          }
        }
        v18 = *((_WORD *)v11 + 48);
        if ( !v18 )
        {
          if ( (v16 & 4) != 0 )
          {
            v21 = *((_WORD *)v11 + 49);
            v22 = *((_WORD *)v11 + 50);
            v23 = a2[11];
            if ( v21 )
            {
              if ( v21 == v22 )
              {
                if ( v23 != v21 )
                {
                  goto LABEL_24;
                }
              }
              else
              {
                v34 = __ROR2__(v23, 8);
                if ( v34 < __ROR2__(v21, 8) || v34 > __ROR2__(v22, 8) )
                {
                  goto LABEL_24;
                }
              }
            }
          }
          if ( (v16 & 0x80u) == 0 )
          {
            goto LABEL_32;
          }
          v35 = *((_WORD *)v11 + 54);
          v36 = *((_WORD *)v11 + 68);
          v37 = a2[10];
          if ( !v35 )
          {
            if ( v36 )
            {
              v38 = v37 == v36;
LABEL_72:
              if ( !v38 )
              {
                goto LABEL_24;
              }
            }
LABEL_32:
            if ( (v16 & 0x10) != 0 && !EQoSpPolicyIPMatch(a2[10], *((_QWORD *)a2 + 4), (__int64)v11 + 108, 1) )
            {
              goto LABEL_24;
            }
            if ( (*a2 & 8) != 0 )
            {
              v24 = *((_WORD *)v11 + 51);
              v25 = *((_WORD *)v11 + 52);
              v26 = a2[12];
              if ( v24 )
              {
                if ( v24 == v25 )
                {
                  if ( v26 != v24 )
                  {
                    goto LABEL_24;
                  }
                }
                else
                {
                  v39 = __ROR2__(v26, 8);
                  if ( v39 < __ROR2__(v24, 8) || v39 > __ROR2__(v25, 8) )
                  {
                    goto LABEL_24;
                  }
                }
              }
            }
            if ( (*a2 & 0x20) == 0 )
            {
              return v11 + 5;
            }
            v20 = EQoSpPolicyIPMatch(a2[10], *((_QWORD *)a2 + 5), (__int64)(v11 + 17), 0);
            goto LABEL_23;
          }
          v38 = v37 == v35;
          goto LABEL_72;
        }
        if ( (v16 & 0xC) == 0 )
        {
          return v11 + 5;
        }
        v19 = 0;
        v20 = 0;
        if ( (v16 & 4) != 0 )
        {
          v19 = v18 == a2[11];
        }
        if ( (v16 & 8) != 0 && v18 == a2[12] )
        {
          v20 = 1;
        }
        if ( v19 )
        {
          return v11 + 5;
        }
LABEL_23:
        if ( v20 )
        {
          return v11 + 5;
        }
LABEL_24:
        v9 = v42;
        ++v10;
        v5 = v41;
        if ( v10 >= *((_DWORD *)v3 + 8) )
        {
          v2 = v40;
          goto LABEL_80;
        }
      }
      v28 = (*((_DWORD *)v11 + 15) & 4) == 0;
      goto LABEL_40;
    }
LABEL_80:
    v3 = (__int64 *)*v3;
  }
  return 0LL;
}
