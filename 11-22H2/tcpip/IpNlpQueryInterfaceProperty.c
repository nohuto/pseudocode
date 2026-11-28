/*
 * XREFs of IpNlpQueryInterfaceProperty @ 0x1C009C260
 * Callers:
 *     InetQueryInterfacePropertyAf @ 0x1C009C1D0 (InetQueryInterfacePropertyAf.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IppFindInterfaceByRequest @ 0x1C009C2D0 (IppFindInterfaceByRequest.c)
 *     IppQueryInterfaceProperty @ 0x1C009C304 (IppQueryInterfaceProperty.c)
 */

__int64 __fastcall IpNlpQueryInterfaceProperty(__int64 a1, __int64 a2)
{
  __int64 InterfaceByRequest; // rax
  void *v5; // rdi
  unsigned int InterfaceProperty; // ebx

  InterfaceByRequest = IppFindInterfaceByRequest(a1);
  v5 = (void *)InterfaceByRequest;
  if ( !InterfaceByRequest )
    return 3221226021LL;
  InterfaceProperty = IppQueryInterfaceProperty(
                        InterfaceByRequest,
                        *(_DWORD *)(a1 + 36),
                        *(_DWORD *)a2,
                        *(_DWORD *)(a2 + 4),
                        *(_QWORD *)(a2 + 8),
                        a2 + 16);
  IppDereferenceInterface(v5);
  return InterfaceProperty;
}
