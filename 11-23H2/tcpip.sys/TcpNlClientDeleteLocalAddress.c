/*
 * XREFs of TcpNlClientDeleteLocalAddress
 * Callers:
 *     <none>
 * Callees:
 *     InetGetCompartmentContext
 */

void __fastcall TcpNlClientDeleteLocalAddress(__int64 a1)
{
  _ERESOURCE **CompartmentContext; // rax
  __int64 v3; // rbx
  _ERESOURCE *v4; // rdi
  void *v5; // rcx

  CompartmentContext = (_ERESOURCE **)InetGetCompartmentContext(
                                        (KSPIN_LOCK *)TcpCompartmentSet,
                                        ***(_DWORD ***)(*(_QWORD *)(a1 + 8) + 8LL));
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *CompartmentContext;
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(v4, 1u);
  v5 = *(void **)(v3 + 40);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
    *(_QWORD *)(v3 + 40) = 0LL;
  }
  ExReleaseResourceLite(v4);
  KeLeaveCriticalRegion();
}
