/*
 * XREFs of IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C01A81F8
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C001DA70 (IpSecTlPacketsInProcessing.c)
 *     IPsecPopulateAleDiscardState @ 0x1C01A3BC0 (IPsecPopulateAleDiscardState.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005CCC0 (IpSecGetSecurityContext.c)
 *     IPSecAcquireReadLockConnDb @ 0x1C0257560 (IPSecAcquireReadLockConnDb.c)
 *     IPSecGetNsConnEntryFromInboundContext @ 0x1C02576A2 (IPSecGetNsConnEntryFromInboundContext.c)
 *     IPSecAcquireWriteLockConnDb @ 0x1C0264688 (IPSecAcquireWriteLockConnDb.c)
 *     IPSecIsNsConnectionEntryAleOwned @ 0x1C0264904 (IPSecIsNsConnectionEntryAleOwned.c)
 *     IPSecIsNsConnectionEntryDeleted @ 0x1C0264918 (IPSecIsNsConnectionEntryDeleted.c)
 *     IPSecRefNsConnEntryAleOwnership @ 0x1C0264E40 (IPSecRefNsConnEntryAleOwnership.c)
 *     IPSecReleaseReadLockConnDb @ 0x1C0264E5C (IPSecReleaseReadLockConnDb.c)
 *     IPSecSetNsConnectionEntryAleOwned @ 0x1C0264E7C (IPSecSetNsConnectionEntryAleOwned.c)
 */

__int64 __fastcall IpSecAleCheckAndTakeOwnerShipExtensibleContext(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int16 v6; // [rsp+40h] [rbp+18h] BYREF
  char v7; // [rsp+42h] [rbp+1Ah]

  v6 = 0;
  v7 = 0;
  result = IpSecGetSecurityContext(a1);
  if ( result )
  {
    result = IPSecGetNsConnEntryFromInboundContext(result);
    v4 = result;
    if ( result )
    {
      IPSecAcquireReadLockConnDb(&v6);
      if ( (unsigned int)IPSecIsNsConnectionEntryDeleted(v4) )
        return IPSecReleaseReadLockConnDb(&v6);
      IPSecReleaseReadLockConnDb(&v6);
      result = IPSecIsNsConnectionEntryAleOwned(v4);
      if ( !(_DWORD)result || !*a2 )
      {
        IPSecAcquireWriteLockConnDb(&v6);
        if ( !(unsigned int)IPSecIsNsConnectionEntryDeleted(v4) )
        {
          if ( !(unsigned int)IPSecIsNsConnectionEntryAleOwned(v5) )
            IPSecSetNsConnectionEntryAleOwned();
          if ( !*a2 )
          {
            *a2 = v4;
            IPSecRefNsConnEntryAleOwnership(v4);
          }
        }
        return IPSecReleaseReadLockConnDb(&v6);
      }
    }
  }
  return result;
}
