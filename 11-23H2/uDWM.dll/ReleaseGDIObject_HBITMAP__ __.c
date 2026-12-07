/*
 * XREFs of ??$ReleaseGDIObject@PEAUHBITMAP__@@@@YAXAEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?EnsureVisualBrush@CThumbnailVisual@@QEAAJXZ
 * Callees:
 *     <none>
 */

BOOL __fastcall ReleaseGDIObject<HBITMAP__ *>(void **a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = DeleteObject(v2);
    *a1 = 0LL;
  }
  return result;
}
