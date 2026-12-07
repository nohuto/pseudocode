/*
 * XREFs of VfDifCaptureIoCallbacks
 * Callers:
 *     IopInitializeBuiltinDriver
 *     IopLoadDriver
 *     VfTargetReplaceIoCallbacks
 * Callees:
 *     ViDifCaptureIoCallbacks
 *     ViDifCheckCallbackInterception
 */

bool __fastcall VfDifCaptureIoCallbacks(struct _DRIVER_OBJECT *a1)
{
  bool result; // al

  result = ViDifCheckCallbackInterception(a1);
  if ( result )
  {
    ViDifCaptureIoCallbacks(a1);
    return 1;
  }
  return result;
}
