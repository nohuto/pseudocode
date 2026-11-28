/*
 * XREFs of RestrictRegType @ 0x1800578F8
 * Callers:
 *     QueryValueInternalA @ 0x1800577A4 (QueryValueInternalA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RestrictRegType(__int16 a1, int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4; // eax
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  bool v10; // zf
  int v11; // edx

  v4 = a4;
  if ( a4 && a4 != 234 )
    return a4;
  if ( a2 )
  {
    v6 = a2 - 1;
    if ( !v6 )
    {
      v10 = (a1 & 2) == 0;
      goto LABEL_11;
    }
    v7 = v6 - 1;
    if ( !v7 )
    {
      v10 = (a1 & 4) == 0;
      goto LABEL_11;
    }
    v8 = v7 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( !v9 )
      {
        v10 = (a1 & 0x10) == 0;
        goto LABEL_11;
      }
      v11 = v9 - 3;
      if ( v11 )
      {
        if ( v11 == 4 )
        {
          v10 = (a1 & 0x40) == 0;
          goto LABEL_11;
        }
        if ( a1 == -1 )
          return a4;
        return 1630;
      }
      v10 = (a1 & 0x20) == 0;
LABEL_11:
      a4 = 1630;
      if ( !v10 )
        return v4;
      return a4;
    }
    if ( (a1 & 8) == 0 )
      return 1630;
    if ( a1 == 72 )
    {
      a4 = 1629;
      if ( a3 <= 8 )
        return v4;
    }
    else if ( a1 == 24 && a3 > 4 )
    {
      return 1629;
    }
  }
  else
  {
    if ( (a1 & 1) == 0 )
      return 1630;
    return v4;
  }
  return a4;
}
