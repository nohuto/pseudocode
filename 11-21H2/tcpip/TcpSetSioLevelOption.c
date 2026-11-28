/*
 * XREFs of TcpSetSioLevelOption @ 0x1C004338C
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00429C0 (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C0057768 (TcpSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C00A231C (TcpSetSockOptListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetSioLevelOption(
        __int64 a1,
        unsigned int a2,
        char *a3,
        unsigned __int64 a4,
        __int64 a5,
        unsigned __int64 a6,
        char *a7)
{
  char v8; // r11
  unsigned int v9; // ecx
  unsigned int v11; // ecx
  char v12; // al
  int v13; // edx
  int v14; // r9d
  unsigned int v15; // eax
  unsigned int v16; // edx
  char v17; // cl
  __int16 v18; // r11
  char v19; // r9
  __int16 v20; // ax
  __int16 v21; // dx
  __int16 v22; // ax
  char v23; // al
  char v24; // dl
  char v25; // al
  char v26; // al
  bool v27; // zf
  __int16 v28; // cx
  char v29; // r9
  unsigned int v30; // eax
  char v31; // al
  int v32; // r9d
  char v33; // dl
  char v34; // al
  unsigned __int8 v35; // al
  char v36; // r11
  char v37; // al
  char v38; // al
  char v39; // al

  v8 = 0;
  if ( a2 <= 0x98000016 )
  {
    if ( a2 == -1744830442 )
    {
      v28 = 4;
      if ( a4 < 4 )
        return (unsigned int)-1073741306;
      v29 = *(_BYTE *)(a1 + 26);
      v30 = *(_DWORD *)a3;
      if ( TcpipIsServerSKU )
      {
        if ( v30 > 0xFE )
          return (unsigned int)-1073741811;
      }
      else if ( v30 > 1 && v30 != 254 )
      {
        return (unsigned int)-1073741811;
      }
      *(_BYTE *)(a1 + 26) = v30;
      if ( (unsigned __int8)v30 > 1u )
      {
        switch ( (_BYTE)v30 )
        {
          case 2:
            v28 = 16;
            break;
          case 3:
            v28 = 32;
            break;
          case 4:
            v28 = 64;
            break;
        }
      }
      else
      {
        v28 = 10;
      }
      *(_WORD *)(a1 + 22) = v28;
      v27 = v29 == (char)v30;
LABEL_53:
      v8 = !v27;
      goto LABEL_3;
    }
    if ( a2 == -1744830460 )
    {
      if ( a4 >= 0xC )
      {
        if ( *(_DWORD *)a3 == 1 )
        {
          v12 = *(_BYTE *)(a1 + 34);
          v13 = *((_DWORD *)a3 + 2);
          v14 = *((_DWORD *)a3 + 1);
          if ( (v12 & 4) == 0 || *(_DWORD *)(a1 + 4) != v14 || *(_DWORD *)(a1 + 8) != v13 )
            v8 = 1;
          *(_DWORD *)(a1 + 8) = v13;
          *(_BYTE *)(a1 + 34) = v12 | 4;
          *(_BYTE *)(a1 + 32) |= 0x40u;
          *(_DWORD *)(a1 + 4) = v14;
        }
        else
        {
          v31 = *(_BYTE *)(a1 + 34);
          *(_BYTE *)(a1 + 34) = v31 & 0xFB;
          v8 = (v31 & 4) != 0;
        }
        goto LABEL_3;
      }
      return (unsigned int)-1073741306;
    }
    if ( a2 != -1744830447 )
    {
      if ( a2 == 1476395048 )
        goto LABEL_3;
      if ( a2 == -1744830448 )
      {
        v9 = a4 == 0 ? 0xC0000206 : 0;
        goto LABEL_29;
      }
      if ( a2 != -1744830446 )
      {
        if ( a2 > 0x98000012 && a2 <= 0x98000014 )
          goto LABEL_3;
        return (unsigned int)-1073741637;
      }
      *(_BYTE *)(a1 + 36) |= 8u;
LABEL_48:
      v8 = 1;
      goto LABEL_3;
    }
    v17 = 4;
    if ( a4 < 4 )
      return (unsigned int)-1073741306;
    v18 = *(_WORD *)(a1 + 20);
    v19 = *(_BYTE *)(a1 + 29);
    if ( a5 )
    {
      if ( a6 < 4 )
        return (unsigned int)-1073741306;
      *(_WORD *)a5 = v18;
      *(_BYTE *)(a5 + 2) = v19;
    }
    v20 = *(_WORD *)a3;
    if ( *(_WORD *)a3 == 0xFFFF )
    {
LABEL_42:
      v23 = a3[2];
      if ( v23 != -1 )
      {
        if ( v23 )
        {
          v17 = a3[2];
          if ( v23 == -2 )
          {
            a3[2] = 0;
            v17 = 0;
          }
        }
        else
        {
          a3[2] = 4;
        }
        *(_BYTE *)(a1 + 29) = v17;
      }
      if ( v18 == *(_WORD *)a3 )
      {
        v8 = 0;
        if ( v19 == a3[2] )
          goto LABEL_3;
      }
      goto LABEL_48;
    }
    if ( !v20 )
    {
      v22 = 1000;
      goto LABEL_41;
    }
    if ( (unsigned __int16)v20 > 0x12Cu )
    {
      v21 = 3000;
      if ( (unsigned __int16)v20 >= 0xBB8u )
      {
LABEL_40:
        v22 = v21;
LABEL_41:
        *(_WORD *)a3 = v22;
        *(_WORD *)(a1 + 20) = v22;
        goto LABEL_42;
      }
    }
    else
    {
      v20 = 300;
    }
    v21 = v20;
    goto LABEL_40;
  }
  if ( a2 != -671088601 )
  {
    if ( a2 == -1744830234 )
    {
      if ( a4 >= 4 )
      {
        v11 = *(_DWORD *)a3;
        v8 = *(_DWORD *)a3 != *(unsigned __int8 *)(a1 + 30);
        if ( !*(_DWORD *)a3 )
        {
          *(_BYTE *)(a1 + 30) = 0;
          goto LABEL_3;
        }
        if ( v11 <= 0x40 && ((v11 - 1) & v11) == 0 )
        {
          *(_BYTE *)(a1 + 30) = v11;
          goto LABEL_3;
        }
        return (unsigned int)-1073741811;
      }
      return (unsigned int)-1073741306;
    }
    if ( a2 != -1744830441 )
    {
      if ( a2 == -1744830164 )
      {
        if ( a4 < 8 )
          return (unsigned int)-1073741306;
        v15 = *(_DWORD *)a3;
        v9 = -1073741637;
        if ( *(_DWORD *)a3 == 1 || !v15 )
        {
          v35 = *(_BYTE *)(a1 + 35);
          if ( *((_DWORD *)a3 + 1) < 0x6000000u )
          {
            v36 = (unsigned __int8)~v35 >> 7;
            v37 = v35 & 0x7F;
          }
          else
          {
            v36 = v35 >> 7;
            v37 = v35 | 0x80;
          }
          *(_BYTE *)(a1 + 35) = v37;
          v9 = 0;
          v15 = *(_DWORD *)a3;
          v8 = v36 ^ 1;
        }
        if ( (v15 & 0xFFFFFFFD) == 0 )
        {
          v16 = *((_DWORD *)a3 + 1);
          if ( v16 < 0x6020000 )
          {
            v38 = *(_BYTE *)(a1 + 32);
            if ( v16 < 0x6000000 )
            {
              v8 = (*(_BYTE *)(a1 + 32) & 8) == 0;
              v39 = v38 & 0xE7 | 8;
            }
            else
            {
              v8 = (*(_BYTE *)(a1 + 32) & 0x10) == 0;
              v39 = v38 & 0xE7 | 0x10;
            }
            *(_BYTE *)(a1 + 32) = v39;
          }
          else
          {
            *(_BYTE *)(a1 + 36) |= 0x10u;
          }
          v9 = 0;
        }
LABEL_29:
        if ( (v9 & 0x80000000) != 0 )
          return v9;
        goto LABEL_4;
      }
      if ( a2 == -1744830440 )
      {
        if ( a4 < 4 )
          return (unsigned int)-1073741306;
        v32 = *(_BYTE *)(a1 + 37) & 7;
        if ( *(int *)a3 >= 3 )
          return (unsigned int)-1073741811;
        v33 = *(_BYTE *)(a1 + 37) ^ (*(_DWORD *)a3 ^ *(_BYTE *)(a1 + 37)) & 7;
        *(_BYTE *)(a1 + 37) = v33;
        if ( (v33 & 7u) < 2 )
        {
          v34 = *(_BYTE *)(a1 + 32);
          if ( (v34 & 7) == 0 )
          {
            *(_BYTE *)(a1 + 33) |= 6u;
            *(_BYTE *)(a1 + 38) |= 0x80u;
            *(_BYTE *)(a1 + 32) = v34 & 0xF8 | 4;
          }
        }
        v27 = (v33 & 7) == v32;
        goto LABEL_53;
      }
      return (unsigned int)-1073741637;
    }
    if ( !a4 )
      return (unsigned int)-1073741306;
    if ( (unsigned __int8)*a3 >= 2u )
      return (unsigned int)-1073741811;
    v24 = *(_BYTE *)(a1 + 27);
    v25 = *(_BYTE *)(a1 + 36);
    if ( *a3 )
    {
      *(_BYTE *)(a1 + 36) = v25 | 0x20;
      v26 = *a3;
      *(_BYTE *)(a1 + 27) = *a3;
      v27 = v24 == v26;
      goto LABEL_53;
    }
    *(_BYTE *)(a1 + 36) = v25 & 0xDF;
    goto LABEL_48;
  }
LABEL_3:
  v9 = 0;
LABEL_4:
  if ( a7 )
    *a7 = v8;
  return v9;
}
