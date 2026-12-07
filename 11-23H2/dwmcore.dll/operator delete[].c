/*
 * XREFs of ??_V@YAXPEAX_K@Z
 * Callers:
 *     ??1CPrimitiveGroupDrawListGenerator@@EEAA@XZ
 *     ?RealizeBitmaps@CPrimitiveGroupDrawListGenerator@@AEAAJXZ
 *     ?ReleaseResources@CHolographicInteropTexture@@QEAAXXZ
 *     ?RemoveAllKeyFrames@KeyframeSequence@@AEAAXXZ
 * Callees:
 *     MIDL_user_free
 */

// attributes: thunk
void __stdcall operator delete[](void *a1)
{
  MIDL_user_free(a1);
}
