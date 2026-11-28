/*
 * XREFs of sub_18003B198 @ 0x18003B198
 * Callers:
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall sub_18003B198(__int16 *a1)
{
  __int16 v1; // ax
  int v2; // r8d
  int v4; // edx

  v1 = *a1;
  v2 = 0;
  while ( v1 )
  {
    switch ( v1 )
    {
      case 'd':
        v4 = 0;
        do
        {
          ++a1;
          ++v4;
          v1 = *a1;
        }
        while ( *a1 == 100 );
        if ( v4 < 3 )
          return 1;
        break;
      case 'M':
        return v2 != 0 ? 2 : 0;
      case 'y':
        v2 = 1;
        break;
      case '\'':
        while ( 1 )
        {
          if ( !*++a1 )
            return -1;
          if ( *a1 == 39 )
            goto LABEL_6;
        }
      default:
LABEL_6:
        v1 = *++a1;
        break;
    }
  }
  return -1;
}
