/*
 * XREFs of ??$ConvertString2Number@I@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAI@Z @ 0x1802141E0
 * Callers:
 *     ?ParseInt@CNameValuePairs@@CAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGPEAI@Z @ 0x180215120 (-ParseInt@CNameValuePairs@@CAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CMiscHelpersT<CEmptyType>::ConvertString2Number<unsigned int>(char *a1, unsigned int *a2)
{
  char *v3; // rsi
  __int16 v4; // ax
  char *v5; // r15
  int v6; // ebx
  int v7; // ecx
  char *v8; // rsi
  unsigned int i; // edi
  unsigned int v10; // ecx
  unsigned int v11; // ecx

  v3 = a1;
  do
  {
    v4 = *(_WORD *)a1;
    v5 = a1;
    a1 += 2;
  }
  while ( v4 );
  if ( v5 - v3 >= 0 && ((v5 - v3) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    v6 = 0;
    if ( *(_WORD *)v3 == 45 )
    {
      v6 = -2147024809;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
    }
    else if ( *(_WORD *)v3 == 43 )
    {
      v3 += 2;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
    if ( v6 < 0 )
    {
LABEL_11:
      v7 = v6;
      goto LABEL_5;
    }
    if ( (__int64)((v5 - v3) & 0xFFFFFFFFFFFFFFFEuLL) < 4
      || *(_WORD *)v3 != 48
      || ((*((_WORD *)v3 + 1) - 88) & 0xFFDF) != 0 )
    {
      for ( i = 0; v3 < v5; v3 += 2 )
      {
        v6 = 0;
        if ( i )
        {
          if ( 10 * i / 0xA == i )
          {
            i *= 10;
          }
          else
          {
            v6 = -2147024362;
            CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
          }
        }
        else
        {
          i = 0;
        }
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
        if ( v6 < 0 )
          goto LABEL_11;
        if ( (unsigned __int16)(*(_WORD *)v3 - 48) > 9u )
          goto LABEL_4;
        if ( *(unsigned __int16 *)v3 + i - 48 < i )
        {
          v6 = -2147024362;
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        }
        else
        {
          i = *(unsigned __int16 *)v3 + i - 48;
          v6 = 0;
        }
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
        if ( v6 < 0 )
          goto LABEL_11;
      }
    }
    else
    {
      v8 = v3 + 4;
      for ( i = 0; v8 < v5; v8 += 2 )
      {
        v6 = 0;
        if ( i )
        {
          if ( (i & 0xFFFFFFF) == i )
          {
            i *= 16;
          }
          else
          {
            v6 = -2147024362;
            CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
          }
        }
        else
        {
          i = 0;
        }
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
        if ( v6 < 0 )
          goto LABEL_11;
        if ( (unsigned __int16)(*(_WORD *)v8 - 97) > 5u )
        {
          if ( (unsigned __int16)(*(_WORD *)v8 - 65) > 5u )
          {
            if ( (unsigned __int16)(*(_WORD *)v8 - 48) > 9u )
              goto LABEL_4;
            v10 = i - 48;
          }
          else
          {
            v10 = i - 55;
          }
        }
        else
        {
          v10 = i - 87;
        }
        v11 = *(unsigned __int16 *)v8 + v10;
        if ( v11 < i )
        {
          v6 = -2147024362;
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        }
        else
        {
          i = v11;
          v6 = 0;
        }
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
        if ( v6 < 0 )
          goto LABEL_11;
      }
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v6 = 0;
    *a2 = i;
    goto LABEL_48;
  }
LABEL_4:
  v6 = -2147024809;
  v7 = -2147024809;
LABEL_5:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
LABEL_48:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  return (unsigned int)v6;
}
