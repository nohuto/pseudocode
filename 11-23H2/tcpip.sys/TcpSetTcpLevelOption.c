/*
 * XREFs of TcpSetTcpLevelOption
 * Callers:
 *     TcpSetSockOptEndpoint
 *     TcpSetSockOptListener
 *     TcpSetSockOptTcb
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetTcpLevelOption(_BYTE *a1, unsigned int a2, char *a3, unsigned __int64 a4, bool *a5)
{
  bool v5; // r11
  _BYTE *v8; // r10
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  int v14; // ecx
  int v15; // eax
  unsigned int v16; // r9d
  bool v17; // zf
  char v19; // dl
  char v20; // r8
  int v21; // ecx
  unsigned int v22; // edx
  unsigned int v23; // edx
  char v24; // dl
  char v25; // dl
  char v26; // dl
  unsigned int v27; // eax
  char v28; // dl
  int v29; // r8d
  int v30; // ecx
  char v31; // al
  char v32; // dl
  unsigned int v33; // edx
  unsigned int v34; // edx
  unsigned int v35; // edx
  unsigned int v36; // edx
  unsigned int v37; // edx
  unsigned int v38; // edx
  unsigned int v39; // eax
  char v40; // al
  char v41; // cl
  char v42; // dl
  int v43; // ecx
  char v44; // al

  v5 = 0;
  v8 = a1;
  if ( a2 > 0xA )
  {
    v33 = a2 - 12;
    if ( v33 )
    {
      v34 = v33 - 1;
      if ( !v34 )
      {
        if ( !a4 )
        {
          return (unsigned int)-1073741306;
        }
        v42 = a1[35];
        v20 = *a3;
        v16 = 0;
        a1[35] = v42 & 0xEF | (v20 != 0 ? 0x10 : 0);
        LOBYTE(a1) = ~v42;
        LODWORD(a1) = (unsigned int)a1 >> 4;
        goto LABEL_20;
      }
      v35 = v34 - 1;
      if ( !v35 )
      {
        v16 = 0;
        if ( a4 < 4 )
        {
          return (unsigned int)-1073741306;
        }
        v14 = -1;
        if ( *(_DWORD *)a3 != -1 )
        {
          if ( *(_DWORD *)a3 < 0x14u )
          {
            return (unsigned int)-1073741811;
          }
          v14 = *(_DWORD *)a3;
        }
        v15 = *((_DWORD *)v8 + 3);
        *((_DWORD *)v8 + 3) = v14;
        goto LABEL_13;
      }
      v36 = v35 - 1;
      if ( !v36 )
      {
        if ( !a4 )
        {
          return (unsigned int)-1073741306;
        }
        v26 = a1[37];
        v20 = *a3;
        a1[37] = v26 & 0x7F | (v20 != 0 ? 0x80 : 0);
        goto LABEL_32;
      }
      v37 = v36 - 1;
      if ( !v37 )
      {
        if ( a4 < 4 )
        {
          return (unsigned int)-1073741306;
        }
        if ( *(_DWORD *)a3 <= 0xFFu )
        {
          v40 = *a3;
          v16 = 0;
          v41 = a1[31];
          v8[32] |= 0x40u;
          v17 = v41 == v40;
          v8[31] = v40;
          goto LABEL_14;
        }
        return (unsigned int)-1073741811;
      }
      v38 = v37 - 1;
      if ( !v38 )
      {
        if ( a4 < 4 )
        {
          return (unsigned int)-1073741306;
        }
        v39 = *(_DWORD *)a3;
        if ( *(_DWORD *)a3 )
        {
          if ( v39 <= 0x418937 )
          {
            v14 = 1000 * v39;
          }
          else
          {
            v14 = -1;
          }
          v15 = *((_DWORD *)v8 + 2);
          *((_DWORD *)v8 + 2) = v14;
          goto LABEL_42;
        }
        return (unsigned int)-1073741811;
      }
      if ( v38 != 1 )
      {
        return (unsigned int)-1073741637;
      }
    }
    else
    {
      if ( a4 < 4 )
      {
        return (unsigned int)-1073741306;
      }
      v43 = *(_DWORD *)a3;
      if ( *(_DWORD *)a3 > 7u )
      {
        return (unsigned int)-1073741585;
      }
      if ( (v8[32] & 7) != (_BYTE)v43 )
      {
        v5 = 1;
        v44 = v8[32] ^ (v43 ^ v8[32]) & 7;
        v8[32] = v44;
        if ( (v44 & 7) == 4 )
        {
          v8[33] |= 6u;
          v8[38] |= 0x20u;
        }
      }
    }
  }
  else
  {
    if ( a2 == 10 )
    {
      if ( !a4 )
      {
        return (unsigned int)-1073741306;
      }
      v32 = a1[33];
      v20 = *a3;
      v16 = 0;
      a1[33] = v32 & 0xFB | (v20 != 0 ? 4 : 0) | 2;
      LOBYTE(a1) = ~v32;
      LODWORD(a1) = (unsigned int)a1 >> 2;
      goto LABEL_20;
    }
    v9 = a2 - 1;
    if ( !v9 )
    {
      if ( !a4 )
      {
        return (unsigned int)-1073741306;
      }
      v19 = a1[33];
      v20 = *a3;
      v16 = 0;
      a1[33] = v19 & 0xDF | (v20 != 0 ? 0x20 : 0);
      LOBYTE(a1) = ~v19;
      LODWORD(a1) = (unsigned int)a1 >> 5;
      goto LABEL_20;
    }
    v10 = v9 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( !v12 )
        {
          return (unsigned int)-1073741637;
        }
        v13 = v12 - 1;
        if ( !v13 )
        {
          if ( a4 >= 4 )
          {
            v14 = -1;
            if ( *(_DWORD *)a3 != -1 )
            {
              v14 = 1000 * *(_DWORD *)a3;
            }
            v15 = *((_DWORD *)v8 + 3);
            *((_DWORD *)v8 + 3) = v14;
            goto LABEL_12;
          }
          return (unsigned int)-1073741306;
        }
        v22 = v13 - 1;
        if ( v22 )
        {
          v23 = v22 - 1;
          if ( v23 )
          {
            if ( v23 == 2 )
            {
              if ( !a4 )
              {
                return (unsigned int)-1073741306;
              }
              v24 = a1[35];
              v20 = *a3;
              v16 = 0;
              a1[35] = v24 & 0xF7 | (v20 != 0 ? 8 : 0);
              LOBYTE(a1) = ~v24;
              LODWORD(a1) = (unsigned int)a1 >> 3;
              goto LABEL_20;
            }
            return (unsigned int)-1073741637;
          }
          if ( !a4 )
          {
            return (unsigned int)-1073741306;
          }
          v25 = a1[33];
          v20 = *a3;
          v16 = 0;
          a1[33] = v25 & 0xBF | (v20 != 0 ? 0x40 : 0);
          LOBYTE(a1) = ~v25;
          LODWORD(a1) = (unsigned int)a1 >> 6;
LABEL_20:
          v21 = (unsigned __int8)a1 & 1;
LABEL_21:
          v17 = v21 == (v20 == 0);
          goto LABEL_14;
        }
        if ( !a4 )
        {
          return (unsigned int)-1073741306;
        }
        v26 = a1[33];
        v20 = *a3;
        a1[32] |= 0x20u;
        a1[33] = v26 & 0x7F | (v20 != 0 ? 0x80 : 0);
LABEL_32:
        v16 = 0;
        v21 = (unsigned __int8)~v26 >> 7;
        goto LABEL_21;
      }
      if ( a4 < 4 )
      {
        return (unsigned int)-1073741306;
      }
      v27 = *(_DWORD *)a3;
      if ( *(_DWORD *)a3 )
      {
        if ( v27 <= 0x418937 )
        {
          v14 = 1000 * v27;
        }
        else
        {
          v14 = -1;
        }
        v15 = *((_DWORD *)v8 + 1);
        *((_DWORD *)v8 + 1) = v14;
LABEL_42:
        v8[32] |= 0x40u;
LABEL_12:
        v16 = 0;
LABEL_13:
        v17 = v15 == v14;
LABEL_14:
        v5 = !v17;
        goto LABEL_15;
      }
      return (unsigned int)-1073741811;
    }
    if ( !a4 )
    {
      return (unsigned int)-1073741306;
    }
    v28 = a1[34];
    v29 = (v28 & 1) == 0;
    v30 = *a3 == 0;
    v5 = v29 != v30;
    v31 = v28 & 0xFE | (*a3 != 0);
    v8[34] = v31;
    if ( v29 != v30 && (v31 & 1) != 0 )
    {
      v8[33] |= 0x80u;
      v8[32] |= 0x20u;
    }
  }
  v16 = 0;
LABEL_15:
  if ( a5 )
  {
    *a5 = v5;
  }
  return v16;
}
