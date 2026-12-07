/*
 * XREFs of PiAuCreateSecurityObjects
 * Callers:
 *     IopInitializePlugPlayServices
 * Callees:
 *     memset
 *     PiAuCreateLocalSystemSecurityObject
 *     PiAuCreateStandardSecurityObject
 *     PiAuCreateUserSids
 *     PiAuFreeUserSids
 */

__int64 PiAuCreateSecurityObjects()
{
  int UserSids; // ebx
  PSID v2[9]; // [rsp+20h] [rbp-48h] BYREF

  memset(v2, 0, 0x40uLL);
  UserSids = PiAuCreateUserSids(v2);
  if ( UserSids >= 0 )
  {
    UserSids = PiAuCreateStandardSecurityObject(v2);
    if ( UserSids >= 0 )
    {
      UserSids = PiAuCreateLocalSystemSecurityObject(v2);
    }
  }
  PiAuFreeUserSids((__int64)v2);
  return (unsigned int)UserSids;
}
