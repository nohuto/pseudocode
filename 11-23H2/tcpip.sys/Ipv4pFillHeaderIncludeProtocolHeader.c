/*
 * XREFs of Ipv4pFillHeaderIncludeProtocolHeader
 * Callers:
 *     <none>
 * Callees:
 *     Ipv4pUpdateProtocolHeader
 */

__int64 __fastcall Ipv4pFillHeaderIncludeProtocolHeader(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 result; // rax

  if ( (*(_BYTE *)(a1 + 89) & 2) != 0 )
  {
    *(_BYTE *)(a2 + 9) = a5;
  }
  Ipv4pUpdateProtocolHeader(a1, a2, a3);
  *(_QWORD *)(a1 + 272) = a2;
  *(_QWORD *)(a1 + 256) = a2 + 12;
  result = a2 + 16;
  *(_QWORD *)(a1 + 240) = a2 + 16;
  return result;
}
