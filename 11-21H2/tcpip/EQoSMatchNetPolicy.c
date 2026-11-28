/*
 * XREFs of EQoSMatchNetPolicy @ 0x1C01662C4
 * Callers:
 *     EQoSpPolicyFindExactMatchByType @ 0x1C016DBB8 (EQoSpPolicyFindExactMatchByType.c)
 *     EQoSpPolicyUDPPartialMatchByType @ 0x1C016DC1C (EQoSpPolicyUDPPartialMatchByType.c)
 * Callees:
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     EQoSpPolicyIPMatch @ 0x1C0168160 (EQoSpPolicyIPMatch.c)
 *     EQoSpPolicyPortMatch @ 0x1C016830C (EQoSpPolicyPortMatch.c)
 */

__int64 *__fastcall EQoSMatchNetPolicy(__int64 a1, unsigned __int16 *a2)
{
  unsigned int v2; // r10d
  __int64 *v3; // rsi
  int v5; // r13d
  __int64 v6; // r14
  char v7; // r12
  unsigned int v8; // ebp
  char *v9; // r9
  int v10; // r11d
  __int64 v11; // rax
  __int64 *v12; // rbx
  int v13; // r15d
  int v14; // eax
  bool v15; // zf
  __int64 v16; // r8
  __int64 v17; // rcx
  int v18; // eax
  unsigned __int16 *v19; // rax
  unsigned int v20; // edx
  unsigned int v21; // eax
  int v22; // eax
  __int64 v23; // r9
  int v24; // eax
  _QWORD *v25; // rdx
  __int64 v26; // rcx
  __int16 v27; // dx
  char v28; // cl
  char v29; // al
  unsigned __int16 v31; // dx
  unsigned __int16 v32; // ax
  unsigned __int16 v33; // cx
  bool v34; // zf
  char v35; // al
  __int16 v36; // r9
  char v37; // al
  unsigned int v38; // [rsp+60h] [rbp+8h]
  char *v39; // [rsp+70h] [rbp+18h]
  __int64 *v40; // [rsp+78h] [rbp+20h]

  v2 = 0;
  v3 = *(__int64 **)(a1 + 40);
  v39 = 0LL;
  v5 = 3;
  v40 = (__int64 *)(a1 + 40);
  v6 = 0LL;
  v7 = 0;
  v8 = 0;
  v9 = 0LL;
  if ( v3 != (__int64 *)(a1 + 40) )
  {
    v10 = 1;
    while ( 1 )
    {
      v11 = v2;
      v38 = v2;
      if ( *((_DWORD *)v3 + 8) > v2 )
        break;
LABEL_64:
      v3 = (__int64 *)*v3;
      if ( v3 == v40 )
        return 0LL;
    }
    while ( 1 )
    {
      v12 = &v3[18 * v11];
      v13 = *((_DWORD *)v12 + 14);
      if ( ((unsigned __int8)v13 & (unsigned __int8)v10) == 0 )
        goto LABEL_63;
      v14 = *((_DWORD *)a2 + 4);
      if ( v14 == 3 )
      {
        v15 = ((unsigned __int8)*((_DWORD *)v12 + 15) & (unsigned __int8)v10) == 0;
      }
      else if ( v14 == 2 )
      {
        v15 = (*((_DWORD *)v12 + 15) & 4) == 0;
      }
      else
      {
        if ( v14 != v10 )
        {
          if ( v14 )
            goto LABEL_63;
          goto LABEL_14;
        }
        v15 = (*((_DWORD *)v12 + 15) & 2) == 0;
      }
      if ( v15 )
        goto LABEL_63;
LABEL_14:
      v16 = v12[21];
      v17 = v16;
      v18 = *(_DWORD *)(v16 + 20);
      if ( v18 != v5 )
      {
        v5 = *(_DWORD *)(v16 + 20);
        if ( v18 == 2 )
        {
          v6 = v12[21];
LABEL_27:
          v7 = v10;
          goto LABEL_29;
        }
        v19 = (unsigned __int16 *)*((_QWORD *)a2 + 6);
        v9 = (char *)*((_QWORD *)v19 + 1);
        v8 = *v19;
        v39 = v9;
        if ( v5 )
        {
          v20 = v8 - 2;
          if ( v8 != 2 )
          {
            do
            {
              if ( *(_WORD *)&v9[2 * ((unsigned __int64)v20 >> 1)] == 92 )
                break;
              v20 -= 2;
            }
            while ( v20 );
          }
          v21 = v20 + 2;
          if ( *(_WORD *)&v9[2 * ((unsigned __int64)v20 >> 1)] != 92 )
            v21 = v20;
          v8 -= v21;
          v9 += v21;
          v39 = v9;
          v17 = v12[21];
        }
      }
      if ( v17 != v6 )
      {
        v6 = v12[21];
        v7 = v2;
        if ( *(unsigned __int16 *)(v16 + 24) != v8 )
          goto LABEL_63;
        v22 = memcmp(*(const void **)(v16 + 32), v9, v8);
        v2 = 0;
        v10 = 1;
        if ( v22 )
          goto LABEL_63;
        goto LABEL_27;
      }
      v39 = v9;
      if ( !v7 )
        goto LABEL_63;
LABEL_29:
      v23 = *a2;
      if ( (v23 & 0x40) != 0 )
      {
        v24 = *((_DWORD *)v12 + 23);
        if ( v24 != 256 && *((_DWORD *)a2 + 7) != v24 )
          goto LABEL_63;
      }
      if ( (v13 & 8) != 0 )
      {
        v25 = (_QWORD *)*((_QWORD *)a2 + 8);
        if ( !v25 )
          goto LABEL_63;
        v26 = *(__int64 *)((char *)v12 + 76) - *v25;
        if ( !v26 )
          v26 = *(__int64 *)((char *)v12 + 84) - v25[1];
        if ( v26 )
          goto LABEL_63;
      }
      v27 = *((_WORD *)v12 + 48);
      if ( !v27 )
      {
        if ( (v23 & 4) != 0
          && !(unsigned __int8)EQoSpPolicyPortMatch(
                                 a2[11],
                                 *((unsigned __int16 *)v12 + 49),
                                 *((unsigned __int16 *)v12 + 50)) )
        {
          goto LABEL_63;
        }
        if ( (v23 & 0x80u) != 0LL )
        {
          v31 = *((_WORD *)v12 + 54);
          v32 = *((_WORD *)v12 + 68);
          v33 = a2[10];
          if ( v31 )
          {
            v34 = v33 == v31;
            goto LABEL_55;
          }
          if ( v32 )
          {
            v34 = v33 == v32;
LABEL_55:
            if ( !v34 )
              goto LABEL_63;
          }
        }
        if ( (v23 & 0x10) == 0
          || (LOBYTE(v23) = v10,
              v35 = EQoSpPolicyIPMatch(a2[10], *((_QWORD *)a2 + 4), (char *)v12 + 108, v23),
              v2 = 0,
              v35) )
        {
          v36 = *a2;
          if ( (*a2 & 8) == 0
            || (unsigned __int8)EQoSpPolicyPortMatch(
                                  a2[12],
                                  *((unsigned __int16 *)v12 + 51),
                                  *((unsigned __int16 *)v12 + 52)) )
          {
            if ( (v36 & 0x20) == 0 )
              return v12 + 5;
            v37 = EQoSpPolicyIPMatch(a2[10], *((_QWORD *)a2 + 5), v12 + 17, 0LL);
            v2 = 0;
            if ( v37 )
              return v12 + 5;
          }
        }
        v10 = 1;
        goto LABEL_63;
      }
      if ( (v23 & 0xC) == 0 )
        return v12 + 5;
      v28 = v2;
      v29 = v2;
      if ( (v23 & 4) != 0 && v27 == a2[11] )
        v28 = v10;
      if ( (v23 & 8) != 0 && v27 == a2[12] )
        v29 = v10;
      if ( v28 || v29 )
        return v12 + 5;
LABEL_63:
      v9 = v39;
      v11 = v10 + v38;
      v38 = v11;
      if ( (unsigned int)v11 >= *((_DWORD *)v3 + 8) )
        goto LABEL_64;
    }
  }
  return 0LL;
}
