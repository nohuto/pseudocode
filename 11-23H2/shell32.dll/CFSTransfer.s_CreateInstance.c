/*
 * XREFs of ?s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     CreateDisplayNameRemapTransferSource
 * Callees:
 *     ??0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CFSTransfer@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSTransfer::s_CreateInstance(IUnknown *punk, HWND a2, LPCWSTR psz, IID *riid, void **ppv)
{
  HRESULT v9; // edi
  CFSTransfer *v10; // rax
  LPWSTR *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // r8
  int *v14; // r9

  *ppv = 0LL;
  v9 = -2147024882;
  v10 = (CFSTransfer *)operator new(0x3B8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
  {
    v11 = (LPWSTR *)CFSTransfer::CFSTransfer(v10, punk, a2);
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    if ( !psz || (v9 = SHStrDupW(psz, v11 + 25), v9 >= 0) )
    {
      v9 = QISearch(v11, &`CFSTransfer::QueryInterface'::`2'::qit, riid, ppv);
    }
    CFSTransfer::Release((CFSTransfer *)v11, v12, v13, v14);
  }
  return (unsigned int)v9;
}
