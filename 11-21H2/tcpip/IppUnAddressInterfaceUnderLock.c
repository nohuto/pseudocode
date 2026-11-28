/*
 * XREFs of IppUnAddressInterfaceUnderLock @ 0x1C0091354
 * Callers:
 *     Ipv4pUnAddressInterface @ 0x1C0090490 (Ipv4pUnAddressInterface.c)
 *     Ipv6pUnAddressInterface @ 0x1C00904E0 (Ipv6pUnAddressInterface.c)
 *     IpFlcDeleteInterface @ 0x1C0090850 (IpFlcDeleteInterface.c)
 *     IppDadFailed @ 0x1C017DA68 (IppDadFailed.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00414B0 (IppEnumerateAdaptiveTableEntry.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0091450 (IppRemoveLocalAddressUnderLock.c)
 *     IppRundownAddressPrimitive @ 0x1C0091578 (IppRundownAddressPrimitive.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x1C017E480 (IppGarbageCollectLoopbackAddressSet.c)
 */

int *__fastcall IppUnAddressInterfaceUnderLock(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rcx
  int *result; // rax
  void **v7; // rax
  void **v8; // rax
  void **v9; // rax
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
    v7 = IppEnumerateAdaptiveTableEntry((void **)(a1 + 608), (ULONG *)&v10);
    IppRemoveLocalAddressUnderLock(v7 - 9, 0LL);
  }
  v10 = 0LL;
  v11 = 0LL;
  while ( *(_DWORD *)(a1 + 672) )
  {
    v8 = IppEnumerateAdaptiveTableEntry((void **)(a1 + 656), (ULONG *)&v10);
    IppRemoveLocalAddressUnderLock(v8 - 9, 0LL);
  }
  v10 = 0LL;
  v11 = 0LL;
  while ( *(_DWORD *)(a1 + 648) )
  {
    v9 = IppEnumerateAdaptiveTableEntry((void **)(a1 + 632), (ULONG *)&v10);
    IppRemoveLocalAddressUnderLock(v9 - 9, 0LL);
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
