/*
 * XREFs of TcpSetSoLevelOption @ 0x1C0043B10
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00429C0 (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C0057768 (TcpSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C00A231C (TcpSetSockOptListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetSoLevelOption(_BYTE *a1, unsigned int a2, char *a3, unsigned __int64 a4, bool *a5)
{
  unsigned int v5; // r10d
  _BYTE *v6; // r11
  bool v7; // al
  int v8; // ecx
  int v9; // eax
  bool v10; // zf
  char v12; // r8
  char v13; // al
  int v14; // ecx
  char v15; // dl
  char v16; // dl
  char v17; // r8
  char v18; // al
  char v19; // dl
  char v20; // dl
  char v21; // dl

  v5 = 0;
  v6 = a1;
  v7 = 0;
  if ( a2 != 4098 )
  {
    switch ( a2 )
    {
      case 8u:
        if ( !a4 )
          return (unsigned int)-1073741306;
        v15 = a1[34];
        v12 = *a3;
        a1[34] = v15 & 0xFB | (v12 != 0 ? 4 : 0);
        LOBYTE(a1) = ~v15;
        LODWORD(a1) = (unsigned int)a1 >> 2;
        goto LABEL_16;
      case 0xFFFFFFFB:
        if ( !a4 )
          return (unsigned int)-1073741306;
        v12 = *a3;
        v13 = a1[34];
        a1[34] = v13 & 0x7F | (v12 != 0 ? 0x80 : 0);
        v14 = (unsigned __int8)~v13 >> 7;
LABEL_17:
        v10 = v14 == (v12 == 0);
        goto LABEL_6;
      case 0x3002u:
        if ( !a4 )
          return (unsigned int)-1073741306;
        v16 = a1[34];
        v12 = *a3;
        a1[34] = v16 & 0xEF | (v12 != 0 ? 0x10 : 0);
        LOBYTE(a1) = ~v16;
        LODWORD(a1) = (unsigned int)a1 >> 4;
        goto LABEL_16;
      case 4u:
        if ( !a4 )
          return (unsigned int)-1073741306;
        if ( (a1[37] & 8) == 0 )
        {
          v17 = *a3;
          v18 = a1[34];
          LOBYTE(a2) = ~v18;
          a1[34] = v18 & 0xBF | (v17 != 0 ? 0x40 : 0);
          v10 = ((a2 >> 6) & 1) == (v17 == 0);
          goto LABEL_6;
        }
        return (unsigned int)-1073741637;
      case 0x10u:
        if ( !a4 )
          return (unsigned int)-1073741306;
        v20 = a1[35];
        v12 = *a3;
        a1[35] = v20 & 0xDF | (v12 != 0 ? 0x20 : 0);
        break;
      case 0x100u:
        if ( !a4 )
          return (unsigned int)-1073741306;
        v21 = a1[34];
        v12 = *a3;
        a1[34] = v21 & 0xF7 | (v12 != 0 ? 8 : 0);
        LOBYTE(a1) = ~v21;
        LODWORD(a1) = (unsigned int)a1 >> 3;
        goto LABEL_16;
      case 0x3003u:
        if ( !a4 )
          return (unsigned int)-1073741306;
        v20 = a1[34];
        v12 = *a3;
        a1[34] = v20 & 0xDF | (v12 != 0 ? 0x20 : 0);
        break;
      case 0x3006u:
        if ( !a4 )
          return (unsigned int)-1073741306;
        if ( (a1[37] & 8) != 0 )
          return (unsigned int)-1073741637;
        v19 = a1[36];
        v12 = *a3;
        a1[36] = v19 & 0xFE | (v12 != 0);
        LOBYTE(a1) = ~v19;
LABEL_16:
        v14 = (unsigned __int8)a1 & 1;
        goto LABEL_17;
      default:
        return (unsigned int)-1073741637;
    }
    LOBYTE(a1) = ~v20;
    LODWORD(a1) = (unsigned int)a1 >> 5;
    goto LABEL_16;
  }
  if ( a4 < 4 )
    return (unsigned int)-1073741306;
  v8 = *(_DWORD *)a3;
  if ( *(_DWORD *)a3 > 0x3FFFFFFFu )
    return (unsigned int)-1073741811;
  if ( !v8 )
    goto LABEL_7;
  v9 = *(_DWORD *)v6;
  v6[32] |= 0x80u;
  v10 = v9 == v8;
  *(_DWORD *)v6 = v8;
LABEL_6:
  v7 = !v10;
LABEL_7:
  if ( a5 )
    *a5 = v7;
  return v5;
}
