/*
 * XREFs of wil::details::ScopeExitFn__lambda_745ff73cd4822493c279ae28561da82a___::_ScopeExitFn__lambda_745ff73cd4822493c279ae28561da82a___ @ 0x180221710
 * Callers:
 *     ?ComputeExpandedWindowSize@BadgeWindow@@UEAAJHPEAUCSize@Geometry@@@Z @ 0x180221940 (-ComputeExpandedWindowSize@BadgeWindow@@UEAAJHPEAUCSize@Geometry@@@Z.c)
 *     _BadgeWindow::ComputeExpandedWindowSize_::_1_::dtor$0 @ 0x180221B50 (_BadgeWindow--ComputeExpandedWindowSize_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
int __fastcall wil::details::ScopeExitFn__lambda_745ff73cd4822493c279ae28561da82a___::_ScopeExitFn__lambda_745ff73cd4822493c279ae28561da82a___(
        __int64 a1)
{
  int result; // eax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return ReleaseDC(*(HWND *)a1, *(HDC *)(a1 + 8));
  }
  return result;
}
