/*
 * XREFs of ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x18002E020
 * Callers:
 *     UrlGetLocationW @ 0x18002CF80 (UrlGetLocationW.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002E24C (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     StrChrW @ 0x180005940 (StrChrW.c)
 *     ?CompareExtW@@YAHPEBG_K@Z @ 0x18002D00C (-CompareExtW@@YAHPEBG_K@Z.c)
 */

const unsigned __int16 *__fastcall FindFragmentW(WCHAR *a1, int a2)
{
  PWSTR v3; // rbx
  const unsigned __int16 *i; // rax

  v3 = a1;
  if ( a1 )
  {
    while ( *v3 )
    {
      if ( *v3 == 35 )
      {
        if ( a2 )
        {
          for ( i = a1; *i; ++i )
          {
            if ( *i == 63 )
            {
              if ( i < v3 )
                return v3;
              goto LABEL_10;
            }
          }
          do
          {
LABEL_10:
            if ( (unsigned int)CompareExtW(v3, v3 - a1) )
              break;
            v3 = StrChrW(v3 + 1, 0x23u);
          }
          while ( v3 );
        }
        return v3;
      }
      ++v3;
    }
  }
  return 0LL;
}
