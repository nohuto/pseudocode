/*
 * XREFs of ?GetTargetImageList@@YAJHIPEAUIGangImageList@@_NPEAI@Z
 * Callers:
 *     ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z
 * Callees:
 *     ?s_GetTargetImageList@CThumbnailLookupTable@@SAJHKPEAUIGangImageList@@H_NPEAI@Z
 */

__int64 __fastcall GetTargetImageList(__int64 a1, __int64 a2, struct IGangImageList *a3, __int64 a4, unsigned int *a5)
{
  unsigned int v6; // edi
  unsigned int v7; // esi
  __int64 v8; // rax
  bool v10; // [rsp+20h] [rbp-18h]

  v6 = a2;
  v7 = a1;
  v8 = Global_WindowsStorage_Untyped_rgshil(a1, a2);
  return CThumbnailLookupTable::s_GetTargetImageList(v7, v6, a3, *(_DWORD *)(v8 + 80), v10, a5);
}
