/*
 * XREFs of Ipv6SitePrefixMatch
 * Callers:
 *     IpNlpFilterDatagramBySessionInformation
 *     IppDetermineSiteLocalScopeId
 *     TcpInspectListenerReceive
 *     UdpDeliverDatagrams
 * Callees:
 *     HasPrefix
 *     IppRefreshSitePrefixLifetimeHelper
 */

__int64 __fastcall Ipv6SitePrefixMatch(__int64 a1, char *a2)
{
  KSPIN_LOCK *v3; // r14
  __int64 *v4; // r15
  unsigned int v5; // ebx
  KIRQL v6; // al
  __int64 v7; // rdi
  KIRQL v8; // r12
  __int64 *v9; // rbp

  v3 = (KSPIN_LOCK *)(a1 + 640);
  v4 = (__int64 *)(a1 + 648);
  v5 = 0;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 640));
  v7 = *v4;
  v8 = v6;
  if ( (__int64 *)*v4 != v4 )
  {
    while ( 1 )
    {
      v9 = *(__int64 **)v7;
      if ( IppRefreshSitePrefixLifetimeHelper(
             *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4,
             (__int64)v3,
             v7,
             0xFFFFFFFF) )
      {
        if ( HasPrefix(a2, (char *)(v7 + 38), *(unsigned __int8 *)(v7 + 36)) && !*(_DWORD *)(v7 + 56) )
        {
          break;
        }
      }
      v7 = (__int64)v9;
      if ( v9 == v4 )
      {
        goto LABEL_8;
      }
    }
    v5 = *(_DWORD *)(*(_QWORD *)(v7 + 16) + 804LL);
  }
LABEL_8:
  KeReleaseSpinLock(v3, v8);
  return v5;
}
