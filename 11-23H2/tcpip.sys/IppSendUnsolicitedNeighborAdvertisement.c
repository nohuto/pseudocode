/*
 * XREFs of IppSendUnsolicitedNeighborAdvertisement
 * Callers:
 *     IppAddressSetTimeout
 *     Ipv4pInterfaceSetTimeout
 *     Ipv6pInterfaceSetTimeout
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppGetNextSubInterfaceOnInterface
 *     IppTraceNeighborDiscovery
 */

volatile signed __int32 *__fastcall IppSendUnsolicitedNeighborAdvertisement(__int64 a1)
{
  __int64 v1; // rsi
  volatile signed __int32 *v3; // rbx
  __int64 v4; // rbp
  volatile signed __int32 *result; // rax
  __int64 v6; // rcx
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v7 = 0LL;
  v3 = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  while ( 1 )
  {
    result = IppGetNextSubInterfaceOnInterface(v1, &v7, v3);
    v3 = result;
    if ( !result )
    {
      break;
    }
    v7 = *((_QWORD *)result + 2);
    if ( (int *)v4 == &Ipv4Global )
    {
      if ( (unk_1C0222705 & 0x20) != 0 )
      {
        IppTraceNeighborDiscovery(v1, **(const void ***)(a1 + 16), **(const void ***)(a1 + 16), 11);
      }
      v6 = **(_QWORD **)(a1 + 16);
      LOBYTE(v6) = 1;
      (*(void (__fastcall **)(__int64, __int64, volatile signed __int32 *, _QWORD, __int64, _QWORD, _QWORD))(v4 + 312))(
        v6,
        v1,
        v3,
        0LL,
        a1,
        0LL,
        **(_QWORD **)(a1 + 16));
    }
    else
    {
      if ( (unk_1C0222705 & 0x20) != 0 )
      {
        IppTraceNeighborDiscovery(v1, &in6addr_any, **(const void ***)(a1 + 16), 13);
      }
      (*(void (__fastcall **)(volatile signed __int32 *, _QWORD, const IN6_ADDR *, __int64))(v4 + 320))(
        v3,
        0LL,
        &in6addr_any,
        a1);
    }
  }
  return result;
}
