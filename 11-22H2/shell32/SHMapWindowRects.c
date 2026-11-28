/*
 * XREFs of SHMapWindowRects @ 0x1801DC772
 * Callers:
 *     _lambda_f26b5387708c22293c623b44b9b2a4e2_::operator() @ 0x18014715C (_lambda_f26b5387708c22293c623b44b9b2a4e2_--operator().c)
 *     ?ExchangeWindowPos@@YAXPEAUHWND__@@0@Z @ 0x18031AD74 (-ExchangeWindowPos@@YAXPEAUHWND__@@0@Z.c)
 *     ?SizeOpensWithTextBox@@YAXPEAVCFilePropSheetPage@@HH@Z @ 0x1805A0554 (-SizeOpensWithTextBox@@YAXPEAVCFilePropSheetPage@@HH@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall SHMapWindowRects(HWND hWndFrom, HWND hWndTo, __int64 a3, int a4)
{
  int result; // eax
  int i; // ebx

  result = 0;
  for ( i = 0; i < a4; ++i )
  {
    result = MapWindowPoints(hWndFrom, hWndTo, (LPPOINT)(a3 + 16LL * i), 2u);
    if ( !result )
      break;
  }
  return result;
}
