/*
 * XREFs of IpNlpReferenceInterface @ 0x1C009C170
 * Callers:
 *     InetReferenceNlInterfaceAf @ 0x1C009C0D8 (InetReferenceNlInterfaceAf.c)
 *     InetFindAndReferenceNlInterfaceAf @ 0x1C0140CB4 (InetFindAndReferenceNlInterfaceAf.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IppFindInterfaceByRequest @ 0x1C009C2D0 (IppFindInterfaceByRequest.c)
 */

__int64 __fastcall IpNlpReferenceInterface(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rax
  void *v5; // r8

  v1 = *(_QWORD **)a1;
  if ( IppFindInterfaceByRequest(a1) )
  {
    v3 = *(unsigned __int16 *)(v1[5] + 4LL);
    if ( *(_QWORD *)(a1 + 24) )
    {
      _InterlockedExchangeAdd((volatile signed __int32 *)(*v1 + 72 * v3 + 556), 2u);
      return 0LL;
    }
    if ( RoReferenceEx((volatile signed __int32 *)(*v1 + 72 * v3 + 556)) )
    {
      *(_QWORD *)(a1 + 24) = v5;
      return 0LL;
    }
    IppDereferenceInterface(v5);
  }
  return 3221226021LL;
}
