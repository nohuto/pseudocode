/*
 * XREFs of ?IsEqualByFrame@FrameWrapper@@UEAAHPEAUIApplicationFrame@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 */

__int64 __fastcall FrameWrapper::IsEqualByFrame(struct IUnknown **this, struct IUnknown *a2)
{
  return SHIsSameObject(a2, this[2]);
}
