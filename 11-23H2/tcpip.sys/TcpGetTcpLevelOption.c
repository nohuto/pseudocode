/*
 * XREFs of TcpGetTcpLevelOption
 * Callers:
 *     TcpGetSockOptEndpoint
 *     TcpGetSockOptListener
 *     TcpGetSockOptTcb
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpGetTcpLevelOption(__int64 a1, unsigned int a2, _BYTE *a3, unsigned __int64 a4, _QWORD *a5)
{
  unsigned __int8 v6; // al
  char v7; // al
  char v9; // al
  __int64 v10; // kr00_8
  int v11; // edx
  int v12; // eax
  unsigned int v13; // r9d

  if ( a2 > 0xA )
  {
    if ( a2 == 12 )
    {
      if ( a4 < 4 )
      {
        return 3221225990LL;
      }
      v12 = *(_BYTE *)(a1 + 32) & 7;
      goto LABEL_58;
    }
    if ( a2 != 13 )
    {
      if ( a2 != 14 )
      {
        if ( a2 == 15 )
        {
          if ( a4 )
          {
            v6 = *(_BYTE *)(a1 + 37);
LABEL_8:
            v7 = v6 >> 7;
LABEL_9:
            *a3 = v7;
            *a5 = 1LL;
            return 0LL;
          }
          return 3221225990LL;
        }
        if ( a2 != 16 )
        {
          if ( a2 != 17 )
          {
            if ( a2 - 18 < 2 )
            {
              return 0LL;
            }
            return 3221225659LL;
          }
          if ( a4 >= 4 )
          {
            v10 = 274877907LL * *(unsigned int *)(a1 + 8);
            goto LABEL_33;
          }
          return 3221225990LL;
        }
        if ( a4 < 4 )
        {
          return 3221225990LL;
        }
        v12 = *(unsigned __int8 *)(a1 + 31);
LABEL_58:
        *(_DWORD *)a3 = v12;
        goto LABEL_59;
      }
      goto LABEL_50;
    }
    if ( !a4 )
    {
      return 3221225990LL;
    }
    v9 = *(_BYTE *)(a1 + 35) >> 4;
LABEL_24:
    v7 = v9 & 1;
    goto LABEL_9;
  }
  switch ( a2 )
  {
    case 0xAu:
      if ( !a4 )
      {
        return 3221225990LL;
      }
      v9 = *(_BYTE *)(a1 + 33) >> 2;
      goto LABEL_24;
    case 1u:
      if ( !a4 )
      {
        return 3221225990LL;
      }
      v9 = *(_BYTE *)(a1 + 33) >> 5;
      goto LABEL_24;
    case 2u:
      if ( !a4 )
      {
        return 3221225990LL;
      }
      v9 = *(_BYTE *)(a1 + 34);
      goto LABEL_24;
    case 3u:
      if ( a4 < 4 )
      {
        return 3221225990LL;
      }
      v10 = 274877907LL * *(unsigned int *)(a1 + 4);
LABEL_33:
      v11 = HIDWORD(v10) >> 6;
LABEL_35:
      *(_DWORD *)a3 = v11;
LABEL_59:
      *a5 = 4LL;
      return 0LL;
  }
  if ( a2 != 4 )
  {
    switch ( a2 )
    {
      case 5u:
LABEL_50:
        if ( a4 < 4 )
        {
          return 3221225990LL;
        }
        v13 = *(_DWORD *)(a1 + 12);
        v11 = -1;
        if ( v13 == -1 )
        {
          goto LABEL_35;
        }
        if ( a2 != 5 )
        {
          v11 = *(_DWORD *)(a1 + 12);
          goto LABEL_35;
        }
        v10 = 274877907LL * v13;
        goto LABEL_33;
      case 6u:
        if ( a4 )
        {
          v6 = *(_BYTE *)(a1 + 33);
          goto LABEL_8;
        }
        return 3221225990LL;
      case 7u:
        if ( !a4 )
        {
          return 3221225990LL;
        }
        v9 = *(_BYTE *)(a1 + 33) >> 6;
        goto LABEL_24;
      case 8u:
        if ( !a4 )
        {
          return 3221225990LL;
        }
        v9 = *(_BYTE *)(a1 + 35);
        goto LABEL_24;
      case 9u:
        if ( !a4 )
        {
          return 3221225990LL;
        }
        v9 = *(_BYTE *)(a1 + 35) >> 3;
        goto LABEL_24;
    }
  }
  return 3221225659LL;
}
