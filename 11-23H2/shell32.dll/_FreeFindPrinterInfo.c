/*
 * XREFs of ?_FreeFindPrinterInfo@@YAXPEAUFINDPRINTERINFO@@@Z
 * Callers:
 *     ?_FindPrinterThreadProc@@YAKPEAX@Z
 *     ?FindPrinter@CShellDispatch@@UEAAJPEAG00@Z
 * Callees:
 *     Str_SetPtrW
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
