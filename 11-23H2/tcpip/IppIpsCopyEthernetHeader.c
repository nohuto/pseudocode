/*
 * XREFs of IppIpsCopyEthernetHeader @ 0x1C0196C00
 * Callers:
 *     IppIpsPrepareNblForL2Forward @ 0x1C0197F50 (IppIpsPrepareNblForL2Forward.c)
 * Callees:
 *     <none>
 */

char *__fastcall IppIpsCopyEthernetHeader(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rbx
  __int64 v7; // rcx
  char *result; // rax
  __int64 v9; // rdi
  __int64 **v10; // rbx
  char *v11; // rdi
  __int64 *v12; // rcx
  __int64 v13; // rdx

  NetioRetreatNetBufferList(a2, 14LL, 0LL, a4);
  v6 = *(_QWORD *)(a2 + 8);
  v7 = *(_QWORD *)(v6 + 8);
  if ( (*(_BYTE *)(v7 + 10) & 5) != 0 )
    result = *(char **)(v7 + 24);
  else
    result = (char *)MmMapLockedPagesSpecifyCache((PMDL)v7, 0, MmCached, 0LL, 0, 0x40000000u);
  v9 = *(unsigned int *)(v6 + 16);
  v10 = *(__int64 ***)(a1 + 8);
  v11 = &result[v9];
  while ( v10 )
  {
    v12 = v10[1];
    if ( (*((_BYTE *)v12 + 10) & 5) != 0 )
      result = (char *)v12[3];
    else
      result = (char *)MmMapLockedPagesSpecifyCache((PMDL)v12, 0, MmCached, 0LL, 0, 0x40000000u);
    v13 = *((unsigned int *)v10 + 4);
    *(_QWORD *)&result[v13] = *(_QWORD *)v11;
    *(_DWORD *)&result[v13 + 8] = *((_DWORD *)v11 + 2);
    *(_WORD *)&result[v13 + 12] = *((_WORD *)v11 + 6);
    v10 = (__int64 **)*v10;
  }
  return result;
}
