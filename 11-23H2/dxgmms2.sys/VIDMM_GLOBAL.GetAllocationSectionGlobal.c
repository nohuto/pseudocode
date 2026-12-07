/*
 * XREFs of ?GetAllocationSectionGlobal@VIDMM_GLOBAL@@QEAAPEAXPEAU_VIDMM_MULTI_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?VidMmGetAllocationSectionGlobal@@YAPEAXPEAVVIDMM_GLOBAL@@PEAU_VIDMM_MULTI_GLOBAL_ALLOC@@@Z
 * Callees:
 *     <none>
 */

void *__fastcall VIDMM_GLOBAL::GetAllocationSectionGlobal(VIDMM_GLOBAL *this, struct _VIDMM_MULTI_GLOBAL_ALLOC *a2)
{
  __int64 v2; // rbx

  v2 = *((_QWORD *)a2 + 50);
  if ( v2 )
  {
    ObfReferenceObject(*((PVOID *)a2 + 50));
  }
  return (void *)v2;
}
