/*
 * XREFs of ?VidMmGetAllocationFlipQueueReferencesPointer@VIDMM_GLOBAL@@QEAAPEAUVIDMM_FLIP_QUEUE_REFERENCES@@PEAU_VIDMM_MULTI_ALLOC@@@Z
 * Callers:
 *     ?VidMmGetAllocationFlipQueueReferencesPointer@@YAPEAUVIDMM_FLIP_QUEUE_REFERENCES@@PEAVVIDMM_GLOBAL@@PEAU_VIDMM_MULTI_ALLOC@@@Z
 * Callees:
 *     <none>
 */

struct VIDMM_FLIP_QUEUE_REFERENCES *__fastcall VIDMM_GLOBAL::VidMmGetAllocationFlipQueueReferencesPointer(
        VIDMM_GLOBAL *this,
        struct _VIDMM_MULTI_ALLOC *a2)
{
  struct VIDMM_FLIP_QUEUE_REFERENCES *result; // rax

  result = *(struct VIDMM_FLIP_QUEUE_REFERENCES **)(*(_QWORD *)(**(_QWORD **)a2 + 552LL) + 16LL);
  if ( result )
  {
    _InterlockedIncrement((volatile signed __int32 *)result);
  }
  return result;
}
