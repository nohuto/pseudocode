/*
 * XREFs of IpNlpReferenceInterface @ 0x1C00A4FA0
 * Callers:
 *     InetReferenceNlInterfaceAf @ 0x1C00A4F3C (InetReferenceNlInterfaceAf.c)
 *     InetFindAndReferenceNlInterfaceAf @ 0x1C012D374 (InetFindAndReferenceNlInterfaceAf.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppFindInterfaceByRequest @ 0x1C00AF930 (IppFindInterfaceByRequest.c)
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
