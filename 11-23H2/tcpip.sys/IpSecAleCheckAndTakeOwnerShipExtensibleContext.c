/*
 * XREFs of IpSecAleCheckAndTakeOwnerShipExtensibleContext
 * Callers:
 *     IPsecPopulateAleDiscardState
 *     IpSecTlPacketsInProcessing
 * Callees:
 *     IPSecAcquireReadLockConnDb
 *     IPSecAcquireWriteLockConnDb
 *     IPSecGetNsConnEntryFromInboundContext
 *     IpSecGetSecurityContext
 *     IPSecIsNsConnectionEntryAleOwned
 *     IPSecIsNsConnectionEntryDeleted
 *     IPSecRefNsConnEntryAleOwnership
 *     IPSecReleaseReadLockConnDb
 *     IPSecSetNsConnectionEntryAleOwned
 */

void __fastcall IpSecAleCheckAndTakeOwnerShipExtensibleContext(__int64 a1, __int64 *a2)
{
  __int64 SecurityContext; // rax
  __int64 NsConnEntryFromInboundContext; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  _LOCK_STATE_EX v7; // [rsp+40h] [rbp+18h] BYREF

  *(_WORD *)&v7.OldIrql = 0;
  v7.Flags = 0;
  SecurityContext = IpSecGetSecurityContext(a1);
  if ( SecurityContext )
  {
    NsConnEntryFromInboundContext = IPSecGetNsConnEntryFromInboundContext(SecurityContext);
    if ( NsConnEntryFromInboundContext )
    {
      IPSecAcquireReadLockConnDb(&v7);
      if ( (unsigned int)IPSecIsNsConnectionEntryDeleted(NsConnEntryFromInboundContext) )
      {
LABEL_11:
        IPSecReleaseReadLockConnDb(&v7);
        return;
      }
      IPSecReleaseReadLockConnDb(&v7);
      if ( !(unsigned int)IPSecIsNsConnectionEntryAleOwned(NsConnEntryFromInboundContext) || !*a2 )
      {
        IPSecAcquireWriteLockConnDb(&v7);
        if ( !(unsigned int)IPSecIsNsConnectionEntryDeleted(NsConnEntryFromInboundContext) )
        {
          if ( !(unsigned int)IPSecIsNsConnectionEntryAleOwned(v5) )
          {
            IPSecSetNsConnectionEntryAleOwned(v6);
          }
          if ( !*a2 )
          {
            *a2 = NsConnEntryFromInboundContext;
            IPSecRefNsConnEntryAleOwnership(NsConnEntryFromInboundContext);
          }
        }
        goto LABEL_11;
      }
    }
  }
}
