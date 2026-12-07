/*
 * XREFs of TcpSetSoLevelOption
 * Callers:
 *     TcpSetSockOptEndpoint
 *     TcpSetSockOptListener
 *     TcpSetSockOptTcb
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetSoLevelOption(_BYTE *a1, unsigned int a2, int *a3, unsigned __int64 a4, bool *a5)
{
  bool v5; // al
  _BYTE *v6; // r10
  int v7; // ecx
  int v8; // eax
  unsigned int v9; // r9d
  char v11; // r8
  char v12; // al
  int v13; // ecx
  char v14; // dl
  bool v15; // zf
  char v16; // dl
  char v17; // r8
  char v18; // al
  char v19; // dl
  char v20; // dl
  char v21; // dl

  v5 = 0;
  v6 = a1;
  switch ( a2 )
  {
    case 0x1002u:
      if ( a4 >= 4 )
      {
        v7 = *a3;
        if ( (unsigned int)*a3 > 0x3FFFFFFF )
        {
          return (unsigned int)-1073741811;
        }
        if ( v7 )
        {
          v8 = *(_DWORD *)v6;
          v6[32] |= 0x80u;
          *(_DWORD *)v6 = v7;
          v5 = v8 != v7;
        }
        v9 = 0;
        goto LABEL_7;
      }
      return (unsigned int)-1073741306;
    case 8u:
      if ( !a4 )
      {
        return (unsigned int)-1073741306;
      }
      v14 = a1[34];
      v11 = *(_BYTE *)a3;
      v9 = 0;
      a1[34] = v14 & 0xFB | (v11 != 0 ? 4 : 0);
      LOBYTE(a1) = ~v14;
      LODWORD(a1) = (unsigned int)a1 >> 2;
      goto LABEL_16;
    case 0xFFFFFFFB:
      if ( !a4 )
      {
        return (unsigned int)-1073741306;
      }
      v11 = *(_BYTE *)a3;
      v12 = a1[34];
      v9 = 0;
      a1[34] = v12 & 0x7F | (v11 != 0 ? 0x80 : 0);
      v13 = (unsigned __int8)~v12 >> 7;
      goto LABEL_17;
    case 0x3002u:
      if ( !a4 )
      {
        return (unsigned int)-1073741306;
      }
      v16 = a1[34];
      v11 = *(_BYTE *)a3;
      v9 = 0;
      a1[34] = v16 & 0xEF | (v11 != 0 ? 0x10 : 0);
      LOBYTE(a1) = ~v16;
      LODWORD(a1) = (unsigned int)a1 >> 4;
      goto LABEL_16;
    case 4u:
      if ( !a4 )
      {
        return (unsigned int)-1073741306;
      }
      if ( (a1[37] & 8) == 0 )
      {
        v17 = *(_BYTE *)a3;
        v18 = a1[34];
        LOBYTE(a2) = ~v18;
        v9 = 0;
        a1[34] = v18 & 0xBF | (v17 != 0 ? 0x40 : 0);
        v15 = ((a2 >> 6) & 1) == (v17 == 0);
        goto LABEL_18;
      }
      return (unsigned int)-1073741637;
    case 0x10u:
      if ( !a4 )
      {
        return (unsigned int)-1073741306;
      }
      v20 = a1[35];
      v11 = *(_BYTE *)a3;
      a1[35] = v20 & 0xDF | (v11 != 0 ? 0x20 : 0);
LABEL_37:
      v9 = 0;
      LOBYTE(a1) = ~v20;
      LODWORD(a1) = (unsigned int)a1 >> 5;
      goto LABEL_16;
    case 0x100u:
      if ( !a4 )
      {
        return (unsigned int)-1073741306;
      }
      v21 = a1[34];
      v11 = *(_BYTE *)a3;
      v9 = 0;
      a1[34] = v21 & 0xF7 | (v11 != 0 ? 8 : 0);
      LOBYTE(a1) = ~v21;
      LODWORD(a1) = (unsigned int)a1 >> 3;
      goto LABEL_16;
    case 0x3003u:
      if ( !a4 )
      {
        return (unsigned int)-1073741306;
      }
      v20 = a1[34];
      v11 = *(_BYTE *)a3;
      a1[34] = v20 & 0xDF | (v11 != 0 ? 0x20 : 0);
      goto LABEL_37;
  }
  if ( a2 != 12294 )
  {
    return (unsigned int)-1073741637;
  }
  if ( !a4 )
  {
    return (unsigned int)-1073741306;
  }
  if ( (a1[37] & 8) != 0 )
  {
    return (unsigned int)-1073741637;
  }
  v19 = a1[36];
  v11 = *(_BYTE *)a3;
  a1[36] = v19 & 0xFE | (v11 != 0);
  v9 = 0;
  LOBYTE(a1) = ~v19;
LABEL_16:
  v13 = (unsigned __int8)a1 & 1;
LABEL_17:
  v15 = v13 == (v11 == 0);
LABEL_18:
  v5 = !v15;
LABEL_7:
  if ( a5 )
  {
    *a5 = v5;
  }
  return v9;
}
