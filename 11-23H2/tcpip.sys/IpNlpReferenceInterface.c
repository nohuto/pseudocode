/*
 * XREFs of IpNlpReferenceInterface
 * Callers:
 *     InetFindAndReferenceNlInterfaceAf
 *     InetReferenceNlInterfaceAf
 * Callees:
 *     IppDereferenceInterface
 *     IppFindInterfaceByRequest
 *     RoReferenceEx
 */

__int64 __fastcall IpNlpReferenceInterface(_QWORD *a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rdx
  volatile signed __int32 *InterfaceByRequest; // r8
  __int64 v5; // rax
  void *v7; // r8

  v1 = (_QWORD *)*a1;
  InterfaceByRequest = IppFindInterfaceByRequest((__int64)a1);
  if ( InterfaceByRequest )
  {
    v5 = *(unsigned __int16 *)(v1[5] + 4LL);
    if ( a1[3] )
    {
      _InterlockedExchangeAdd((volatile signed __int32 *)(*v1 + 72 * v5 + 556), 2u);
      return 0LL;
    }
    if ( RoReferenceEx((volatile signed __int32 *)(*v1 + 72 * v5 + 556), v3, InterfaceByRequest) )
    {
      a1[3] = v7;
      return 0LL;
    }
    IppDereferenceInterface(v7);
  }
  return 3221226021LL;
}
