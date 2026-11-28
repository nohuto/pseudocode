/*
 * XREFs of IpNlpQueryInterface @ 0x1C0097430
 * Callers:
 *     InetQueryInterfaceMtuAf @ 0x1C00973A4 (InetQueryInterfaceMtuAf.c)
 *     InetQueryInterfaceAf @ 0x1C012D450 (InetQueryInterfaceAf.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppQueryInterface @ 0x1C0097468 (IppQueryInterface.c)
 *     IppFindInterfaceByRequest @ 0x1C00AF930 (IppFindInterfaceByRequest.c)
 */

__int64 __fastcall IpNlpQueryInterface(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 InterfaceByRequest; // rax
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
    IppQueryInterface(InterfaceByRequest, a2);
    if ( !*(_QWORD *)(a1 + 24) )
      *(_QWORD *)(a2 + 40) = 0LL;
    IppDereferenceInterface(v7);
    return 0LL;
  }
  return 3221226021LL;
}
