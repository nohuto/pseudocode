/*
 * XREFs of CLibraryDropTarget_CreateInstance
 * Callers:
 *     SHELL32_CLibraryDropTarget_CreateInstance
 * Callees:
 *     ??0CLibraryDropTarget@@QEAA@PEAUHWND__@@PEAUIShellItem@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?Release@CAdvancedDlgEventListener@@UEAAKXZ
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
      v8 = QISearch(v10, &stru_1806E1840, riid, ppv);
      CAdvancedDlgEventListener::Release(v11);
    }
  }
  return v8;
}
