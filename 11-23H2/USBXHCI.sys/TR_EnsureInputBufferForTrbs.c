/*
 * XREFs of TR_EnsureInputBufferForTrbs
 * Callers:
 *     Bulk_PrepareStage
 *     Control_Transfer_Map
 *     Isoch_PrepareStage
 * Callees:
 *     <none>
 */

__int64 __fastcall TR_EnsureInputBufferForTrbs(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  void *v5; // rcx
  unsigned int v6; // ecx
  unsigned int v7; // edx
  bool v8; // cf
  SIZE_T v9; // rdx
  PVOID Pool2; // rax

  v2 = 0;
  if ( a2 >= *(_DWORD *)(a1 + 312) )
  {
    v5 = *(void **)(a1 + 304);
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 'ICHX');
    }
    v6 = -1;
    v7 = 16 * a2 + 88;
    v8 = v7 < 16 * a2;
    if ( v7 >= 16 * a2 )
    {
      v6 = 16 * a2 + 88;
    }
    v9 = 0LL;
    if ( !v8 )
    {
      v9 = v6;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v9, 'ICHX');
    *(_QWORD *)(a1 + 304) = Pool2;
    if ( Pool2 )
    {
      *(_DWORD *)(a1 + 312) = a2;
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v2;
}
