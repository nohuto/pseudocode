/*
 * XREFs of GetIDATE @ 0x1800CB420
 * Callers:
 *     GetLocaleInfoHelper @ 0x18005F260 (GetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall GetIDATE(__int16 *a1)
{
  int v1; // r8d
  __int16 v2; // ax
  __int16 v3; // ax
  int v5; // edx

  v1 = 0;
  while ( 2 )
  {
    v2 = *a1;
    while ( 1 )
    {
      if ( !v2 )
        return -1;
      if ( v2 != 100 )
        break;
      v5 = 0;
      do
      {
        v2 = a1[1];
        ++a1;
        ++v5;
      }
      while ( v2 == 100 );
      if ( v5 < 3 )
        return 1;
    }
    if ( v2 != 77 )
    {
      if ( v2 == 121 )
      {
        v1 = 1;
      }
      else if ( v2 == 39 )
      {
        v3 = a1[1];
        ++a1;
        if ( !v3 )
          return -1;
        while ( v3 != 39 )
        {
          v3 = a1[1];
          ++a1;
          if ( !v3 )
            return -1;
        }
      }
      ++a1;
      continue;
    }
    break;
  }
  return v1 != 0 ? 2 : 0;
}
