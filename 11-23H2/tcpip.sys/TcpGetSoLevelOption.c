/*
 * XREFs of TcpGetSoLevelOption
 * Callers:
 *     TcpGetSockOptEndpoint
 *     TcpGetSockOptListener
 *     TcpGetSockOptTcb
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpGetSoLevelOption(
        __int64 a1,
        int *a2,
        unsigned int a3,
        _DWORD *a4,
        unsigned __int64 a5,
        _QWORD *a6)
{
  unsigned int v6; // ecx
  int v7; // eax
  unsigned __int8 v9; // al
  char v10; // al
  unsigned __int8 v11; // al
  char v12; // al

  if ( a3 <= 0x3002 )
  {
    switch ( a3 )
    {
      case 0x3002u:
        if ( !a5 )
        {
          return (unsigned int)-1073741306;
        }
        v10 = *(_BYTE *)(a1 + 34) >> 4;
        goto LABEL_47;
      case 4u:
        if ( !a5 )
        {
          return (unsigned int)-1073741306;
        }
        v10 = *(_BYTE *)(a1 + 34) >> 6;
        goto LABEL_47;
      case 8u:
        if ( !a5 )
        {
          return (unsigned int)-1073741306;
        }
        v10 = *(_BYTE *)(a1 + 34) >> 2;
        goto LABEL_47;
    }
    if ( a3 != 16 )
    {
      if ( a3 != 256 )
      {
        if ( a3 == 4098 )
        {
          if ( a5 < 4 )
          {
            return (unsigned int)-1073741306;
          }
          *a4 = *(_DWORD *)a1;
        }
        else
        {
          if ( a3 != 8195 )
          {
            return (unsigned int)-1073741637;
          }
          if ( a5 < 4 )
          {
            return (unsigned int)-1073741306;
          }
          *a4 = -1;
        }
        *a6 = 4LL;
        return 0;
      }
      if ( !a5 )
      {
        return (unsigned int)-1073741306;
      }
      v9 = *(_BYTE *)(a1 + 34);
LABEL_24:
      v10 = v9 >> 3;
LABEL_47:
      v12 = v10 & 1;
LABEL_48:
      *(_BYTE *)a4 = v12;
      *a6 = 1LL;
      return 0;
    }
    if ( !a5 )
    {
      return (unsigned int)-1073741306;
    }
    v11 = *(_BYTE *)(a1 + 35);
LABEL_46:
    v10 = v11 >> 5;
    goto LABEL_47;
  }
  if ( a3 != 12292 )
  {
    if ( a3 != 12291 )
    {
      if ( a3 == 12294 )
      {
        if ( !a5 )
        {
          return (unsigned int)-1073741306;
        }
        v10 = *(_BYTE *)(a1 + 36);
        goto LABEL_47;
      }
      if ( a3 != 12295 )
      {
        if ( a3 == -5 )
        {
          if ( !a5 )
          {
            return (unsigned int)-1073741306;
          }
          v12 = *(_BYTE *)(a1 + 34) >> 7;
          goto LABEL_48;
        }
        return (unsigned int)-1073741637;
      }
      if ( !a5 )
      {
        return (unsigned int)-1073741306;
      }
      v9 = *(_BYTE *)(a1 + 37);
      goto LABEL_24;
    }
    if ( !a5 )
    {
      return (unsigned int)-1073741306;
    }
    v11 = *(_BYTE *)(a1 + 34);
    goto LABEL_46;
  }
  if ( a5 < 4 )
  {
    return (unsigned int)-1073741306;
  }
  v6 = 0;
  if ( a2 )
  {
    v7 = *a2;
  }
  else
  {
    v7 = 0;
  }
  *a4 = v7;
  *a6 = 4LL;
  return v6;
}
