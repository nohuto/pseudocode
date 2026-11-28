/*
 * XREFs of TcpNlClientDeleteLocalAddress @ 0x1C0093680
 * Callers:
 *     <none>
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0087B54 (InetGetCompartmentContext.c)
 */

void __fastcall TcpNlClientDeleteLocalAddress(__int64 a1)
{
  struct _ERESOURCE **CompartmentContext; // rax
  __int64 v3; // rbx
  struct _ERESOURCE *v4; // rdi
  void *v5; // rcx

  CompartmentContext = (struct _ERESOURCE **)InetGetCompartmentContext(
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
