/*
 * XREFs of ?s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802E2C1C
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x1802E221C (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CNavigationSite@@UEAAKXZ @ 0x180169150 (-Release@CNavigationSite@@UEAAKXZ.c)
 *     ??0CNavigationSite@@QEAA@PEAUIUnknown@@@Z @ 0x1802D2848 (--0CNavigationSite@@QEAA@PEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNavigationSite::s_CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  unsigned int v5; // edi
  CNavigationSite *v6; // rax
  CNavigationSite *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CNavigationSite *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v7 = CNavigationSite::CNavigationSite(v6, a1);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &`CNavigationSite::QueryInterface'::`2'::qit, &GUID_00000000_0000_0000_c000_000000000046, a3);
    CNavigationSite::Release(v7);
  }
  return v5;
}
