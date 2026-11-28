/*
 * XREFs of CLibraryDropTarget_CreateInstance @ 0x18062E2E4
 * Callers:
 *     SHELL32_CLibraryDropTarget_CreateInstance @ 0x18038AB50 (SHELL32_CLibraryDropTarget_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?Release@CAdvancedDlgEventListener@@UEAAKXZ @ 0x1801D4CE0 (-Release@CAdvancedDlgEventListener@@UEAAKXZ.c)
 *     ??0CLibraryDropTarget@@QEAA@PEAUHWND__@@PEAUIShellItem@@@Z @ 0x18062DE90 (--0CLibraryDropTarget@@QEAA@PEAUHWND__@@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CLibraryDropTarget_CreateInstance(HWND a1, struct IShellItem *a2, IID *riid, void **ppv)
{
  unsigned int v8; // ebx
  CLibraryDropTarget *v9; // rax
  CLibraryDropTarget *v10; // rax
  CAdvancedDlgEventListener *v11; // rdi

  *ppv = 0LL;
  v8 = -2147024882;
  v9 = (CLibraryDropTarget *)operator new(0x60uLL);
  if ( v9 )
  {
    v10 = CLibraryDropTarget::CLibraryDropTarget(v9, a1, a2);
    v11 = v10;
    if ( v10 )
    {
      v8 = QISearch(v10, &stru_1806E1780, riid, ppv);
      CAdvancedDlgEventListener::Release(v11);
    }
  }
  return v8;
}
