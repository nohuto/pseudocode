/*
 * XREFs of IpNlpDereferenceCompartment
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment
 *     IppDereferenceNlClient
 */

__int64 __fastcall IpNlpDereferenceCompartment(__int64 *a1)
{
  void *v1; // rbx

  v1 = (void *)a1[1];
  IppDereferenceNlClient(*a1);
  return IppDereferenceCompartment(v1);
}
