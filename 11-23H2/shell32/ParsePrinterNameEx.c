/*
 * XREFs of ParsePrinterNameEx @ 0x1802A4554
 * Callers:
 *     Printer_AddPrinterPropPages @ 0x18026F8F0 (Printer_AddPrinterPropPages.c)
 *     Printer_LoadIconsW @ 0x18026FA50 (Printer_LoadIconsW.c)
 *     Printers_RegisterWindowW @ 0x18026FC60 (Printers_RegisterWindowW.c)
 *     Printjob_GetPidl @ 0x18026FD98 (Printjob_GetPidl.c)
 *     SHInvokePrinterCommandW @ 0x18026FF30 (SHInvokePrinterCommandW.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     Printers_CreateBindInfo @ 0x18026FB84 (Printers_CreateBindInfo.c)
 *     _ParsePrinterName @ 0x1802A039C (_ParsePrinterName.c)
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
        v6 = ParsePrinterName(a1, a2, (__int64)ppbc);
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
