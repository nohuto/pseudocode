/*
 * XREFs of IpNlpReferenceCompartment @ 0x1C0066F80
 * Callers:
 *     _InetFindAndReferenceCompartmentAf @ 0x1C0045214 (_InetFindAndReferenceCompartmentAf.c)
 *     _InetReferenceCompartmentAf @ 0x1C0066F30 (_InetReferenceCompartmentAf.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C0071160 (IppFindCompartmentById.c)
 */

__int64 __fastcall IpNlpReferenceCompartment(__int64 **a1)
{
  __int64 *v1; // rdi
  __int64 *v3; // r8
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 *v8; // r8

  v1 = *a1;
  v3 = a1[1];
  v4 = **a1;
  if ( v3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v3 + 8);
  }
  else if ( !IppFindCompartmentById(v4) )
  {
    return 3221226021LL;
  }
  v5 = *v1;
  v6 = *(unsigned __int16 *)(v1[5] + 4);
  if ( a1[1] )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 72 * v6 + 556), 2u);
    return 0LL;
  }
  if ( RoReferenceEx((volatile signed __int32 *)(v5 + 556 + 72 * v6)) )
  {
    a1[1] = v8;
    return 0LL;
  }
  IppDereferenceCompartment(v8);
  return 3221226021LL;
}
