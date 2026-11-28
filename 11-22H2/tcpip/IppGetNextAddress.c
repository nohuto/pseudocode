/*
 * XREFs of IppGetNextAddress @ 0x1C009B744
 * Callers:
 *     IppPktMonRegisterInterface @ 0x1C009018C (IppPktMonRegisterInterface.c)
 *     IpFlcReturnNetworkAddressList @ 0x1C009B4E0 (IpFlcReturnNetworkAddressList.c)
 *     IppSetWolParametersWorker @ 0x1C00A15A0 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAllAddresses @ 0x1C00A17A4 (IppUpdateWolForAllAddresses.c)
 *     IppGetAllLocalAddressParameters @ 0x1C00AA610 (IppGetAllLocalAddressParameters.c)
 *     IppInterfaceRundown @ 0x1C00CA320 (IppInterfaceRundown.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C017D670 (IpSetAllDisconnectInterfaceParameters.c)
 *     Ipv4pProcessTimestampOption @ 0x1C01AE910 (Ipv4pProcessTimestampOption.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C01AF2DC (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047650 (RtlAcquireReadLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00AB7FC (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D3D80 (memcmp.c)
 */

__int64 __fastcall IppGetNextAddress(volatile signed __int32 *a1, const void *a2, __int64 a3, __int64 *a4)
{
  unsigned int v4; // edi
  __int64 v6; // rax
  __int64 v10; // rsi
  size_t v11; // r15
  __int64 v12; // rax
  __int64 v13; // rbx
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
    v12 = IppEnumerateAdaptiveTableEntry(a3, v16);
    if ( !v12 )
      break;
    v13 = v12 - 72;
    if ( (!a2 || memcmp(**(const void ***)(v13 + 16), a2, v11) > 0)
      && (!v10 || memcmp(**(const void ***)(v13 + 16), **(const void ***)(v10 + 16), v11) < 0) )
    {
      v10 = v13;
    }
  }
  if ( v10 )
    CarAcquireCacheAwareReference(*(_QWORD *)(v10 + 32), 1);
  else
    v4 = -2147483622;
  _InterlockedDecrement(a1 + 100);
  KeLowerIrql(NewIrql[0]);
  result = v4;
  *a4 = v10;
  return result;
}
