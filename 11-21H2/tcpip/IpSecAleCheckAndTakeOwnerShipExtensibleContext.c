/*
 * XREFs of IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C019A0C8
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C00098E0 (IpSecTlPacketsInProcessing.c)
 *     IPsecPopulateAleDiscardState @ 0x1C0195CE0 (IPsecPopulateAleDiscardState.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     IPSecAcquireReadLockConnDb @ 0x1C0259010 (IPSecAcquireReadLockConnDb.c)
 *     IPSecAcquireWriteLockConnDb @ 0x1C0259030 (IPSecAcquireWriteLockConnDb.c)
 *     IPSecIsNsConnectionEntryAleOwned @ 0x1C02592A0 (IPSecIsNsConnectionEntryAleOwned.c)
 *     IPSecIsNsConnectionEntryDeleted @ 0x1C02592B4 (IPSecIsNsConnectionEntryDeleted.c)
 *     IPSecRefNsConnEntryAleOwnership @ 0x1C02597DC (IPSecRefNsConnEntryAleOwnership.c)
 *     IPSecReleaseReadLockConnDb @ 0x1C02597F8 (IPSecReleaseReadLockConnDb.c)
 *     IPSecSetNsConnectionEntryAleOwned @ 0x1C0259818 (IPSecSetNsConnectionEntryAleOwned.c)
 *     IPSecGetNsConnEntryFromInboundContext @ 0x1C025E22C (IPSecGetNsConnEntryFromInboundContext.c)
 */

__int64 __fastcall IpSecAleCheckAndTakeOwnerShipExtensibleContext(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int16 v8; // [rsp+40h] [rbp+18h] BYREF
  char v9; // [rsp+42h] [rbp+1Ah]

  v8 = 0;
  v9 = 0;
  result = IpSecGetSecurityContext(a1);
  if ( result )
  {
    result = IPSecGetNsConnEntryFromInboundContext(result, v4, v5);
    v6 = result;
    if ( result )
    {
      IPSecAcquireReadLockConnDb(&v8);
      if ( (unsigned int)IPSecIsNsConnectionEntryDeleted(v6) )
        return IPSecReleaseReadLockConnDb(&v8);
      IPSecReleaseReadLockConnDb(&v8);
      result = IPSecIsNsConnectionEntryAleOwned(v6);
      if ( !(_DWORD)result || !*a2 )
      {
        IPSecAcquireWriteLockConnDb(&v8);
        if ( !(unsigned int)IPSecIsNsConnectionEntryDeleted(v6) )
        {
          if ( !(unsigned int)IPSecIsNsConnectionEntryAleOwned(v7) )
            IPSecSetNsConnectionEntryAleOwned();
          if ( !*a2 )
          {
            *a2 = v6;
            IPSecRefNsConnEntryAleOwnership(v6);
          }
        }
        return IPSecReleaseReadLockConnDb(&v8);
      }
    }
  }
  return result;
}
