/*
 * XREFs of ?MarshalToGIT@@YAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x180009180
 * Callers:
 *     ?BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z @ 0x180004A90 (-BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z.c)
 *     ?Initialize@CSendToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180009130 (-Initialize@CSendToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?DoNavigateAndSelect@CNavigateAndSelectAsync@@QEAAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x18041077C (-DoNavigateAndSelect@CNavigateAndSelectAsync@@QEAAJPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ??0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K1@Z @ 0x1805C1E38 (--0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall MarshalToGIT(struct IUnknown *a1, const struct _GUID *a2, unsigned int *a3)
{
  HRESULT v6; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0;
  v6 = CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, struct IUnknown *, const struct _GUID *, unsigned int *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           a1,
           a2,
           a3);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
