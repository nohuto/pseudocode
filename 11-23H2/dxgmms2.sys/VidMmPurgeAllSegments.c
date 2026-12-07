/*
 * XREFs of VidMmPurgeAllSegments
 * Callers:
 *     <none>
 * Callees:
 *     ?PurgeAllSegments@VIDMM_GLOBAL@@QEAAXU_VIDMM_PURGE_FLAGS@@PEAVVIDMM_PROCESS@@@Z
 */

void __fastcall VidMmPurgeAllSegments(_DWORD *a1, unsigned int a2, __int64 a3)
{
  VIDMM_GLOBAL::PurgeAllSegments(a1, a2, a3);
}
