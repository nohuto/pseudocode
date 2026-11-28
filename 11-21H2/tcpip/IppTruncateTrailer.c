/*
 * XREFs of IppTruncateTrailer @ 0x1C017BB94
 * Callers:
 *     IppInsertExtensionHeaders @ 0x1C017A84C (IppInsertExtensionHeaders.c)
 * Callees:
 *     IpSecGetPacketInformation @ 0x1C02503F8 (IpSecGetPacketInformation.c)
 */

__int64 __fastcall IppTruncateTrailer(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int v6; // ecx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 160);
  IpSecGetPacketInformation(a1, (unsigned int)(*(_DWORD *)(a2 + 24) - *(_DWORD *)(a3 + 16)), a3 + 32);
  v6 = 0;
  if ( !v3 )
    v6 = *(_DWORD *)(a3 + 8) + 2 + *(unsigned __int8 *)(a3 + 32);
  result = *(unsigned int *)(a3 + 16);
  if ( (unsigned int)result > v6 )
  {
    result = (unsigned int)result - v6;
    *(_DWORD *)(a2 + 24) -= result;
    *(_DWORD *)(a2 + 88) += result;
  }
  return result;
}
