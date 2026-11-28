/*
 * XREFs of sub_18014CB20 @ 0x18014CB20
 * Callers:
 *     sub_18014CB98 @ 0x18014CB98 (sub_18014CB98.c)
 *     sub_18014D274 @ 0x18014D274 (sub_18014D274.c)
 *     sub_18014D31C @ 0x18014D31C (sub_18014D31C.c)
 * Callees:
 *     GetCPInfo @ 0x180058770 (GetCPInfo.c)
 *     CharNextA @ 0x180059010 (CharNextA.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

LPSTR __fastcall sub_18014CB20(LPSTR lpsz)
{
  CHAR i; // al
  _cpinfo CPInfo; // [rsp+20h] [rbp-28h] BYREF

  if ( GetCPInfo(0, &CPInfo) && CPInfo.LeadByte[0] )
  {
    for ( i = *lpsz; i; i = *lpsz )
    {
      if ( i == 92 )
        return lpsz;
      lpsz = CharNextA(lpsz);
    }
  }
  else
  {
    while ( *lpsz )
    {
      if ( *lpsz == 92 )
        return lpsz;
      ++lpsz;
    }
  }
  return 0LL;
}
