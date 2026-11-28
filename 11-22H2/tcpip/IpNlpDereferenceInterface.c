/*
 * XREFs of IpNlpDereferenceInterface @ 0x1C008B8E0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNlClient @ 0x1C004B4F0 (IppDereferenceNlClient.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 */

__int64 __fastcall IpNlpDereferenceInterface(__int64 a1)
{
  void *v1; // rbx

  v1 = *(void **)(a1 + 24);
  IppDereferenceNlClient(*(_QWORD **)a1);
  return IppDereferenceInterface(v1);
}
