/*
 * XREFs of IppGetNextAddress @ 0x1C00A35D8
 * Callers:
 *     IppSetWolParametersWorker @ 0x1C0092F10 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAllAddresses @ 0x1C0092FDC (IppUpdateWolForAllAddresses.c)
 *     IppPktMonRegisterInterface @ 0x1C0099620 (IppPktMonRegisterInterface.c)
 *     IpFlcReturnNetworkAddressList @ 0x1C00A3360 (IpFlcReturnNetworkAddressList.c)
 *     IppGetAllLocalAddressParameters @ 0x1C00AE754 (IppGetAllLocalAddressParameters.c)
 *     IppInterfaceRundown @ 0x1C00BE744 (IppInterfaceRundown.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C016FE10 (IpSetAllDisconnectInterfaceParameters.c)
 *     Ipv4pProcessTimestampOption @ 0x1C01A0E8C (Ipv4pProcessTimestampOption.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C01A1840 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00414B0 (IppEnumerateAdaptiveTableEntry.c)
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 */

__int64 __fastcall IppGetNextAddress(volatile signed __int32 *a1, const void *a2, void **a3, void ***a4)
{
  unsigned int v4; // edi
  __int64 v6; // rax
  void **v10; // rsi
  size_t v11; // r15
  void **v12; // rax
  void **v13; // rbx
  __int64 result; // rax
  KIRQL NewIrql[8]; // [rsp+20h] [rbp-68h] BYREF
  _OWORD v16[2]; // [rsp+28h] [rbp-60h] BYREF

  v4 = 0;
  DWORD1(v16[0]) = 0;
  v6 = *(_QWORD *)a1;
  NewIrql[0] = 0;
  v10 = 0LL;
  v11 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v6 + 40) + 16LL) + 6LL);
  RtlAcquireReadLock(a1 + 98, NewIrql);
  memset(v16, 0, sizeof(v16));
  while ( 1 )
  {
    v12 = IppEnumerateAdaptiveTableEntry(a3, (ULONG *)v16);
    if ( !v12 )
      break;
    v13 = v12 - 9;
    if ( (!a2 || memcmp(*(const void **)v13[2], a2, v11) > 0)
      && (!v10 || memcmp(*(const void **)v13[2], *(const void **)v10[2], v11) < 0) )
    {
      v10 = v13;
    }
  }
  if ( v10 )
    CarAcquireCacheAwareReference((__int64)v10[4], 1);
  else
    v4 = -2147483622;
  _InterlockedDecrement(a1 + 100);
  KeLowerIrql(NewIrql[0]);
  result = v4;
  *a4 = v10;
  return result;
}
