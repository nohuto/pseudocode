/*
 * XREFs of InetCleanupClient @ 0x1C01412D4
 * Callers:
 *     InetDereferenceClient @ 0x1C00AC3A4 (InetDereferenceClient.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     InetDereferenceTransport @ 0x1C01409AC (InetDereferenceTransport.c)
 */

void __fastcall InetCleanupClient(__int64 a1)
{
  __int64 v1; // rax
  void (*v3)(void); // rax
  void *v4; // rcx

  v1 = *(_QWORD *)(a1 + 24);
  if ( v1 )
  {
    v3 = *(void (**)(void))(v1 + 760);
    if ( v3 )
      v3();
    InetDereferenceTransport(*(volatile signed __int32 **)(a1 + 24));
  }
  v4 = *(void **)(a1 + 48);
  if ( v4 )
    NmrProviderDetachClientComplete(v4);
}
