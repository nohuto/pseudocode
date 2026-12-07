/*
 * XREFs of ?UncommitParavirtualizedAllocationOnHost@@YAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ??1_VIDMM_GLOBAL_ALLOC@@QEAA@XZ
 * Callees:
 *     <none>
 */

void __fastcall UncommitParavirtualizedAllocationOnHost(struct _VIDMM_GLOBAL_ALLOC *a1)
{
  _MDL *v2; // rcx

  v2 = (_MDL *)*((_QWORD *)a1 + 71);
  if ( v2 )
  {
    MmFreePagesFromMdl(v2);
    ExFreePoolWithTag(*((PVOID *)a1 + 71), 0);
    *((_QWORD *)a1 + 71) = 0LL;
  }
}
