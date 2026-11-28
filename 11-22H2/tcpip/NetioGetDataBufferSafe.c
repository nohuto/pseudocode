/*
 * XREFs of NetioGetDataBufferSafe @ 0x1C0145DB4
 * Callers:
 *     IppIpsPrepareNblForL2Forward @ 0x1C01971F0 (IppIpsPrepareNblForL2Forward.c)
 * Callees:
 *     <none>
 */

char *__fastcall NetioGetDataBufferSafe(__int64 a1)
{
  __int64 v2; // rcx
  char *v3; // rdx

  v2 = *(_QWORD *)(a1 + 8);
  if ( (*(_BYTE *)(v2 + 10) & 5) != 0 )
    v3 = *(char **)(v2 + 24);
  else
    v3 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v2, 0, MmCached, 0LL, 0, 0x40000000u);
  return &v3[*(unsigned int *)(a1 + 16)];
}
