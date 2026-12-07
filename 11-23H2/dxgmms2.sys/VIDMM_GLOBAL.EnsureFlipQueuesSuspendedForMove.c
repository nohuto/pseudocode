/*
 * XREFs of ?EnsureFlipQueuesSuspendedForMove@VIDMM_GLOBAL@@QEAAXXZ
 * Callers:
 *     ?Defragment@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SEGMENT@@@Z
 *     ?DefragmentResourcesOverRange@VIDMM_SEGMENT@@QEAAJ_K0W4VIDMM_DEFRAGMENT_DIRECTION@@PEA_NPEAPEAU_VIDMM_GLOBAL_ALLOC@@PEA_K@Z
 *     ?MoveResourcesSysCommandHelper@VIDMM_GLOBAL@@QEAAJIW4VIDMM_MOVE_RESOURCES_OPERATION@@I_KW4VIDMM_MOVE_RESOURCES_DEFRAG_STAGE@@11W4VIDMM_DEFRAGMENT_DIRECTION@@@Z
 *     ?ReserveOutsideRangeCB@VIDMM_SEGMENT@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@PEA_NPEAX@Z
 *     ?ReserveOutsideRangeNoDisplayingCB@VIDMM_SEGMENT@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@PEA_NPEAX@Z
 *     ?ReserveVPRResource@VIDMM_SEGMENT@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@EE@Z
 * Callees:
 *     VidSchiSuspendFlipQueues
 */

void __fastcall VIDMM_GLOBAL::EnsureFlipQueuesSuspendedForMove(VIDMM_GLOBAL *this)
{
  if ( !*((_BYTE *)this + 44728) )
  {
    *((_BYTE *)this + 44728) = 1;
    VidSchiSuspendFlipQueues(*(struct _VIDSCH_GLOBAL **)(*((_QWORD *)this + 2) + 744LL), -1);
  }
}
