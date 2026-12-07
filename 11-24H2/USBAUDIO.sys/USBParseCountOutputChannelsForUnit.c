/*
 * XREFs of USBParseCountOutputChannelsForUnit
 * Callers:
 *     USBParseExtensionUnit
 *     USBParseFeatureUnit
 *     USBParseMixerUnit
 *     USBParseProcessUnit
 *     USBParseSelectorUnit
 *     USBParseTerminalUnit
 * Callees:
 *     __security_check_cookie
 *     USBParseGetUnit
 */

__int64 __fastcall USBParseCountOutputChannelsForUnit(unsigned __int16 *a1, char *a2, int a3, _DWORD *a4)
{
  int v4; // edi
  unsigned __int8 *v6; // rsi
  unsigned __int8 *Unit; // rax
  unsigned __int64 v10; // r8
  __int64 v12; // rdx
  int v13; // ecx
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-20h] BYREF
  int v16; // [rsp+24h] [rbp-1Ch]
  int v17; // [rsp+28h] [rbp-18h]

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
      v16 = 1;
      goto LABEL_39;
    }
    switch ( Unit[2] )
    {
      case 2u:
        if ( (unsigned __int8)v10 < 0xCu )
        {
          v16 = 2;
          goto LABEL_39;
        }
        v13 = Unit[7];
        goto LABEL_32;
      case 3u:
        if ( (unsigned __int8)v10 < 9u )
        {
          v16 = 3;
          goto LABEL_39;
        }
        a3 = Unit[7];
        goto LABEL_15;
      case 4u:
        if ( (unsigned __int8)v10 < 5u || (v14 = Unit[4], v10 < v14 + 5) )
        {
          v16 = 4;
          goto LABEL_39;
        }
        v13 = Unit[v14 + 5];
        goto LABEL_32;
    }
    if ( Unit[2] != 5 )
    {
      break;
    }
    if ( (unsigned __int8)v10 <= 5u )
    {
      v16 = 5;
      goto LABEL_39;
    }
    a3 = Unit[5];
LABEL_15:
    if ( (unsigned int)++v4 >= 0x3E8 )
    {
      return 0LL;
    }
  }
  if ( Unit[2] != 6 )
  {
    if ( Unit[2] == 7 )
    {
      if ( (unsigned __int8)v10 < 7u || (v12 = Unit[6], v10 < v12 + 7) )
      {
        v16 = 7;
        goto LABEL_39;
      }
    }
    else
    {
      if ( Unit[2] != 8 )
      {
        *a4 = 0;
        return 0LL;
      }
      if ( (unsigned __int8)v10 < 7u || (v12 = Unit[6], v10 < v12 + 7) )
      {
        v16 = 8;
        goto LABEL_39;
      }
    }
    v13 = Unit[v12 + 7];
LABEL_32:
    *a4 = v13;
    return 0LL;
  }
  if ( (unsigned __int8)v10 >= 6u )
  {
    a3 = Unit[4];
    goto LABEL_15;
  }
  v16 = 6;
LABEL_39:
  v15 = 53974265;
  v17 = -1073741823;
  RtlLogUnexpectedCodepath((__int64)&v15);
  return 3221225473LL;
}
