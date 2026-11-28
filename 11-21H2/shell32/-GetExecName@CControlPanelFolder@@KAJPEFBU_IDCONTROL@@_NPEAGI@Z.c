/*
 * XREFs of ?GetExecName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGI@Z @ 0x180429ED4
 * Callers:
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180429300 (-CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_GetFullCPLName@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@_NPEAGI@Z @ 0x18042B9E8 (-_GetFullCPLName@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@_NPEAGI@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x180429CC0 (-GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?GetModuleMapped@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGIPEAI2I@Z @ 0x18042A0D4 (-GetModuleMapped@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGIPEAI2I@Z.c)
 */

__int64 __fastcall CControlPanelFolder::GetExecName(
        const struct _IDCONTROL *a1,
        bool a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  __int64 v5; // rsi
  __int64 result; // rax
  unsigned __int16 v8[264]; // [rsp+40h] [rbp-448h] BYREF
  unsigned __int16 v9[264]; // [rsp+250h] [rbp-238h] BYREF

  v5 = a4;
  result = CControlPanelFolder::GetModuleMapped(a1, a2, v9, a4, 0LL, v8, 0x104u);
  if ( (int)result >= 0 )
  {
    if ( v8[0] )
      return StringCchPrintfW(a3, v5, L"\"%s\",%s", v9, v8);
    result = CControlPanelFolder::GetDisplayName(a1, v8);
    if ( (int)result >= 0 )
      return StringCchPrintfW(a3, v5, L"\"%s\",%s", v9, v8);
  }
  return result;
}
