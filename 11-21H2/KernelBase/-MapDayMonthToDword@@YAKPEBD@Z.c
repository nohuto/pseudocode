/*
 * XREFs of ?MapDayMonthToDword@@YAKPEBD@Z @ 0x18006F020
 * Callers:
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x18006EE30 (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MapDayMonthToDword(const char *a1)
{
  unsigned int v1; // edx
  unsigned int v2; // edx
  unsigned int v3; // edx
  unsigned int v4; // edx
  unsigned int v5; // edx
  unsigned int v7; // edx
  unsigned int v8; // edx
  int v9; // eax
  unsigned int v10; // edx
  int v11; // eax
  int v12; // eax
  unsigned int v13; // edx
  unsigned int v14; // edx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax

  v1 = *a1 & 0xDF;
  if ( v1 <= 0x4E )
  {
    if ( v1 == 78 )
      return 11LL;
    v2 = v1 - 65;
    if ( v2 )
    {
      v3 = v2 - 3;
      if ( !v3 )
        return 12LL;
      v4 = v3 - 2;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( !v5 )
          return 4294967293LL;
        v10 = v5 - 3;
        if ( v10 )
        {
          if ( v10 == 3 )
          {
            v11 = a1[1] & 0xDF;
            if ( v11 == 65 )
            {
              v12 = a1[2] & 0xDF;
              if ( v12 == 89 )
                return 5LL;
              if ( v12 != 82 )
                return 4294967294LL;
              return 3LL;
            }
            if ( v11 == 79 )
              return 1LL;
          }
          return 4294967294LL;
        }
        v16 = a1[1] & 0xDF;
        if ( v16 == 65 )
          return 1LL;
        if ( v16 != 85 )
          return 4294967294LL;
        v17 = a1[2] & 0xDF;
        if ( v17 == 78 )
          return 6LL;
        if ( v17 != 76 )
          return 4294967294LL;
        return 7LL;
      }
      v15 = a1[1] & 0xDF;
      if ( v15 != 69 )
      {
        if ( v15 == 82 )
          return 5LL;
        return 4294967294LL;
      }
      return 2LL;
    }
    v19 = a1[1] & 0xDF;
    if ( v19 != 80 )
    {
      if ( v19 != 85 )
        return 4294967294LL;
      return 8LL;
    }
    return 4LL;
  }
  v7 = v1 - 79;
  if ( !v7 )
    return 10LL;
  v8 = v7 - 4;
  if ( v8 )
  {
    v13 = v8 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( !v14 )
        return 4294967293LL;
      if ( v14 == 2 )
        return 3LL;
      return 4294967294LL;
    }
    v18 = a1[1] & 0xDF;
    if ( v18 != 72 )
    {
      if ( v18 != 85 )
        return 4294967294LL;
      return 2LL;
    }
    return 4LL;
  }
  v9 = a1[1] & 0xDF;
  if ( v9 == 85 )
    return 0LL;
  if ( v9 != 69 )
  {
    if ( v9 != 65 )
      return 4294967294LL;
    return 6LL;
  }
  return 9LL;
}
