/*
 * XREFs of ?get_WindowRect@ArrangedWindowResizeStartedEventArgsImpl@@UEAAJPEAURect@Foundation@Windows@@@Z @ 0x1800A0D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ArrangedWindowResizeStartedEventArgsImpl::get_WindowRect(
        ArrangedWindowResizeStartedEventArgsImpl *this,
        struct Windows::Foundation::Rect *a2)
{
  __int64 result; // rax

  result = 0LL;
  *(_OWORD *)a2 = *(_OWORD *)((char *)this + 40);
  return result;
}
