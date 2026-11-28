/*
 * XREFs of InetCreateCompartment @ 0x1C00CDDA4
 * Callers:
 *     InetCreateOrReferenceCompartmentById @ 0x1C00CDC30 (InetCreateOrReferenceCompartmentById.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetCreateCompartment(__int64 a1, unsigned int a2, unsigned int **a3)
{
  unsigned int *Pool2; // rax

  Pool2 = (unsigned int *)ExAllocatePool2(64LL, 40LL, 1866690121LL);
  *a3 = Pool2;
  if ( !Pool2 )
    return 3221225495LL;
  *Pool2 = a2;
  Pool2[1] = 1;
  return (*(__int64 (__fastcall **)(unsigned int *, _QWORD))(a1 + 336))(Pool2 + 8, a2);
}
