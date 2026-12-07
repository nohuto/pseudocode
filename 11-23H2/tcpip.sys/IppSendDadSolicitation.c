/*
 * XREFs of IppSendDadSolicitation
 * Callers:
 *     IppAddressSetTimeout
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppGetNextSubInterfaceOnInterface
 *     IppTraceNeighborDiscovery
 */

volatile signed __int32 *__fastcall IppSendDadSolicitation(__int64 a1)
{
  __int64 v1; // rdi
  volatile signed __int32 *v3; // rbx
  __int64 i; // rbp
  volatile signed __int32 *result; // rax
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v6 = 0LL;
  v3 = 0LL;
  for ( i = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
        ;
        (*(void (__fastcall **)(_QWORD, __int64, volatile signed __int32 *, _QWORD, _QWORD, _QWORD, _QWORD))(i + 312))(
          0LL,
          v1,
          v3,
          0LL,
          0LL,
          0LL,
          **(_QWORD **)(a1 + 16)) )
  {
    result = IppGetNextSubInterfaceOnInterface(v1, &v6, v3);
    v3 = result;
    if ( !result )
    {
      break;
    }
    v6 = *((_QWORD *)result + 2);
    if ( (unk_1C0222705 & 0x20) != 0 )
    {
      IppTraceNeighborDiscovery(v1, &in6addr_any, **(const void ***)(a1 + 16), 11);
    }
  }
  return result;
}
