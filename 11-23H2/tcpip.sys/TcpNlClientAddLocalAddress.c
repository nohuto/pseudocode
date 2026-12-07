/*
 * XREFs of TcpNlClientAddLocalAddress
 * Callers:
 *     <none>
 * Callees:
 *     InetGetCompartmentContext
 *     InetInitializeAddressPortBitmap
 */

void __fastcall TcpNlClientAddLocalAddress(__int64 *a1)
{
  __int64 v1; // rdi
  int v3; // ebx
  PERESOURCE *CompartmentContext; // rax

  v1 = a1[1];
  v3 = ***(_DWORD ***)(v1 + 8);
  *(_QWORD *)(v1 + 48) = (unsigned int)RtlComputeToeplitzHash(
                                         (__int64)&TcpToeplitzHashContext,
                                         **(_QWORD **)(v1 + 16),
                                         *(unsigned __int16 *)(*a1 + 72),
                                         *(unsigned __int16 *)(*a1 + 72));
  CompartmentContext = (PERESOURCE *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, v3);
  InetInitializeAddressPortBitmap(*CompartmentContext, a1[1]);
}
