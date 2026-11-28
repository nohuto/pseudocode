/*
 * XREFs of IppSendNeighborSolicitation @ 0x1C003E738
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C003E2D8 (IppNeighborSetTimeout.c)
 *     IppNeighborSolicitationWorker @ 0x1C00A6A80 (IppNeighborSolicitationWorker.c)
 *     IppSendNeighborProbe @ 0x1C01739EC (IppSendNeighborProbe.c)
 * Callees:
 *     IppGetNextSubInterfaceOnInterface @ 0x1C00954F0 (IppGetNextSubInterfaceOnInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     IppTraceNeighborDiscovery @ 0x1C0173D1C (IppTraceNeighborDiscovery.c)
 */

__int64 __fastcall IppSendNeighborSolicitation(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v4; // rbp
  char v7; // r15
  __int64 v8; // r13
  __int64 v9; // rdi
  __int64 result; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  const IN6_ADDR *v13; // rdx
  __int64 v14; // [rsp+78h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a2 + 8);
  v4 = 0LL;
  v14 = 0LL;
  v7 = a1;
  v8 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  if ( (byte_1C0219085 & 0x20) != 0 )
  {
    if ( a3 )
      v13 = **(const IN6_ADDR ***)(a3 + 16);
    else
      v13 = &in6addr_any;
    v9 = a2 + 136;
    IppTraceNeighborDiscovery(v3, v13, a2 + 136, 11LL);
  }
  else
  {
    v9 = a2 + 136;
  }
  if ( *(_DWORD *)(a2 + 64) > 1u
    || (v11 = *(_QWORD *)(a2 + 8), *(char *)(v11 + 408) < 0) && (*(_DWORD *)(*(_QWORD *)(v11 + 48) + 36LL) & 0x800) != 0 )
  {
    LOBYTE(a1) = v7;
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64, __int64, __int64))(v8 + 312))(
             a1,
             v3,
             *(_QWORD *)(a2 + 16),
             a2,
             a3,
             v9,
             v9);
  }
  else
  {
    while ( 1 )
    {
      result = IppGetNextSubInterfaceOnInterface(v3, &v14, v4);
      v4 = result;
      if ( !result )
        break;
      v14 = *(_QWORD *)(result + 16);
      LOBYTE(v12) = v7;
      (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, _QWORD, __int64))(v8 + 312))(
        v12,
        v3,
        result,
        0LL,
        a3,
        0LL,
        v9);
    }
  }
  return result;
}
