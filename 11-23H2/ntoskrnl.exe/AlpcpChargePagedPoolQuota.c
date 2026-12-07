/*
 * XREFs of AlpcpChargePagedPoolQuota
 * Callers:
 *     AlpcpCaptureMessageData
 *     AlpcpCreateReserve
 *     AlpcpCreateSecurityContext
 *     AlpcpSendMessage
 * Callees:
 *     PsChargeProcessPagedPoolQuota
 */

__int64 __fastcall AlpcpChargePagedPoolQuota(struct _KPROCESS *a1, unsigned __int64 a2)
{
  unsigned __int64 SecureHandle; // rax

  _m_prefetchw(&a1[1].SecureState);
  SecureHandle = a1[1].SecureState.SecureHandle;
  if ( SecureHandle < a2 )
  {
    return PsChargeProcessPagedPoolQuota(a1, a2);
  }
  while ( SecureHandle != _InterlockedCompareExchange64(
                            (volatile signed __int64 *)&a1[1].SecureState,
                            SecureHandle - a2,
                            SecureHandle) )
  {
    SecureHandle = a1[1].SecureState.SecureHandle;
    if ( SecureHandle < a2 )
    {
      return PsChargeProcessPagedPoolQuota(a1, a2);
    }
  }
  return 0LL;
}
