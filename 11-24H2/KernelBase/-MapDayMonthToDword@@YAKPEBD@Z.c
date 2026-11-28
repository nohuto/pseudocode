/*
 * XREFs of ?MapDayMonthToDword@@YAKPEBD@Z @ 0x1800EF5EC
 * Callers:
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x1800EF320 (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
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
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  bool v15; // zf
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax

  v1 = *a1 & 0xDF;
  if ( v1 <= 0x4E )
  {
    if ( v1 == 78 )
      return 11LL;
    v7 = v1 - 65;
    if ( !v7 )
    {
      v18 = a1[1] & 0xDF;
      if ( v18 != 80 )
      {
        if ( v18 == 85 )
          return 8LL;
        return 4294967294LL;
      }
      return 4LL;
    }
    v8 = v7 - 3;
    if ( !v8 )
      return 12LL;
    v9 = v8 - 2;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( !v10 )
        return 4294967293LL;
      v11 = v10 - 3;
      if ( !v11 )
      {
        v12 = a1[1] & 0xDF;
        if ( v12 != 65 )
        {
          if ( v12 != 85 )
            return 4294967294LL;
          v13 = a1[2] & 0xDF;
          if ( v13 == 76 )
            return 7LL;
          if ( v13 != 78 )
            return 4294967294LL;
          return 6LL;
        }
        return 1LL;
      }
      if ( v11 != 3 )
        return 4294967294LL;
      v19 = a1[1] & 0xDF;
      if ( v19 != 65 )
      {
        if ( v19 != 79 )
          return 4294967294LL;
        return 1LL;
      }
      v20 = a1[2] & 0xDF;
      if ( v20 == 82 )
        return 3LL;
      v15 = v20 == 89;
    }
    else
    {
      v14 = a1[1] & 0xDF;
      if ( v14 == 69 )
        return 2LL;
      v15 = v14 == 82;
    }
    if ( v15 )
      return 5LL;
    return 4294967294LL;
  }
  v2 = v1 - 79;
  if ( !v2 )
    return 10LL;
  v3 = v2 - 4;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( !v5 )
        return 4294967293LL;
      if ( v5 == 2 )
        return 3LL;
      return 4294967294LL;
    }
    v16 = a1[1] & 0xDF;
    if ( v16 != 72 )
    {
      if ( v16 == 85 )
        return 2LL;
      return 4294967294LL;
    }
    return 4LL;
  }
  v17 = a1[1] & 0xDF;
  if ( v17 == 65 )
    return 6LL;
  if ( v17 == 69 )
    return 9LL;
  else
    return v17 != 85 ? 0xFFFFFFFE : 0;
}
