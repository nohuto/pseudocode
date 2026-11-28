/*
 * XREFs of ?_FreeFindPrinterInfo@@YAXPEAUFINDPRINTERINFO@@@Z @ 0x1805B2F9C
 * Callers:
 *     ?FindPrinter@CShellDispatch@@UEAAJPEAG00@Z @ 0x1805B20C0 (-FindPrinter@CShellDispatch@@UEAAJPEAG00@Z.c)
 *     ?_FindPrinterThreadProc@@YAKPEAX@Z @ 0x1805B2E30 (-_FindPrinterThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x18005A258 (Str_SetPtrW.c)
 */

void __fastcall _FreeFindPrinterInfo(LPWSTR *hMem)
{
  if ( hMem )
  {
    Str_SetPtrW(hMem, 0LL);
    Str_SetPtrW(hMem + 1, 0LL);
    Str_SetPtrW(hMem + 2, 0LL);
    LocalFree(hMem);
  }
}
