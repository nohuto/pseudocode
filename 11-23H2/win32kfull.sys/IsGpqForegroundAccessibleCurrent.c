/*
 * XREFs of ?IsGpqForegroundAccessibleCurrent@@YAHH@Z
 * Callers:
 *     ?xxxMouseEventDirect@@YAHKKKK_K00H@Z
 *     xxxInjectTouchInput
 *     xxxInternalKeyEventDirect
 * Callees:
 *     ?IsGpqForegroundAccessibleExplicit@@YAHHPEAUtagTHREADINFO@@UtagUIPI_INFO@@H@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall IsGpqForegroundAccessibleCurrent(int a1)
{
  struct tagTHREADINFO *v2; // rax

  v2 = PtiCurrentShared();
  return IsGpqForegroundAccessibleExplicit(
           a1,
           v2,
           *(_QWORD *)(*((_QWORD *)v2 + 54) + 896LL),
           *(_DWORD *)(*((_QWORD *)v2 + 54) + 12LL) & 0x80000000);
}
