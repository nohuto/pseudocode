/*
 * XREFs of ?MapDayMonthToDword@@YAKPEBD@Z @ 0x1800725B8
 * Callers:
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x1800723C0 (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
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
  int v8; // eax
  int v9; // eax
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  int v13; // eax
  int v14; // eax
  bool v15; // zf
  int v16; // eax
  int v17; // eax
  unsigned int v18; // edx
  int v19; // eax
  int v20; // eax

  v1 = *a1 & 0xDF;
  if ( v1 > 0x4E )
  {
    v10 = v1 - 79;
    if ( !v10 )
      return 10LL;
    v11 = v10 - 4;
    if ( !v11 )
    {
      v19 = a1[1] & 0xDF;
      if ( v19 == 65 )
        return 6LL;
      if ( v19 == 69 )
        return 9LL;
      else
        return v19 != 85 ? 0xFFFFFFFE : 0;
    }
    v12 = v11 - 1;
    if ( v12 )
    {
      v18 = v12 - 1;
      if ( !v18 )
        return 4294967293LL;
      if ( v18 == 2 )
        return 3LL;
      return 4294967294LL;
    }
    v13 = a1[1] & 0xDF;
    if ( v13 != 72 )
    {
      if ( v13 != 85 )
        return 4294967294LL;
      return 2LL;
    }
    return 4LL;
  }
  if ( v1 == 78 )
    return 11LL;
  v2 = v1 - 65;
  if ( !v2 )
  {
    v20 = a1[1] & 0xDF;
    if ( v20 != 80 )
    {
      if ( v20 != 85 )
        return 4294967294LL;
      return 8LL;
    }
    return 4LL;
  }
  v3 = v2 - 3;
  if ( !v3 )
    return 12LL;
  v4 = v3 - 2;
  if ( !v4 )
  {
    v14 = a1[1] & 0xDF;
    if ( v14 != 69 )
    {
      v15 = v14 == 82;
      goto LABEL_22;
    }
    return 2LL;
  }
  v5 = v4 - 1;
  if ( !v5 )
    return 4294967293LL;
  v7 = v5 - 3;
  if ( v7 )
  {
    if ( v7 == 3 )
    {
      v8 = a1[1] & 0xDF;
      if ( v8 == 65 )
      {
        v9 = a1[2] & 0xDF;
        if ( v9 == 82 )
          return 3LL;
        v15 = v9 == 89;
LABEL_22:
        if ( v15 )
          return 5LL;
        return 4294967294LL;
      }
      if ( v8 == 79 )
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
  if ( v17 != 76 )
  {
    if ( v17 != 78 )
      return 4294967294LL;
    return 6LL;
  }
  return 7LL;
}
