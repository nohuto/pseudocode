/*
 * XREFs of ?CreateIShellBandProxyAndSetSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAUIShellBandProxy@@PEAPEAX@Z @ 0x1806752AC
 * Callers:
 *     ?SetSite@CISFBand@@UEAAJPEAUIUnknown@@@Z @ 0x180665F50 (-SetSite@CISFBand@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateIShellBandProxyAndSetSite(struct IUnknown *a1, const struct _GUID *a2, LPVOID *ppv, void **a4)
{
  HRESULT Instance; // ebx

  Instance = CoCreateInstance(&CLSID_ShellBandProxy, 0LL, 1u, &GUID_924502a7_cc8e_4f60_ae1f_f70c0a2b7a7c, ppv);
  if ( Instance >= 0 )
    (*(void (__fastcall **)(LPVOID, struct IUnknown *))(*(_QWORD *)*ppv + 24LL))(*ppv, a1);
  return (unsigned int)Instance;
}
