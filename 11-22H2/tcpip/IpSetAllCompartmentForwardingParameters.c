/*
 * XREFs of IpSetAllCompartmentForwardingParameters @ 0x1C018A190
 * Callers:
 *     <none>
 * Callees:
 *     IppIsCompartmentAccessibleByThread @ 0x1C0016B9C (IppIsCompartmentAccessibleByThread.c)
 *     IppFindCompartmentById @ 0x1C0048A0C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C0048AF8 (IppDereferenceCompartment.c)
 *     IppUpdateCompartment @ 0x1C018A5C8 (IppUpdateCompartment.c)
 */

__int64 __fastcall IpSetAllCompartmentForwardingParameters(__int64 a1)
{
  unsigned int v1; // ebx
  int v2; // esi
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v4; // rdi

  v1 = 0;
  if ( *(_DWORD *)(a1 + 52) )
    return 3221225485LL;
  if ( *(_DWORD *)(a1 + 48) != 6 )
  {
    if ( *(_DWORD *)(a1 + 48) == 7 )
    {
      v2 = 1;
      goto LABEL_6;
    }
    return 3221225485LL;
  }
  v2 = 0;
LABEL_6:
  CompartmentById = IppFindCompartmentById(*(_QWORD *)(*(_QWORD *)a1 + 32LL), **(_DWORD **)(a1 + 16));
  v4 = CompartmentById;
  if ( !CompartmentById )
    return 3221226021LL;
  if ( IppIsCompartmentAccessibleByThread((__int64)CompartmentById, 0LL, 1) )
    IppUpdateCompartment((_DWORD)v4, -1, -1, -1, v2, 1, 255, 255, 255, 255, 255, 255);
  else
    v1 = -1073741275;
  IppDereferenceCompartment((PVOID)v4);
  return v1;
}
