/*
 * XREFs of swprintf_s
 * Callers:
 *     ?DisplayNumber@CDisplayDebugFrameCounter@@IEAAJIU_D3DCOLORVALUE@@PEAUD2D_RECT_F@@PEAVCDrawingContext@@@Z
 *     _anonymous_namespace_::SynthesizeDescription
 * Callees:
 *     __local_stdio_printf_options
 *     __stdio_common_vswprintf_s_0
 */

int swprintf_s(wchar_t *const Buffer, const size_t BufferCount, const wchar_t *const Format, ...)
{
  unsigned __int64 *v6; // rax
  int result; // eax
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, Format);
  v6 = _local_stdio_printf_options();
  result = _stdio_common_vswprintf_s_0(*v6, Buffer, BufferCount, Format, 0LL, va);
  if ( result < 0 )
  {
    return -1;
  }
  return result;
}
