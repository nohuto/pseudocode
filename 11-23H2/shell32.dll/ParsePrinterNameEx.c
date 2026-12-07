/*
 * XREFs of ParsePrinterNameEx
 * Callers:
 *     Printer_AddPrinterPropPages
 *     Printer_LoadIconsW
 *     Printers_RegisterWindowW
 *     Printjob_GetPidl
 *     SHInvokePrinterCommandW
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _ParsePrinterName
 *     Printers_CreateBindInfo
 */

__int64 __fastcall ParsePrinterNameEx(__int64 a1, struct _ITEMIDLIST_ABSOLUTE **a2, __int64 a3, int a4)
{
  int v6; // ebx
  LPBC ppbc; // [rsp+30h] [rbp-28h] BYREF
  void *v9; // [rsp+38h] [rbp-20h] BYREF

  v6 = Printers_CreateBindInfo((__int64)&v9, a4, 1, 0LL, &v9);
  if ( v6 >= 0 )
  {
    v6 = CreateBindCtx(0, &ppbc);
    if ( v6 >= 0 )
    {
      v6 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, void *))ppbc->lpVtbl->RegisterObjectParam)(
             ppbc,
             L"PrintersBindInfo",
             v9);
      if ( v6 >= 0 )
      {
        v6 = ParsePrinterName(a1, a2, (__int64)ppbc);
      }
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
