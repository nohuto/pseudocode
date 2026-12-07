/*
 * XREFs of ?MbsChrWorker@@YAPEADPEBDD@Z
 * Callers:
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z
 * Callees:
 *     __security_check_cookie
 */

LPSTR __fastcall MbsChrWorker(LPSTR lpsz)
{
  CHAR i; // al
  _cpinfo CPInfo; // [rsp+20h] [rbp-28h] BYREF

  if ( GetCPInfo(0, &CPInfo) && CPInfo.LeadByte[0] )
  {
    for ( i = *lpsz; i; i = *lpsz )
    {
      if ( i == 92 )
      {
        return lpsz;
      }
      lpsz = CharNextA(lpsz);
    }
  }
  else
  {
    while ( *lpsz )
    {
      if ( *lpsz == 92 )
      {
        return lpsz;
      }
      ++lpsz;
    }
  }
  return 0LL;
}
