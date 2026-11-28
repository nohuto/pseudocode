/*
 * XREFs of Ipv6pJoinGroupAtMultipleScopes @ 0x1C00A197C
 * Callers:
 *     Ipv6pAddressInterface @ 0x1C00A0E80 (Ipv6pAddressInterface.c)
 * Callees:
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C008D294 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     Ipv6pLeaveGroupAtMultipleScopes @ 0x1C0091B2C (Ipv6pLeaveGroupAtMultipleScopes.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pJoinGroupAtMultipleScopes(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v3; // ebx
  __int64 v4; // rdx
  int v5; // edi
  volatile signed __int32 *v7; // [rsp+20h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-40h] BYREF
  IN6_ADDR v9; // [rsp+40h] [rbp-28h] BYREF

  v7 = 0LL;
  v1 = a1 + 392;
  v9 = in6addr_allnodesonlink;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  while ( *(_DWORD *)(v1 + 8) )
    ;
  v3 = 1;
  while ( 1 )
  {
    v9.u.Byte[1] = v3 | v9.u.Byte[1] & 0xF0;
    v5 = IppFindOrCreateLocalMulticastAddressUnderLock((char *)&v9, a1, 0LL, &v7);
    if ( v5 < 0 )
      break;
    if ( (int)++v3 > 2 )
      goto LABEL_6;
  }
  if ( v3 > 1 )
    Ipv6pLeaveGroupAtMultipleScopes(a1, v4, v3 - 1);
LABEL_6:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return (unsigned int)v5;
}
