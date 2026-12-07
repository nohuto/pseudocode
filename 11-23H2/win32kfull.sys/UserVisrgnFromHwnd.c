/*
 * XREFs of UserVisrgnFromHwnd
 * Callers:
 *     GreUpdateSpriteVisRgn
 * Callees:
 *     _VisrgnFromWindow
 *     HMValidateHandleNoSecure
 */

const struct tagWND *__fastcall UserVisrgnFromHwnd(__int64 *a1, int a2, int a3)
{
  const struct tagWND *result; // rax

  result = (const struct tagWND *)HMValidateHandleNoSecure(a2, 1);
  if ( result )
  {
    return (const struct tagWND *)VisrgnFromWindow(result, a3, a1);
  }
  return result;
}
