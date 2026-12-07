/*
 * XREFs of IpNlpQueryInterfaceProperty
 * Callers:
 *     InetQueryInterfacePropertyAf
 * Callees:
 *     IppDereferenceInterface
 *     IppFindInterfaceByRequest
 *     IppQueryInterfaceProperty
 */

__int64 __fastcall IpNlpQueryInterfaceProperty(__int64 a1, __int64 a2)
{
  volatile signed __int32 *InterfaceByRequest; // rax
  volatile signed __int32 *v5; // rdi
  unsigned int InterfaceProperty; // ebx

  InterfaceByRequest = IppFindInterfaceByRequest(a1);
  v5 = InterfaceByRequest;
  if ( !InterfaceByRequest )
  {
    return 3221226021LL;
  }
  InterfaceProperty = IppQueryInterfaceProperty(
                        (__int64)InterfaceByRequest,
                        *(_DWORD *)(a1 + 36),
                        *(_DWORD *)a2,
                        *(_DWORD *)(a2 + 4),
                        *(int **)(a2 + 8),
                        (int *)(a2 + 16));
  IppDereferenceInterface((PVOID)v5);
  return InterfaceProperty;
}
