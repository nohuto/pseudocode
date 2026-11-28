/*
 * XREFs of IppUnAddressInterfaceUnderLock @ 0x1C0089974
 * Callers:
 *     Ipv6pUnAddressInterface @ 0x1C0088E00 (Ipv6pUnAddressInterface.c)
 *     Ipv4pUnAddressInterface @ 0x1C0088EB0 (Ipv4pUnAddressInterface.c)
 *     IpFlcDeleteInterface @ 0x1C0089020 (IpFlcDeleteInterface.c)
 *     IppDadFailed @ 0x1C018BFE4 (IppDadFailed.c)
 * Callees:
 *     IppRemoveLocalAddressUnderLock @ 0x1C0091470 (IppRemoveLocalAddressUnderLock.c)
 *     IppRundownAddressPrimitive @ 0x1C0091728 (IppRundownAddressPrimitive.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00AC07C (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x1C018CA2C (IppGarbageCollectLoopbackAddressSet.c)
 */

int *__fastcall IppUnAddressInterfaceUnderLock(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rcx
  int *result; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int128 v10; // [rsp+20h] [rbp-38h] BYREF
  __int128 v11; // [rsp+30h] [rbp-28h]

  v5 = *(_QWORD *)(a1 + 704);
  DWORD1(v10) = 0;
  if ( v5 )
  {
    IppRundownAddressPrimitive();
    *(_QWORD *)(a1 + 704) = 0LL;
  }
  v10 = 0LL;
  v11 = 0LL;
  while ( *(_DWORD *)(a1 + 624) )
  {
    v7 = IppEnumerateAdaptiveTableEntry(a1 + 608, &v10);
    IppRemoveLocalAddressUnderLock(v7 - 72, 0LL);
  }
  v10 = 0LL;
  v11 = 0LL;
  while ( *(_DWORD *)(a1 + 672) )
  {
    v8 = IppEnumerateAdaptiveTableEntry(a1 + 656, &v10);
    IppRemoveLocalAddressUnderLock(v8 - 72, 0LL);
  }
  v10 = 0LL;
  v11 = 0LL;
  while ( *(_DWORD *)(a1 + 648) )
  {
    v9 = IppEnumerateAdaptiveTableEntry(a1 + 632, &v10);
    IppRemoveLocalAddressUnderLock(v9 - 72, 0LL);
  }
  result = &Ipv4Global;
  if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global )
  {
    result = *(int **)(a1 + 48);
    if ( result[5] == 24 )
      return (int *)IppGarbageCollectLoopbackAddressSet(*(_QWORD *)a1, a2, a3, a4);
  }
  return result;
}
