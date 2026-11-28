/*
 * XREFs of IppSendNeighborSolicitation @ 0x1C01823F0
 * Callers:
 *     IppSendNeighborProbe @ 0x1C0182360 (IppSendNeighborProbe.c)
 * Callees:
 *     IppGetNextSubInterfaceOnInterface @ 0x1C009D850 (IppGetNextSubInterfaceOnInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     IppTraceNeighborDiscovery @ 0x1C01827B8 (IppTraceNeighborDiscovery.c)
 */

volatile signed __int32 *__fastcall IppSendNeighborSolicitation(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  volatile signed __int32 *v4; // rbp
  char v7; // r15
  __int64 v8; // r13
  const IN6_ADDR *v9; // rdx
  __int64 v10; // rdi
  __int64 v11; // rax
  volatile signed __int32 *result; // rax
  __int64 v13; // rcx
  __int64 v14; // [rsp+78h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a2 + 8);
  v4 = 0LL;
  v14 = 0LL;
  v7 = a1;
  v8 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  if ( (byte_1C0222705 & 0x20) != 0 )
  {
    if ( a3 )
      v9 = **(const IN6_ADDR ***)(a3 + 16);
    else
      v9 = &in6addr_any;
    v10 = a2 + 136;
    IppTraceNeighborDiscovery(v3, v9, a2 + 136, 11LL);
  }
  else
  {
    v10 = a2 + 136;
  }
  if ( *(_DWORD *)(a2 + 64) > 1u
    || (v11 = *(_QWORD *)(a2 + 8), *(char *)(v11 + 408) < 0) && (*(_DWORD *)(*(_QWORD *)(v11 + 48) + 36LL) & 0x800) != 0 )
  {
    LOBYTE(a1) = v7;
    return (volatile signed __int32 *)(*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64, __int64, __int64))(v8 + 312))(
                                        a1,
                                        v3,
                                        *(_QWORD *)(a2 + 16),
                                        a2,
                                        a3,
                                        v10,
                                        v10);
  }
  else
  {
    while ( 1 )
    {
      result = IppGetNextSubInterfaceOnInterface(v3, &v14, v4);
      v4 = result;
      if ( !result )
        break;
      v14 = *((_QWORD *)result + 2);
      LOBYTE(v13) = v7;
      (*(void (__fastcall **)(__int64, __int64, volatile signed __int32 *, _QWORD, __int64, _QWORD, __int64))(v8 + 312))(
        v13,
        v3,
        result,
        0LL,
        a3,
        0LL,
        v10);
    }
  }
  return result;
}
