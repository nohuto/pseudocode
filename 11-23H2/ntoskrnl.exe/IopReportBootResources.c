/*
 * XREFs of IopReportBootResources
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopAllocateBootResources
 *     memmove
 *     PnpDetermineResourceListSize
 */

__int64 __fastcall IopReportBootResources(int a1, __int64 a2, _DWORD *a3)
{
  _DWORD *v4; // rdi
  unsigned int v6; // eax
  __int64 v7; // rbx
  size_t v9; // rbp
  PVOID v10; // rax
  _QWORD *Pool2; // rax
  void *v12; // rcx

  v4 = a3;
  v6 = PnpDetermineResourceListSize((PCM_RESOURCE_LIST)a3);
  if ( !v6 )
  {
    return 0LL;
  }
  if ( !a2 )
  {
    v7 = 0LL;
LABEL_10:
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, '  pP');
    if ( !Pool2 )
    {
      if ( v7 )
      {
        v12 = *(void **)(v7 + 544);
        if ( v12 )
        {
          ExFreePoolWithTag(v12, 0);
          *(_QWORD *)(v7 + 544) = 0LL;
        }
      }
      return 3221225626LL;
    }
    if ( v7 )
    {
      v4 = *(_DWORD **)(v7 + 544);
    }
    Pool2[2] = v4;
    Pool2[1] = a2;
    *Pool2 = IopInitReservedResourceList;
    IopInitReservedResourceList = Pool2;
    return 0LL;
  }
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 312) + 40LL);
  if ( (*(_DWORD *)(v7 + 396) & 1) == 0 )
  {
    return IopAllocateBootResources(a1, a2, v4);
  }
  if ( *(_QWORD *)(v7 + 544) )
  {
    goto LABEL_10;
  }
  v9 = v6;
  v10 = ExAllocatePool2(POOL_FLAG_PAGED, v6, '  pP');
  *(_QWORD *)(v7 + 544) = v10;
  if ( v10 )
  {
    memmove(v10, v4, v9);
    goto LABEL_10;
  }
  return 3221225626LL;
}
