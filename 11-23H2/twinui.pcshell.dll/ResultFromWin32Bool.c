/*
 * XREFs of ?ResultFromWin32Bool@@YAJH@Z
 * Callers:
 *     s_OnDrawItemHelper
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ
 */

signed int __fastcall ResultFromWin32Bool(int a1)
{
  signed int result; // eax

  result = 0;
  if ( !a1 )
  {
    return ResultFromKnownLastError();
  }
  return result;
}
