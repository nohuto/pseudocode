/*
 * XREFs of IPSecGetPkt5TupleFromNLTLInfo @ 0x1C019449C
 * Callers:
 *     IPSecIsOnlyActiveIPsec @ 0x1C0197E6C (IPSecIsOnlyActiveIPsec.c)
 *     IPSecDetermineSecureFilterMatch @ 0x1C0250CB8 (IPSecDetermineSecureFilterMatch.c)
 * Callees:
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall IPSecGetPkt5TupleFromNLTLInfo(int a1, unsigned int **a2, _WORD *a3, int *a4)
{
  unsigned int *v8; // rcx
  int v9; // eax
  __int128 v10; // xmm1
  unsigned int *v11; // rax
  __int64 result; // rax

  memset(a4, 0, 0x40uLL);
  v8 = (unsigned int *)**((_QWORD **)*a2 + 2);
  if ( a1 )
  {
    v10 = *(_OWORD *)a2[2];
    v9 = 6;
    *(_OWORD *)(a4 + 1) = *(_OWORD *)v8;
    *(_OWORD *)(a4 + 5) = v10;
  }
  else
  {
    a4[1] = _byteswap_ulong(*v8);
    v9 = 4;
    a4[2] = _byteswap_ulong(*a2[2]);
  }
  *a4 = v9;
  *((_WORD *)a4 + 26) = *a3;
  *((_WORD *)a4 + 27) = a3[1];
  v11 = *a2;
  *((_BYTE *)a4 + 56) = 6;
  result = *(_QWORD *)(*((_QWORD *)v11 + 1) + 16LL);
  *((_QWORD *)a4 + 5) = result;
  return result;
}
