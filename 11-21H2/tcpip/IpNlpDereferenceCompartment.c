/*
 * XREFs of IpNlpDereferenceCompartment @ 0x1C017C930
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     IppDereferenceNlClient @ 0x1C006F7A0 (IppDereferenceNlClient.c)
 */

__int64 __fastcall IpNlpDereferenceCompartment(__int64 a1)
{
  void *v1; // rbx

  v1 = *(void **)(a1 + 8);
  IppDereferenceNlClient(*(_QWORD **)a1);
  return IppDereferenceCompartment(v1);
}
