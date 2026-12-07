/*
 * XREFs of InetDeleteCompartment
 * Callers:
 *     InetCreateOrReferenceCompartmentById
 *     InetDereferenceCompartmentById
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall InetDeleteCompartment(__int64 a1, _QWORD *a2)
{
  (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 344))(a2[4], *(unsigned int *)a2);
  ExFreePoolWithTag(a2, 'oCnI');
}
