/*
 * XREFs of IpNlpQueryAncillaryData @ 0x1C018D0C0
 * Callers:
 *     InetQueryAncillaryDataAf @ 0x1C0140D20 (InetQueryAncillaryDataAf.c)
 * Callees:
 *     IppInternalQueryAncillaryData @ 0x1C0063300 (IppInternalQueryAncillaryData.c)
 */

__int64 __fastcall IpNlpQueryAncillaryData(__int64 a1)
{
  __int64 result; // rax
  int v3; // eax
  unsigned int v4; // eax
  unsigned int v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = *(_DWORD *)(a1 + 24);
  result = IppInternalQueryAncillaryData(
             **(_QWORD **)a1,
             *(_QWORD *)(a1 + 16),
             *(_BYTE **)(a1 + 8),
             &v5,
             *(_QWORD *)(a1 + 32));
  if ( (int)result >= 0 )
  {
    v3 = *(_DWORD *)(a1 + 24);
    if ( v3 == -1 )
      v4 = v5;
    else
      v4 = v3 - v5;
    *(_DWORD *)(a1 + 24) = v4;
    return 0LL;
  }
  return result;
}
