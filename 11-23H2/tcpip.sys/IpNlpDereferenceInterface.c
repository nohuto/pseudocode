/*
 * XREFs of IpNlpDereferenceInterface
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface
 *     IppDereferenceNlClient
 */

__int64 __fastcall IpNlpDereferenceInterface(__int64 *a1)
{
  void *v1; // rbx

  v1 = (void *)a1[3];
  IppDereferenceNlClient(*a1);
  return IppDereferenceInterface(v1);
}
