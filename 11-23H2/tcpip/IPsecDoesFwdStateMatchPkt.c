/*
 * XREFs of IPsecDoesFwdStateMatchPkt @ 0x1C0269C88
 * Callers:
 *     IPsecGetFwdStateEntry @ 0x1C026A234 (IPsecGetFwdStateEntry.c)
 * Callees:
 *     memcmp @ 0x1C00D4AE0 (memcmp.c)
 */

__int64 __fastcall IPsecDoesFwdStateMatchPkt(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // edx
  char v6; // cl
  int v7; // eax
  char v9; // al
  bool v10; // zf

  v4 = memcmp((const void *)a1, (const void *)(a2 + 216), 0x40uLL);
  v5 = 0;
  if ( v4 )
    return 0LL;
  v6 = *(_BYTE *)(a1 + 56);
  if ( v6 != 1 && v6 != 58 )
    return 1LL;
  v7 = *(_DWORD *)(a1 + 80);
  if ( v7 )
  {
    if ( v7 != 1 || (*(_DWORD *)(a2 + 288) & 1) != 0 )
    {
LABEL_6:
      if ( *(_BYTE *)(a2 + 284) == *(_BYTE *)(a1 + 68) )
      {
        LOBYTE(v5) = *(_BYTE *)(a2 + 285) == *(_BYTE *)(a1 + 69);
        return v5;
      }
      return 0LL;
    }
  }
  else if ( (*(_DWORD *)(a2 + 288) & 1) == 0 )
  {
    goto LABEL_6;
  }
  v9 = *(_BYTE *)(a2 + 284);
  if ( v6 == 1 )
  {
    switch ( v9 )
    {
      case 10:
        v10 = *(_BYTE *)(a1 + 68) == 9;
        break;
      case 8:
        v10 = *(_BYTE *)(a1 + 68) == 0;
        break;
      case 13:
        v10 = *(_BYTE *)(a1 + 68) == 14;
        break;
      case 17:
        v10 = *(_BYTE *)(a1 + 68) == 18;
        break;
      default:
        return 0LL;
    }
  }
  else
  {
    switch ( v9 )
    {
      case -123:
        v10 = *(_BYTE *)(a1 + 68) == 0x86;
        break;
      case -121:
        v10 = *(_BYTE *)(a1 + 68) == 0x88;
        break;
      case -128:
        v10 = *(_BYTE *)(a1 + 68) == 0x81;
        break;
      default:
        return 0LL;
    }
  }
  return v10;
}
