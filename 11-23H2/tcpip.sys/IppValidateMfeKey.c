/*
 * XREFs of IppValidateMfeKey
 * Callers:
 *     IppSetAllMulticastForwardingParameters
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppDereferenceCompartment
 *     IppFindCompartmentById
 *     IppIsInvalidSourceAddressStrict
 */

bool __fastcall IppValidateMfeKey(__int64 a1, int a2, __int64 a3, const void *a4, int a5)
{
  volatile signed __int32 *CompartmentById; // rax
  bool result; // al

  result = a5 == 8 * *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL)
        && (CompartmentById = IppFindCompartmentById(a1, a2)) != 0LL
        && (IppDereferenceCompartment((PVOID)CompartmentById),
            (*(unsigned int (__fastcall **)(__int64))(a1 + 176))(a3) == 3)
        && IppIsInvalidSourceAddressStrict(a1, a4) == 0;
  return result;
}
