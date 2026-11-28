/*
 * XREFs of rijndaelKeySched @ 0x1C006E684
 * Callers:
 *     aeskey @ 0x1C006DBC4 (aeskey.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 */

char __fastcall rijndaelKeySched(void *Src, __int64 a2, int a3)
{
  __int64 v3; // rbx
  int v5; // r12d
  __int64 v6; // rax
  int v7; // edi
  __int64 v8; // rdx
  int v9; // r11d
  __int64 v10; // r9
  __int64 v11; // r10
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // rax
  int v15; // eax
  int v16; // eax
  int v17; // esi
  __int64 v18; // r10
  __int64 v19; // r9
  _BYTE *v20; // r14
  char v21; // cl
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  int v25; // eax
  int v26; // eax
  __int64 v27; // rcx
  int v28; // eax
  __int64 v29; // rax
  _BYTE v31[4]; // [rsp+1Ch] [rbp-34h]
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

  v3 = a3;
  v5 = a3 - 6;
  LOBYTE(v6) = (unsigned __int8)memmove(v32, Src, 4 * (a3 - 6));
  v7 = 0;
  v8 = v3 - 6;
  v9 = 0;
  if ( v3 - 6 > 0 )
  {
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    do
    {
      if ( v7 >= (int)v3 + 1 )
        break;
      while ( v10 < v8 && v12 < 4 )
      {
        v13 = *(_DWORD *)&v32[4 * v10++];
        *(_DWORD *)(a2 + 4 * (v12 + 4 * v11)) = v13;
        ++v9;
        ++v12;
      }
      v14 = v11 + 1;
      if ( v12 != 4 )
        v14 = v11;
      v11 = v14;
      v15 = v7 + 1;
      if ( v12 != 4 )
        v15 = v7;
      v7 = v15;
      v16 = 0;
      if ( v12 != 4 )
        v16 = v9;
      v9 = v16;
      v6 = 0LL;
      if ( v12 != 4 )
        v6 = v12;
      v12 = v6;
    }
    while ( v10 < v8 );
  }
  v17 = v3 + 1;
  v18 = v7;
  if ( v7 < (__int64)((int)v3 + 1) )
  {
    v19 = v9;
    v20 = &rcon;
    do
    {
      v32[0] ^= S[(unsigned __int8)v31[4 * v8 + 1]];
      v21 = *v20 ^ v32[0];
      v20 += 4;
      v33 ^= S[(unsigned __int8)v31[4 * v8 + 2]];
      v34 ^= S[(unsigned __int8)v31[4 * v8 + 3]];
      v6 = (unsigned __int8)v31[4 * v8];
      v32[0] = v21;
      v22 = 1LL;
      LOBYTE(v6) = S[v6];
      v35 ^= v6;
      if ( v5 == 8 )
      {
        do
        {
          *(_DWORD *)&v32[4 * v22] ^= *(_DWORD *)&v31[4 * v22];
          ++v22;
        }
        while ( v22 < 4 );
        v24 = 5LL;
        v40 ^= S[v36];
        v41 ^= S[v37];
        v42 ^= S[v38];
        LOBYTE(v6) = S[v39];
        v43 ^= v6;
        if ( v8 > 5 )
        {
          do
          {
            LODWORD(v6) = *(_DWORD *)&v31[4 * v24];
            *(_DWORD *)&v32[4 * v24++] ^= v6;
          }
          while ( v24 < v8 );
LABEL_23:
          v23 = 0LL;
          do
          {
            if ( v7 >= v17 )
              break;
            while ( v23 < v8 && v19 < 4 )
            {
              v25 = *(_DWORD *)&v32[4 * v23++];
              *(_DWORD *)(a2 + 4 * (v19 + 4 * v18)) = v25;
              ++v9;
              ++v19;
            }
            v26 = v7 + 1;
            v27 = v19;
            if ( v19 != 4 )
              v26 = v7;
            v7 = v26;
            v28 = 0;
            if ( v19 != 4 )
              v28 = v9;
            v9 = v28;
            v29 = 0LL;
            if ( v19 != 4 )
              v29 = v19;
            v19 = v29;
            v6 = v18 + 1;
            if ( v27 != 4 )
              v6 = v18;
            v18 = v6;
          }
          while ( v23 < v8 );
          continue;
        }
      }
      else if ( v8 > 1 )
      {
        do
        {
          LODWORD(v6) = *(_DWORD *)&v31[4 * v22];
          *(_DWORD *)&v32[4 * v22++] ^= v6;
        }
        while ( v22 < v8 );
      }
      if ( v8 > 0 )
        goto LABEL_23;
    }
    while ( v18 < v17 );
  }
  return v6;
}
