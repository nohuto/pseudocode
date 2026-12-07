/*
 * XREFs of TcpSetSioLevelOption
 * Callers:
 *     TcpSetSockOptEndpoint
 *     TcpSetSockOptListener
 *     TcpSetSockOptTcb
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
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  char v13; // al
  int v14; // r9d
  int v15; // edx
  char v16; // cl
  __int16 v17; // r11
  char v18; // r9
  __int16 v19; // ax
  __int16 v20; // dx
  __int16 v21; // ax
  char v22; // al
  char v23; // dl
  char v24; // al
  char v25; // al
  bool v26; // zf
  int v27; // r9d
  char v28; // dl
  char v29; // al
  __int16 v30; // cx
  int v31; // r9d
  unsigned int v32; // eax
  char v33; // al
  unsigned __int8 v34; // al
  char v35; // r11
  char v36; // al
  char v37; // al
  char v38; // dl
  char v39; // al

  v8 = 0;
  if ( a2 <= 0x9800012C )
  {
    if ( a2 == -1744830164 )
    {
      if ( a4 < 8 )
      {
        return (unsigned int)-1073741306;
      }
      v9 = -1073741637;
      if ( *(_DWORD *)a3 <= 1u )
      {
        v34 = *(_BYTE *)(a1 + 35);
        if ( *((_DWORD *)a3 + 1) < 0x6000000u )
        {
          v35 = (unsigned __int8)~v34 >> 7;
          v36 = v34 & 0x7F;
        }
        else
        {
          v35 = v34 >> 7;
          v36 = v34 | 0x80;
        }
        *(_BYTE *)(a1 + 35) = v36;
        v9 = 0;
        v8 = v35 ^ 1;
      }
      if ( (*(_DWORD *)a3 & 0xFFFFFFFD) == 0 )
      {
        v11 = *((_DWORD *)a3 + 1);
        if ( v11 < 0x6020000 )
        {
          v37 = *(_BYTE *)(a1 + 32);
          v38 = v37 & 0x18;
          if ( v11 < 0x6000000 )
          {
            if ( !v38 || (v8 = 0, v38 == 16) )
            {
              v8 = 1;
            }
            v39 = v37 & 0xE7 | 8;
          }
          else
          {
            if ( !v38 || (v8 = 0, v38 == 8) )
            {
              v8 = 1;
            }
            v39 = v37 & 0xE7 | 0x10;
          }
          *(_BYTE *)(a1 + 32) = v39;
        }
        else
        {
          *(_BYTE *)(a1 + 36) |= 0x10u;
        }
        v9 = 0;
      }
    }
    else
    {
      if ( a2 > 0x98000013 )
      {
        if ( a2 != -1744830441 )
        {
          switch ( a2 )
          {
            case 0x98000018:
              if ( a4 < 4 )
              {
                return (unsigned int)-1073741306;
              }
              v27 = *(_BYTE *)(a1 + 37) & 7;
              if ( *(int *)a3 >= 3 )
              {
                return (unsigned int)-1073741811;
              }
              v28 = *(_BYTE *)(a1 + 37) ^ (*(_DWORD *)a3 ^ *(_BYTE *)(a1 + 37)) & 7;
              *(_BYTE *)(a1 + 37) = v28;
              if ( (v28 & 7u) < 2 )
              {
                v29 = *(_BYTE *)(a1 + 32);
                if ( (v29 & 7) == 0 )
                {
                  *(_BYTE *)(a1 + 33) |= 6u;
                  *(_BYTE *)(a1 + 38) |= 0x20u;
                  *(_BYTE *)(a1 + 32) = v29 & 0xF8 | 4;
                }
              }
              v26 = (v28 & 7) == v27;
              break;
            case 0x98000016:
              v30 = 4;
              if ( a4 < 4 )
              {
                return (unsigned int)-1073741306;
              }
              v31 = *(unsigned __int8 *)(a1 + 26);
              v32 = *(_DWORD *)a3;
              if ( TcpipIsServerSKU )
              {
                if ( v32 > 0xFE )
                {
                  return (unsigned int)-1073741811;
                }
              }
              else if ( v32 > 1 && v32 != 254 )
              {
                return (unsigned int)-1073741811;
              }
              *(_BYTE *)(a1 + 26) = v32;
              if ( (_BYTE)v32 && (unsigned __int8)v32 != 1 )
              {
                switch ( (unsigned __int8)v32 )
                {
                  case 2u:
                    v30 = 16;
                    break;
                  case 3u:
                    v30 = 32;
                    break;
                  case 4u:
                    v30 = 64;
                    break;
                }
              }
              else
              {
                v30 = 10;
              }
              *(_WORD *)(a1 + 22) = v30;
              v26 = v31 == (unsigned __int8)v32;
              break;
            case 0x98000014:
              goto LABEL_3;
            case 0x980000E6:
              if ( a4 >= 4 )
              {
                v10 = *(_DWORD *)a3;
                v8 = *(_DWORD *)a3 != *(unsigned __int8 *)(a1 + 30);
                if ( !*(_DWORD *)a3 )
                {
                  *(_BYTE *)(a1 + 30) = 0;
                  goto LABEL_3;
                }
                if ( v10 <= 0x40 && ((v10 - 1) & v10) == 0 )
                {
                  *(_BYTE *)(a1 + 30) = v10;
                  goto LABEL_3;
                }
                return (unsigned int)-1073741811;
              }
              return (unsigned int)-1073741306;
            default:
              return (unsigned int)-1073741637;
          }
LABEL_85:
          v8 = !v26;
          goto LABEL_3;
        }
        if ( !a4 )
        {
          return (unsigned int)-1073741306;
        }
        if ( (unsigned __int8)*a3 >= 2u )
        {
          return (unsigned int)-1073741811;
        }
        v23 = *(_BYTE *)(a1 + 27);
        v24 = *(_BYTE *)(a1 + 36);
        if ( *a3 )
        {
          *(_BYTE *)(a1 + 36) = v24 | 0x20;
          v25 = *a3;
          *(_BYTE *)(a1 + 27) = *a3;
          v26 = v23 == v25;
          goto LABEL_85;
        }
        *(_BYTE *)(a1 + 36) = v24 & 0xDF;
LABEL_50:
        v8 = 1;
        goto LABEL_3;
      }
      switch ( a2 )
      {
        case 0x98000013:
          goto LABEL_3;
        case 0x98000004:
          if ( a4 >= 0xC )
          {
            if ( *(_DWORD *)a3 == 1 )
            {
              v13 = *(_BYTE *)(a1 + 34);
              v14 = *((_DWORD *)a3 + 2);
              v15 = *((_DWORD *)a3 + 1);
              if ( (v13 & 4) == 0 || *(_DWORD *)(a1 + 4) != v15 || *(_DWORD *)(a1 + 8) != v14 )
              {
                v8 = 1;
              }
              *(_DWORD *)(a1 + 4) = v15;
              *(_BYTE *)(a1 + 34) = v13 | 4;
              *(_BYTE *)(a1 + 32) |= 0x40u;
              *(_DWORD *)(a1 + 8) = v14;
            }
            else
            {
              v33 = *(_BYTE *)(a1 + 34);
              *(_BYTE *)(a1 + 34) = v33 & 0xFB;
              v8 = (v33 & 4) != 0;
            }
            goto LABEL_3;
          }
          return (unsigned int)-1073741306;
        case 0x98000011:
          v16 = 4;
          if ( a4 < 4 )
          {
            return (unsigned int)-1073741306;
          }
          v17 = *(_WORD *)(a1 + 20);
          v18 = *(_BYTE *)(a1 + 29);
          if ( a5 )
          {
            if ( a6 < 4 )
            {
              return (unsigned int)-1073741306;
            }
            *(_WORD *)a5 = v17;
            *(_BYTE *)(a5 + 2) = v18;
          }
          v19 = *(_WORD *)a3;
          if ( *(_WORD *)a3 == 0xFFFF )
          {
            goto LABEL_44;
          }
          if ( !v19 )
          {
            v21 = 1000;
            goto LABEL_43;
          }
          if ( (unsigned __int16)v19 > 0x12Cu )
          {
            v20 = 3000;
            if ( (unsigned __int16)v19 >= 0xBB8u )
            {
LABEL_42:
              v21 = v20;
LABEL_43:
              *(_WORD *)a3 = v21;
              *(_WORD *)(a1 + 20) = v21;
LABEL_44:
              v22 = a3[2];
              if ( v22 != -1 )
              {
                if ( v22 )
                {
                  v16 = a3[2];
                  if ( v22 == -2 )
                  {
                    a3[2] = 0;
                    v16 = 0;
                  }
                }
                else
                {
                  a3[2] = 4;
                }
                *(_BYTE *)(a1 + 29) = v16;
              }
              if ( v17 == *(_WORD *)a3 )
              {
                v8 = 0;
                if ( v18 == a3[2] )
                {
                  goto LABEL_3;
                }
              }
              goto LABEL_50;
            }
          }
          else
          {
            v19 = 300;
          }
          v20 = v19;
          goto LABEL_42;
        case 0x58000028u:
          goto LABEL_3;
      }
      if ( a2 != -1744830448 )
      {
        if ( a2 != -1744830446 )
        {
          return (unsigned int)-1073741637;
        }
        *(_BYTE *)(a1 + 36) |= 8u;
        goto LABEL_50;
      }
      v9 = a4 == 0 ? 0xC0000206 : 0;
    }
    if ( (v9 & 0x80000000) != 0 )
    {
      return v9;
    }
    goto LABEL_23;
  }
  if ( a2 != -671088601 )
  {
    return (unsigned int)-1073741637;
  }
LABEL_3:
  v9 = 0;
LABEL_23:
  if ( a7 )
  {
    *a7 = v8;
  }
  return v9;
}
