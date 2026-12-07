/*
 * XREFs of InetCreateCompartment
 * Callers:
 *     InetCreateOrReferenceCompartmentById
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall InetCreateCompartment(__int64 a1, unsigned int a2, _QWORD *a3)
{
  _DWORD *Pool2; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'oCnI');
  *a3 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  *Pool2 = a2;
  Pool2[1] = 1;
  return (*(__int64 (__fastcall **)(_DWORD *, _QWORD))(a1 + 336))(Pool2 + 8, a2);
}
