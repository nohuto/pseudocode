/*
 * XREFs of USBParseGetChannelConfigForUnit
 * Callers:
 *     USBParseExtensionUnit
 *     USBParseFeatureUnit
 *     USBParseMixerUnit
 *     USBParseProcessUnit
 *     USBParseSelectorUnit
 *     USBParseTerminalUnit
 * Callees:
 *     USBParseGetUnit
 */

__int64 __fastcall USBParseGetChannelConfigForUnit(unsigned __int16 *a1, char *a2, int a3, _DWORD *a4)
{
  int v4; // edi
  unsigned __int8 *v6; // rsi
  unsigned __int8 *Unit; // rax
  unsigned __int64 v10; // r8
  __int64 v12; // rdx
  int v13; // ecx
  __int64 v14; // rdx

  *a4 = 0;
  v4 = 0;
  v6 = (unsigned __int8 *)a1 + a1[1];
  while ( 1 )
  {
    Unit = USBParseGetUnit(a1, a2, a3);
    if ( !Unit )
    {
      return 0LL;
    }
    v10 = *Unit;
    if ( &Unit[v10] > v6 )
    {
      return 3221225473LL;
    }
    switch ( Unit[2] )
    {
      case 2u:
        if ( (unsigned __int8)v10 < 0xCu )
        {
          return 3221225473LL;
        }
        v13 = *((unsigned __int16 *)Unit + 4);
LABEL_24:
        *a4 = v13;
        return 0LL;
      case 3u:
        if ( (unsigned __int8)v10 < 9u )
        {
          return 3221225473LL;
        }
        a3 = Unit[7];
        goto LABEL_15;
      case 4u:
        if ( (unsigned __int8)v10 < 5u )
        {
          return 3221225473LL;
        }
        v14 = Unit[4];
        if ( v10 < v14 + 9 )
        {
          return 3221225473LL;
        }
        v13 = *(unsigned __int16 *)&Unit[v14 + 6];
        goto LABEL_24;
      case 5u:
        if ( (unsigned __int8)v10 <= 5u )
        {
          return 3221225473LL;
        }
        a3 = Unit[5];
        goto LABEL_15;
    }
    if ( Unit[2] != 6 )
    {
      break;
    }
    if ( (unsigned __int8)v10 < 6u )
    {
      return 3221225473LL;
    }
    a3 = Unit[4];
LABEL_15:
    if ( (unsigned int)++v4 >= 0x3E8 )
    {
      return 0LL;
    }
  }
  if ( (unsigned int)Unit[2] - 7 > 1 )
  {
    return 0LL;
  }
  if ( (unsigned __int8)v10 >= 7u )
  {
    v12 = Unit[6];
    if ( v10 >= v12 + 12 )
    {
      v13 = *(unsigned __int16 *)&Unit[v12 + 8];
      goto LABEL_24;
    }
  }
  return 3221225473LL;
}
