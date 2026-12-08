/*
 * XREFs of IppTruncateTrailer
 * Callers:
 *     IppInsertExtensionHeaders
 * Callees:
 *     IpSecGetPacketInformation
 */

__int64 __fastcall IppTruncateTrailer(__int64 a1, _NET_BUFFER *a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int v6; // ecx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 160);
  IpSecGetPacketInformation(a1, a2->DataLength - *(_DWORD *)(a3 + 16), (unsigned __int8 *)(a3 + 32));
  v6 = 0;
  if ( !v3 )
  {
    v6 = *(_DWORD *)(a3 + 8) + 2 + *(unsigned __int8 *)(a3 + 32);
  }
  result = *(unsigned int *)(a3 + 16);
  if ( (unsigned int)result > v6 )
  {
    result = (unsigned int)result - v6;
    a2->DataLength -= result;
    LODWORD(a2->ProtocolReserved[1]) += result;
  }
  return result;
}
