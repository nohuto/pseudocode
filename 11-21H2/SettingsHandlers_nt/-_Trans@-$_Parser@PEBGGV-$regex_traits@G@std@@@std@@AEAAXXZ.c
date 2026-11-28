/*
 * XREFs of ?_Trans@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D36F8
 * Callers:
 *     ??0?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@Z @ 0x1800CC12C (--0-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@.c)
 *     ?_Next@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800D354C (-_Next@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Is_esc@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEBA_NXZ @ 0x1800D2ECC (-_Is_esc@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEBA_NXZ.c)
 */

char __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans(
        unsigned __int16 **a1)
{
  unsigned __int16 v2; // cx
  char *v3; // rax
  int v4; // eax
  bool v5; // zf
  unsigned __int16 *v6; // rdx
  int v7; // ecx
  unsigned int v8; // edx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  unsigned __int16 *v13; // rdx
  int v14; // ecx
  unsigned int v15; // edx
  int v16; // ecx

  if ( *a1 == a1[2] )
  {
    v2 = -1;
    LODWORD(v3) = -1;
    *((_WORD *)a1 + 60) = -1;
  }
  else
  {
    v4 = **a1;
    *((_WORD *)a1 + 60) = v4;
    v3 = strchr("()$^.*+?[]|\\-{},:=!\n\r\b", v4);
    if ( v3 )
      LODWORD(v3) = *((unsigned __int16 *)a1 + 60);
    v2 = *((_WORD *)a1 + 60);
  }
  *((_DWORD *)a1 + 31) = (_DWORD)v3;
  if ( v2 > 0x3Fu )
  {
    v9 = v2 - 92;
    if ( !v9 )
    {
      LOBYTE(v3) = std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Is_esc((__int64)a1);
      if ( (_BYTE)v3 )
      {
        v3 = (char *)*a1;
        v16 = (*a1)[1];
        *((_WORD *)a1 + 60) = v16;
        *((_DWORD *)a1 + 31) = v16;
      }
      return (char)v3;
    }
    v10 = v9 - 2;
    if ( !v10 )
    {
      if ( ((_DWORD)a1[16] & 0x2000000) != 0 )
      {
        v13 = a1[9];
        v14 = 1057024;
        LODWORD(v3) = *((_DWORD *)v13 + 2);
        if ( (unsigned int)v3 > 0x14 || !_bittest(&v14, (unsigned int)v3) )
        {
          if ( (_DWORD)v3 != 2 )
            goto LABEL_39;
          v3 = (char *)*((_QWORD *)v13 + 3);
          v15 = *((_DWORD *)v3 + 2);
          if ( v15 > 0x14 || !_bittest(&v14, v15) )
            goto LABEL_39;
        }
      }
      return (char)v3;
    }
    v11 = v10 - 29;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( !v12 )
      {
        v5 = ((_BYTE)a1[16] & 2) == 0;
        goto LABEL_38;
      }
      if ( v12 != 1 )
        return (char)v3;
    }
    v5 = ((_BYTE)a1[16] & 0x10) == 0;
    goto LABEL_38;
  }
  switch ( v2 )
  {
    case 0x3Fu:
LABEL_15:
      v5 = ((_BYTE)a1[16] & 1) == 0;
      goto LABEL_38;
    case 0xAu:
      if ( ((_BYTE)a1[16] & 4) != 0 && !*((_DWORD *)a1 + 7) )
        *((_DWORD *)a1 + 31) = 124;
      return (char)v3;
    case 0x24u:
      if ( ((_DWORD)a1[16] & 0x2000000) != 0 )
      {
        v3 = (char *)(*a1 + 1);
        if ( v3 != (char *)a1[2] && *(_WORD *)v3 != 10 )
          goto LABEL_39;
      }
      return (char)v3;
  }
  if ( v2 <= 0x27u )
    return (char)v3;
  if ( v2 > 0x29u )
  {
    if ( v2 == 42 )
    {
      if ( ((_DWORD)a1[16] & 0x4000000) != 0 )
      {
        v6 = a1[9];
        v7 = 1057024;
        LODWORD(v3) = *((_DWORD *)v6 + 2);
        if ( (unsigned int)v3 <= 0x14 )
        {
          if ( _bittest(&v7, (unsigned int)v3) )
            goto LABEL_39;
        }
        if ( (_DWORD)v3 == 2 )
        {
          v3 = (char *)*((_QWORD *)v6 + 3);
          v8 = *((_DWORD *)v3 + 2);
          if ( v8 <= 0x14 )
          {
            if ( _bittest(&v7, v8) )
              goto LABEL_39;
          }
        }
      }
      return (char)v3;
    }
    if ( v2 != 43 )
      return (char)v3;
    goto LABEL_15;
  }
  v5 = ((_BYTE)a1[16] & 8) == 0;
LABEL_38:
  if ( v5 )
LABEL_39:
    *((_DWORD *)a1 + 31) = 0;
  return (char)v3;
}
