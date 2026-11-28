/*
 * XREFs of ?CreateInstance@CLicensePage@@SAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z @ 0x180425A2C
 * Callers:
 *     ?AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1804252D0 (-AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CLicensePage@@UEAAKXZ @ 0x180426120 (-Release@CLicensePage@@UEAAKXZ.c)
 */

__int64 __fastcall CLicensePage::CreateInstance(struct IShellItemArray *a1, const struct _GUID *a2, void **a3)
{
  HRESULT v5; // edi
  char *v6; // rax
  void *v7; // rbx

  v5 = -2147024882;
  v6 = (char *)operator new(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *(_QWORD *)v6 = &CLicensePage::`vftable';
    v5 = ((__int64 (__fastcall *)(struct IShellItemArray *, GUID *, char *))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           v6 + 24);
    if ( v5 >= 0 )
      v5 = QISearch(v7, &`CLicensePage::QueryInterface'::`2'::qit, &GUID_000214e9_0000_0000_c000_000000000046, a3);
    CLicensePage::Release((CLicensePage *)v7);
  }
  return (unsigned int)v5;
}
