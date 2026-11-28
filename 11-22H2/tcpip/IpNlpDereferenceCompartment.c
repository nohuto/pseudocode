/*
 * XREFs of IpNlpDereferenceCompartment @ 0x1C018A160
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0048AF8 (IppDereferenceCompartment.c)
 *     IppDereferenceNlClient @ 0x1C004B4F0 (IppDereferenceNlClient.c)
 */

__int64 __fastcall IpNlpDereferenceCompartment(__int64 a1)
{
  void *v1; // rbx

  v1 = *(void **)(a1 + 8);
  IppDereferenceNlClient(*(_QWORD **)a1);
  return IppDereferenceCompartment(v1);
}
