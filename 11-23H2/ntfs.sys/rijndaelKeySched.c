/*
 * XREFs of rijndaelKeySched
 * Callers:
 *     aeskey
 * Callees:
 *     __security_check_cookie
 *     memmove
 */

char __fastcall rijndaelKeySched(void *Src, __int64 a2, int a3)
{
  int v3; // r15d
  __int64 v6; // rax
  int v7; // r10d
  int v8; // edi
  __int64 v9; // r9
  __int64 v10; // r11
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rax
  int v14; // eax
  int v15; // eax
  int v16; // esi
  __int64 v17; // rbx
  __int64 v18; // r11
  _BYTE *v19; // r13
  _BYTE *v20; // rdx
  char v21; // cl
  __int64 v22; // rcx
  _BYTE *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r9
  int v26; // eax
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rax
  _BYTE v31[4]; // [rsp+1Ch] [rbp-34h] BYREF
  _BYTE v32[3]; // [rsp+20h] [rbp-30h] BYREF
  char v33; // [rsp+21h] [rbp-2Fh]
  char v34; // [rsp+22h] [rbp-2Eh]
  char v35; // [rsp+23h] [rbp-2Dh]
  unsigned __int8 v36; // [rsp+2Ch] [rbp-24h]
  unsigned __int8 v37; // [rsp+2Dh] [rbp-23h]
  unsigned __int8 v38; // [rsp+2Eh] [rbp-22h]
  unsigned __int8 v39; // [rsp+2Fh] [rbp-21h]
  char v40; // [rsp+30h] [rbp-20h]
  char v41; // [rsp+31h] [rbp-1Fh]
  char v42; // [rsp+32h] [rbp-1Eh]
  char v43; // [rsp+33h] [rbp-1Dh]

  v3 = a3 - 6;
  LOBYTE(v6) = (unsigned __int8)memmove(v32, Src, 4 * (a3 - 6));
  v7 = 0;
  v8 = 0;
  if ( v3 > 0 )
  {
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    do
    {
      if ( v8 >= a3 + 1 )
      {
        break;
      }
      while ( v9 < v3 && v11 < 4 )
      {
        v12 = *(_DWORD *)&v32[4 * v9++];
        *(_DWORD *)(a2 + 4 * (v11 + 4 * v10)) = v12;
        ++v7;
        ++v11;
      }
      v13 = v10 + 1;
      if ( v11 != 4 )
      {
        v13 = v10;
      }
      v10 = v13;
      v14 = v8 + 1;
      if ( v11 != 4 )
      {
        v14 = v8;
      }
      v8 = v14;
      v15 = 0;
      if ( v11 != 4 )
      {
        v15 = v7;
      }
      v7 = v15;
      v6 = 0LL;
      if ( v11 != 4 )
      {
        v6 = v11;
      }
      v11 = v6;
    }
    while ( v9 < v3 );
  }
  v16 = a3 + 1;
  v17 = v8;
  if ( v8 < (__int64)v16 )
  {
    v18 = v7;
    v19 = &rcon;
    v20 = v31;
    while ( 1 )
    {
      v32[0] ^= S[(unsigned __int8)v31[4 * v3 + 1]];
      v21 = *v19 ^ v32[0];
      v19 += 4;
      v33 ^= S[(unsigned __int8)v31[4 * v3 + 2]];
      v34 ^= S[(unsigned __int8)v31[4 * v3 + 3]];
      v6 = (unsigned __int8)v31[4 * v3];
      v32[0] = v21;
      v22 = 1LL;
      LOBYTE(v6) = S[v6];
      v35 ^= v6;
      if ( v3 == 8 )
      {
        break;
      }
      while ( v22 < v3 )
      {
        LODWORD(v6) = *(_DWORD *)&v31[4 * v22];
        *(_DWORD *)&v32[4 * v22++] ^= v6;
      }
      v20 = v31;
      v25 = 0LL;
      if ( v3 > 0 )
      {
        goto LABEL_29;
      }
LABEL_41:
      if ( v17 >= v16 )
      {
        return v6;
      }
    }
    v23 = v20;
    do
    {
      v20 = v23;
      *(_DWORD *)&v32[4 * v22] ^= *(_DWORD *)&v23[4 * v22];
      ++v22;
      v23 = v31;
    }
    while ( v22 < 4 );
    v24 = 5LL;
    v40 ^= S[v36];
    v41 ^= S[v37];
    v42 ^= S[v38];
    v43 ^= S[v39];
    do
    {
      LODWORD(v6) = *(_DWORD *)&v20[4 * v24];
      *(_DWORD *)&v32[4 * v24++] ^= v6;
    }
    while ( v24 < 8 );
    v25 = 0LL;
    do
    {
LABEL_29:
      if ( v8 >= v16 )
      {
        break;
      }
      while ( v25 < v3 && v18 < 4 )
      {
        v26 = *(_DWORD *)&v32[4 * v25++];
        *(_DWORD *)(a2 + 4 * (v18 + 4 * v17)) = v26;
        ++v18;
      }
      v27 = v8 + 1;
      v28 = v18;
      if ( v18 != 4 )
      {
        v27 = v8;
      }
      v8 = v27;
      v29 = 0LL;
      if ( v18 != 4 )
      {
        v29 = v18;
      }
      v18 = v29;
      v6 = v17 + 1;
      if ( v28 != 4 )
      {
        v6 = v17;
      }
      v17 = v6;
    }
    while ( v25 < v3 );
    goto LABEL_41;
  }
  return v6;
}
