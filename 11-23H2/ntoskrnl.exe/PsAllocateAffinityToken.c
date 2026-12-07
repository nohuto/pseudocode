/*
 * XREFs of PsAllocateAffinityToken
 * Callers:
 *     MiCombineAllPhysicalMemory
 * Callees:
 *     ExAllocatePool2
 *     memset
 */

NTSTATUS PsAllocateAffinityToken(PAFFINITY_TOKEN *AffinityToken)
{
  _QWORD *Pool2; // rax
  _QWORD *v3; // rbx
  char *v4; // rcx
  unsigned int v5; // eax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (unsigned __int16)KiMaximumGroups + 40, 'tasP');
  v3 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  v4 = (char *)(Pool2 + 4);
  Pool2[3] = Pool2 + 4;
  v5 = (unsigned __int16)KiMaximumGroups;
  *((_DWORD *)v4 + 1) = 0;
  *(_WORD *)v4 = 1;
  *((_WORD *)v4 + 1) = v5;
  memset(v4 + 8, 0, 8LL * v5);
  *v3 = 0LL;
  *(_OWORD *)(v3 + 1) = 0LL;
  *AffinityToken = (PAFFINITY_TOKEN)v3;
  return 0;
}
