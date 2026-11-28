/*
 * XREFs of IPsecGetEspOverhead @ 0x1C026D48C
 * Callers:
 *     IPSecGetCryptoProcessedLength @ 0x1C026C3AC (IPSecGetCryptoProcessedLength.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPsecGetEspOverhead(__int64 a1)
{
  __int64 v1; // r9
  unsigned int i; // r8d
  __int64 v3; // r8
  __int64 v5; // rax

  v1 = *(_QWORD *)(a1 + 192);
  for ( i = 0; *(_DWORD *)(v1 + 16LL * i) != 2; ++i )
  {
    if ( *(_DWORD *)(v1 + 16LL * i) == 3 )
      return (unsigned int)(unsigned __int8)byte_1C021C1F8[48
                                                         * *(unsigned __int8 *)(*(_QWORD *)(v1 + 16LL * i + 8) + 1LL)]
           + 10;
    if ( *(_DWORD *)(v1 + 16LL * i) == 4 )
    {
      v3 = *(_QWORD *)(v1 + 16LL * i + 8);
      return *((unsigned __int8 *)&unk_1C021A888 + 192 * *(unsigned __int8 *)(v3 + 1))
           + (unsigned int)(unsigned __int8)byte_1C021C1F8[48 * *(unsigned __int8 *)(v3 + 49)]
           + 10;
    }
  }
  v5 = 192LL * *(unsigned __int8 *)(*(_QWORD *)(v1 + 16LL * i + 8) + 1LL);
  return byte_1C021A889[v5] + (unsigned int)*((unsigned __int8 *)&unk_1C021A888 + v5) + 10;
}
