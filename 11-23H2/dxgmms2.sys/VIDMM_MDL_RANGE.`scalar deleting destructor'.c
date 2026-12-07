/*
 * XREFs of ??_GVIDMM_MDL_RANGE@@QEAAPEAXI@Z
 * Callers:
 *     ?LockRange@VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@_K3@Z
 *     ?UnlockRange@VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW@@QEAAJ_K0@Z
 * Callees:
 *     <none>
 */

VIDMM_MDL_RANGE *__fastcall VIDMM_MDL_RANGE::`scalar deleting destructor'(VIDMM_MDL_RANGE *this)
{
  if ( this )
  {
    ExFreePoolWithTag(this, 0);
  }
  return this;
}
