/*
 * XREFs of IpNlpDereferenceLocalAddress @ 0x1C018AB00
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNlClient @ 0x1C004B4F0 (IppDereferenceNlClient.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 */

__int64 __fastcall IpNlpDereferenceLocalAddress(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 24);
  IppDereferenceNlClient(*(_QWORD **)a1);
  return IppDereferenceLocalAddress(v1);
}
