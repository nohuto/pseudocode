/*
 * XREFs of ?DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@Z @ 0x18032349C
 * Callers:
 *     Printer_AddPrinterPropPages @ 0x18020E5B0 (Printer_AddPrinterPropPages.c)
 *     SHOpenPropSheetW @ 0x180323C40 (SHOpenPropSheetW.c)
 * Callees:
 *     DCA_SHExtCoCreateInstance @ 0x18001DED4 (DCA_SHExtCoCreateInstance.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DCA_AppendClassSheetInfo(
        struct _DCA *a1,
        HKEY a2,
        struct _PROPSHEETHEADERW_V2 *a3,
        struct IDataObject *a4)
{
  unsigned int v8; // esi
  int i; // ebx
  UINT nPages; // ebp
  int v11; // eax
  unsigned int v12; // eax
  __int64 v14; // [rsp+30h] [rbp-58h] BYREF
  __int64 v15; // [rsp+38h] [rbp-50h] BYREF

  v8 = -1;
  for ( i = 0; i < *(_DWORD *)a1; ++i )
  {
    v14 = 0LL;
    if ( !(unsigned int)DCA_SHExtCoCreateInstance(a1, i) )
    {
      v15 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v14)(
             v14,
             &GUID_000214e8_0000_0000_c000_000000000046,
             &v15) >= 0
        && (*(int (__fastcall **)(__int64, _QWORD, struct IDataObject *, HKEY, __int64 *))(*(_QWORD *)v15 + 24LL))(
             v15,
             0LL,
             a4,
             a2,
             &v14) >= 0 )
      {
        nPages = a3->nPages;
        v11 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(__int64, __int64), struct _PROPSHEETHEADERW_V2 *))(*(_QWORD *)v14 + 24LL))(
                v14,
                lambda_4f1c161cc141d98d31e20066b0cd2187_::_lambda_invoker_cdecl_,
                a3);
        if ( v11 >= 1 )
        {
          v12 = (__int16)v11 - 1;
          if ( v12 < a3->nPages - nPages )
            v8 = v12 + nPages;
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v15);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v14);
  }
  return v8;
}
