/*
 * XREFs of TcpSetTcpLevelOption @ 0x1C0043A50
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00429C0 (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C0057768 (TcpSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C00A231C (TcpSetSockOptListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetTcpLevelOption(_BYTE *a1, unsigned int a2, char *a3, unsigned __int64 a4, bool *a5)
{
  unsigned int v5; // r10d
  _BYTE *v7; // r11
  bool v8; // bl
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  int v13; // ecx
  int v14; // eax
  bool v15; // zf
  char v17; // dl
  char v18; // r8
  int v19; // ecx
  unsigned int v20; // edx
  unsigned int v21; // edx
  char v22; // dl
  char v23; // dl
  char v24; // al
  unsigned int v25; // ecx
  char v26; // dl
  int v27; // r8d
  int v28; // ecx
  char v29; // al
  char v30; // dl
  unsigned int v31; // edx
  unsigned int v32; // edx
  unsigned int v33; // edx
  unsigned int v34; // edx
  unsigned int v35; // edx
  unsigned int v36; // edx
  unsigned int v37; // ecx
  char v38; // al
  char v39; // cl
  char v40; // dl
  char v41; // dl
  unsigned int v42; // ecx
  char v43; // al

  v5 = 0;
  v7 = a1;
  v8 = 0;
  if ( a2 <= 0xA )
  {
    if ( a2 == 10 )
    {
      if ( !a4 )
        return (unsigned int)-1073741306;
      v30 = a1[33];
      v18 = *a3;
      a1[33] = v30 & 0xFB | (v18 != 0 ? 4 : 0) | 2;
      LOBYTE(a1) = ~v30;
      LODWORD(a1) = (unsigned int)a1 >> 2;
      goto LABEL_18;
    }
    v9 = a2 - 1;
    if ( !v9 )
    {
      if ( !a4 )
        return (unsigned int)-1073741306;
      v17 = a1[33];
      v18 = *a3;
      a1[33] = v17 & 0xDF | (v18 != 0 ? 0x20 : 0);
      LOBYTE(a1) = ~v17;
      LODWORD(a1) = (unsigned int)a1 >> 5;
      goto LABEL_18;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      if ( a4 )
      {
        v26 = a1[34];
        v27 = (v26 & 1) == 0;
        v28 = *a3 == 0;
        v8 = v27 != v28;
        v29 = v26 & 0xFE | (*a3 != 0);
        v7[34] = v29;
        if ( v27 != v28 && (v29 & 1) != 0 )
        {
          v7[33] |= 0x80u;
          v7[32] |= 0x20u;
        }
        goto LABEL_13;
      }
      return (unsigned int)-1073741306;
    }
    v11 = v10 - 1;
    if ( v11 )
    {
      v12 = v11 - 2;
      if ( !v12 )
      {
        if ( a4 >= 4 )
        {
          v13 = -1;
          if ( *(_DWORD *)a3 != -1 )
            v13 = 1000 * *(_DWORD *)a3;
          goto LABEL_10;
        }
        return (unsigned int)-1073741306;
      }
      v20 = v12 - 1;
      if ( !v20 )
      {
        if ( !a4 )
          return (unsigned int)-1073741306;
        v18 = *a3;
        v24 = a1[33];
        a1[32] |= 0x20u;
        a1[33] = v24 & 0x7F | (v18 != 0 ? 0x80 : 0);
        v19 = (unsigned __int8)~v24 >> 7;
LABEL_19:
        v15 = v19 == (v18 == 0);
        goto LABEL_12;
      }
      v21 = v20 - 1;
      if ( v21 )
      {
        if ( v21 == 2 )
        {
          if ( !a4 )
            return (unsigned int)-1073741306;
          v22 = a1[35];
          v18 = *a3;
          a1[35] = v22 & 0xF7 | (v18 != 0 ? 8 : 0);
          LOBYTE(a1) = ~v22;
          LODWORD(a1) = (unsigned int)a1 >> 3;
          goto LABEL_18;
        }
        return (unsigned int)-1073741637;
      }
      if ( !a4 )
        return (unsigned int)-1073741306;
      v23 = a1[33];
      v18 = *a3;
      a1[33] = v23 & 0xBF | (v18 != 0 ? 0x40 : 0);
      LOBYTE(a1) = ~v23;
      LODWORD(a1) = (unsigned int)a1 >> 6;
LABEL_18:
      v19 = (unsigned __int8)a1 & 1;
      goto LABEL_19;
    }
    if ( a4 < 4 )
      return (unsigned int)-1073741306;
    v25 = *(_DWORD *)a3;
    if ( *(_DWORD *)a3 )
    {
      if ( v25 <= 0x418937 )
        v13 = 1000 * v25;
      else
        v13 = -1;
      v14 = *((_DWORD *)v7 + 1);
      *((_DWORD *)v7 + 1) = v13;
LABEL_39:
      v7[32] |= 0x40u;
      goto LABEL_11;
    }
    return (unsigned int)-1073741811;
  }
  v31 = a2 - 12;
  if ( !v31 )
  {
    if ( a4 >= 4 )
    {
      v42 = *(_DWORD *)a3;
      if ( *(_DWORD *)a3 > 7u )
        return (unsigned int)-1073741585;
      if ( (v7[32] & 7) != (_BYTE)v42 )
      {
        v8 = 1;
        v43 = v7[32] ^ (v42 ^ v7[32]) & 7;
        v7[32] = v43;
        if ( (v43 & 7) == 4 )
        {
          v7[33] |= 6u;
          v7[38] |= 0x80u;
        }
      }
      goto LABEL_13;
    }
    return (unsigned int)-1073741306;
  }
  v32 = v31 - 1;
  if ( !v32 )
  {
    if ( !a4 )
      return (unsigned int)-1073741306;
    v41 = a1[35];
    v18 = *a3;
    a1[35] = v41 & 0xEF | (v18 != 0 ? 0x10 : 0);
    LOBYTE(a1) = ~v41;
    LODWORD(a1) = (unsigned int)a1 >> 4;
    goto LABEL_18;
  }
  v33 = v32 - 1;
  if ( !v33 )
  {
    if ( a4 < 4 )
      return (unsigned int)-1073741306;
    v13 = -1;
    if ( *(_DWORD *)a3 != -1 )
    {
      if ( *(_DWORD *)a3 < 0x14u )
        return (unsigned int)-1073741811;
      v13 = *(_DWORD *)a3;
    }
LABEL_10:
    v14 = *((_DWORD *)v7 + 3);
    *((_DWORD *)v7 + 3) = v13;
LABEL_11:
    v15 = v14 == v13;
LABEL_12:
    v8 = !v15;
    goto LABEL_13;
  }
  v34 = v33 - 1;
  if ( !v34 )
  {
    if ( !a4 )
      return (unsigned int)-1073741306;
    v40 = a1[38];
    v18 = *a3;
    a1[38] = v40 & 0xFE | (v18 != 0);
    LOBYTE(a1) = ~v40;
    goto LABEL_18;
  }
  v35 = v34 - 1;
  if ( !v35 )
  {
    if ( a4 < 4 )
      return (unsigned int)-1073741306;
    if ( *(_DWORD *)a3 <= 0xFFu )
    {
      v38 = *a3;
      v39 = a1[31];
      v7[32] |= 0x40u;
      v15 = v39 == v38;
      v7[31] = v38;
      goto LABEL_12;
    }
    return (unsigned int)-1073741811;
  }
  v36 = v35 - 1;
  if ( !v36 )
  {
    if ( a4 < 4 )
      return (unsigned int)-1073741306;
    v37 = *(_DWORD *)a3;
    if ( *(_DWORD *)a3 )
    {
      if ( v37 <= 0x418937 )
        v13 = 1000 * v37;
      else
        v13 = -1;
      v14 = *((_DWORD *)v7 + 2);
      *((_DWORD *)v7 + 2) = v13;
      goto LABEL_39;
    }
    return (unsigned int)-1073741811;
  }
  if ( v36 != 1 )
    return (unsigned int)-1073741637;
LABEL_13:
  if ( a5 )
    *a5 = v8;
  return v5;
}
