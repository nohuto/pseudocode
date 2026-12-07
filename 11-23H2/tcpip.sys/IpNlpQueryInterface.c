/*
 * XREFs of IpNlpQueryInterface
 * Callers:
 *     InetQueryInterfaceAf
 *     InetQueryInterfaceMtuAf
 * Callees:
 *     IppDereferenceInterface
 *     IppFindInterfaceByRequest
 *     IppQueryInterface
 */

__int64 __fastcall IpNlpQueryInterface(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  volatile signed __int32 *InterfaceByRequest; // rax
  void *v7; // r10

  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 )
  {
    IppQueryInterface(v4, a2);
    return 0LL;
  }
  InterfaceByRequest = IppFindInterfaceByRequest(a1);
  if ( InterfaceByRequest )
  {
    IppQueryInterface((__int64)InterfaceByRequest, a2);
    if ( !*(_QWORD *)(a1 + 24) )
    {
      *(_QWORD *)(a2 + 40) = 0LL;
    }
    IppDereferenceInterface(v7);
    return 0LL;
  }
  return 3221226021LL;
}
