/*
 * XREFs of IpNlpDereferenceLocalAddress @ 0x1C018B860
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNlClient @ 0x1C004BC80 (IppDereferenceNlClient.c)
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 */

__int64 __fastcall IpNlpDereferenceLocalAddress(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 24);
  IppDereferenceNlClient(*(_QWORD **)a1);
  return IppDereferenceLocalAddress(v1);
}
