/*
 * XREFs of TcpGetTcpLevelOption @ 0x1C00AFCA0
 * Callers:
 *     TcpGetSockOptEndpoint @ 0x1C0087D44 (TcpGetSockOptEndpoint.c)
 *     TcpGetSockOptTcb @ 0x1C00AFBEC (TcpGetSockOptTcb.c)
 *     TcpGetSockOptListener @ 0x1C013B43C (TcpGetSockOptListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpGetTcpLevelOption(__int64 a1, unsigned int a2, _BYTE *a3, unsigned __int64 a4, _QWORD *a5)
{
  char v5; // al
  char v6; // al
  __int64 v8; // kr00_8
  unsigned int v9; // eax
  unsigned int v10; // r9d

  if ( a2 > 0xA )
  {
    switch ( a2 )
    {
      case 0xFu:
        if ( a4 )
        {
          v5 = *(_BYTE *)(a1 + 38);
LABEL_5:
          v6 = v5 & 1;
LABEL_6:
          *a3 = v6;
          *a5 = 1LL;
          return 0LL;
        }
        return 3221225990LL;
      case 0xCu:
        if ( a4 < 4 )
          return 3221225990LL;
        v9 = *(_BYTE *)(a1 + 32) & 7;
        goto LABEL_55;
      case 0xDu:
        if ( a4 )
        {
          v5 = *(_BYTE *)(a1 + 35) >> 4;
          goto LABEL_5;
        }
        return 3221225990LL;
    }
    if ( a2 != 14 )
    {
      if ( a2 != 16 )
      {
        if ( a2 != 17 )
        {
          if ( a2 - 18 <= 1 )
            return 0LL;
          return 3221225659LL;
        }
        if ( a4 >= 4 )
        {
          v8 = 274877907LL * *(unsigned int *)(a1 + 8);
          goto LABEL_28;
        }
        return 3221225990LL;
      }
      if ( a4 < 4 )
        return 3221225990LL;
      v9 = *(unsigned __int8 *)(a1 + 31);
LABEL_55:
      *(_DWORD *)a3 = v9;
      goto LABEL_56;
    }
LABEL_46:
    if ( a4 < 4 )
      return 3221225990LL;
    v10 = *(_DWORD *)(a1 + 12);
    v9 = -1;
    if ( v10 != -1 )
    {
      if ( a2 == 5 )
        v9 = v10 / 0x3E8;
      else
        v9 = *(_DWORD *)(a1 + 12);
    }
    goto LABEL_55;
  }
  switch ( a2 )
  {
    case 0xAu:
      if ( a4 )
      {
        v5 = *(_BYTE *)(a1 + 33) >> 2;
        goto LABEL_5;
      }
      return 3221225990LL;
    case 1u:
      if ( a4 )
      {
        v5 = *(_BYTE *)(a1 + 33) >> 5;
        goto LABEL_5;
      }
      return 3221225990LL;
    case 2u:
      if ( a4 )
      {
        v5 = *(_BYTE *)(a1 + 34);
        goto LABEL_5;
      }
      return 3221225990LL;
    case 3u:
      if ( a4 >= 4 )
      {
        v8 = 274877907LL * *(unsigned int *)(a1 + 4);
LABEL_28:
        *(_DWORD *)a3 = HIDWORD(v8) >> 6;
LABEL_56:
        *a5 = 4LL;
        return 0LL;
      }
      return 3221225990LL;
    case 5u:
      goto LABEL_46;
    case 6u:
      if ( a4 )
      {
        v6 = *(_BYTE *)(a1 + 33) >> 7;
        goto LABEL_6;
      }
      return 3221225990LL;
    case 7u:
      if ( a4 )
      {
        v5 = *(_BYTE *)(a1 + 33) >> 6;
        goto LABEL_5;
      }
      return 3221225990LL;
    case 8u:
      if ( a4 )
      {
        v5 = *(_BYTE *)(a1 + 35);
        goto LABEL_5;
      }
      return 3221225990LL;
    case 9u:
      if ( a4 )
      {
        v5 = *(_BYTE *)(a1 + 35) >> 3;
        goto LABEL_5;
      }
      return 3221225990LL;
  }
  return 3221225659LL;
}
