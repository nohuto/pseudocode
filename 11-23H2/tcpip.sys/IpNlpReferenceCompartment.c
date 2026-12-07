/*
 * XREFs of IpNlpReferenceCompartment
 * Callers:
 *     _InetFindAndReferenceCompartmentAf
 *     _InetReferenceCompartmentAf
 * Callees:
 *     IppDereferenceCompartment
 *     IppFindCompartmentById
 *     RoReferenceEx
 */

__int64 __fastcall IpNlpReferenceCompartment(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  void *v8; // r8

  v1 = *(__int64 **)a1;
  v3 = *(_QWORD *)(a1 + 8);
  v4 = **(_QWORD **)a1;
  if ( v3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 32));
  }
  else if ( !IppFindCompartmentById(v4, *(_DWORD *)(a1 + 16)) )
  {
    return 3221226021LL;
  }
  v5 = v1[5];
  v6 = *v1;
  if ( *(_QWORD *)(a1 + 8) )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 72LL * *(unsigned __int16 *)(v5 + 4) + 556), 2u);
    return 0LL;
  }
  if ( RoReferenceEx((volatile signed __int32 *)(v6 + 556 + 72LL * *(unsigned __int16 *)(v5 + 4))) )
  {
    *(_QWORD *)(a1 + 8) = v8;
    return 0LL;
  }
  IppDereferenceCompartment(v8);
  return 3221226021LL;
}
