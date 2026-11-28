/*
 * XREFs of IpNlpDereferenceCompartment @ 0x1C018AEC0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0049288 (IppDereferenceCompartment.c)
 *     IppDereferenceNlClient @ 0x1C004BC80 (IppDereferenceNlClient.c)
 */

__int64 __fastcall IpNlpDereferenceCompartment(__int64 a1)
{
  void *v1; // rbx

  v1 = *(void **)(a1 + 8);
  IppDereferenceNlClient(*(_QWORD **)a1);
  return IppDereferenceCompartment(v1);
}
