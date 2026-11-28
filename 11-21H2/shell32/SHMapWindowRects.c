/*
 * XREFs of SHMapWindowRects @ 0x18059BE58
 * Callers:
 *     _lambda_02bd36144cecb3b34e06001620d13239_::operator() @ 0x1800A75E4 (_lambda_02bd36144cecb3b34e06001620d13239_--operator().c)
 *     ?ExchangeWindowPos@@YAXPEAUHWND__@@0@Z @ 0x1802C19E4 (-ExchangeWindowPos@@YAXPEAUHWND__@@0@Z.c)
 *     ?SizeOpensWithTextBox@@YAXPEAVCFilePropSheetPage@@HH@Z @ 0x180508164 (-SizeOpensWithTextBox@@YAXPEAVCFilePropSheetPage@@HH@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall SHMapWindowRects(HWND hWndFrom, HWND hWndTo, __int64 a3, int a4)
{
  int result; // eax
  unsigned int i; // ebx

  result = 0;
  for ( i = 0; (int)i < a4; ++i )
  {
    result = MapWindowPoints(hWndFrom, hWndTo, (LPPOINT)(a3 + 16LL * i), 2u);
    if ( !result )
      break;
  }
  return result;
}
