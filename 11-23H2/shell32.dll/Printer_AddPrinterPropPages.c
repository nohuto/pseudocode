/*
 * XREFs of Printer_AddPrinterPropPages
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z
 *     ?DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_Create
 *     DSA_Destroy
 *     ParsePrinterNameEx
 *     SHGetUIObjectFromFullPIDL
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
    if ( (int)ParsePrinterNameEx(a1, (struct _ITEMIDLIST_ABSOLUTE **)&pv, v5, 0) >= 0 )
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
