/*
 * XREFs of ?s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180553AA4
 * Callers:
 *     ?CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18002C360 (-CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CreateDisplayNameRemapTransferSource @ 0x180354198 (CreateDisplayNameRemapTransferSource.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z @ 0x18054755C (--0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z.c)
 *     ?Release@CFSTransfer@@UEAAKXZ @ 0x18054CBA0 (-Release@CFSTransfer@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSTransfer::s_CreateInstance(IUnknown *punk, HWND a2, LPCWSTR psz, IID *riid, void **ppv)
{
  HRESULT v9; // edi
  CFSTransfer *v10; // rax
  LPWSTR *v11; // rbx

  *ppv = 0LL;
  v9 = -2147024882;
  v10 = (CFSTransfer *)operator new(0x3B8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
    v11 = (LPWSTR *)CFSTransfer::CFSTransfer(v10, punk, a2);
  else
    v11 = 0LL;
  if ( v11 )
  {
    if ( !psz || (v9 = SHStrDupW(psz, v11 + 25), v9 >= 0) )
      v9 = QISearch(v11, &`CFSTransfer::QueryInterface'::`2'::qit, riid, ppv);
    CFSTransfer::Release((CFSTransfer *)v11);
  }
  return (unsigned int)v9;
}
