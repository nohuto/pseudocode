/*
 * XREFs of BgConvertResources
 * Callers:
 *     BgkSetVirtualFrameBuffer
 * Callees:
 *     BgpGxConvertRectangle
 */

__int64 __fastcall BgConvertResources(unsigned int a1)
{
  return BgpGxConvertRectangle((int **)&qword_140C0E538, a1);
}
