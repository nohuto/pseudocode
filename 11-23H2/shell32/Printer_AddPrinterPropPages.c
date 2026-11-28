/*
 * XREFs of Printer_AddPrinterPropPages @ 0x18026F8F0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetUIObjectFromFullPIDL @ 0x180024E28 (SHGetUIObjectFromFullPIDL.c)
 *     DSA_Create @ 0x18007602C (DSA_Create.c)
 *     DSA_Destroy @ 0x180078164 (DSA_Destroy.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x1800C5430 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ParsePrinterNameEx @ 0x1802A4554 (ParsePrinterNameEx.c)
 *     ?DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@Z @ 0x1803999C8 (-DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@.c)
 */

LSTATUS __fastcall Printer_AddPrinterPropPages(__int64 a1, struct _PROPSHEETHEADERW_V2 *a2)
{
  LSTATUS result; // eax
  __int64 v5; // r8
  HDSA v6; // rax
  struct _DCA *v7; // rbx
  LPVOID pv; // [rsp+50h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-20h] BYREF
  struct IDataObject *v10; // [rsp+60h] [rbp-18h] BYREF

  hKey = 0LL;
  result = RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Printers", 0, 1u, &hKey);
  if ( hKey )
  {
    if ( (int)ParsePrinterNameEx(a1, &pv, v5, 0LL) >= 0 )
    {
      if ( (int)SHGetUIObjectFromFullPIDL(
                  (LPCITEMIDLIST)pv,
                  0LL,
                  (__int64)&GUID_0000010e_0000_0000_c000_000000000046,
                  &v10) >= 0 )
      {
        v6 = DSA_Create(16, 4);
        v7 = v6;
        if ( v6 )
        {
          _AddItemsFromKey((__int64)v6, hKey, L"shellex\\PropertySheetHandlers", 0LL, 0, 0LL, 0LL, 0, 0LL);
          DCA_AppendClassSheetInfo(v7, hKey, a2, v10);
          DSA_Destroy(v7);
        }
        ((void (__fastcall *)(struct IDataObject *))v10->lpVtbl->Release)(v10);
      }
      CoTaskMemFree(pv);
    }
    return RegCloseKey(hKey);
  }
  return result;
}
