/*
 * XREFs of ?_InitIconDialog@CBackPropSheetPage@@AEAAJPEAUHWND__@@@Z @ 0x18061963C
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180618B50 (-_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?OnInit@CDesktopIconPropSheetPage@@QEAAJPEAUHWND__@@PEAUIPropertyBag@@@Z @ 0x1805F9D70 (-OnInit@CDesktopIconPropSheetPage@@QEAAJPEAUHWND__@@PEAUIPropertyBag@@@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::_InitIconDialog(IUnknown *punkSite, HWND a2)
{
  unsigned int v3; // edi
  struct IUnknownVtbl *v4; // rax

  v3 = -2147024882;
  v4 = (struct IUnknownVtbl *)operator new(0x1508uLL);
  if ( v4 )
  {
    LODWORD(v4[223].Release) = -1;
    v4->QueryInterface = (HRESULT (__stdcall *)(IUnknown *, const IID *const, void **))&CDesktopIconPropSheetPage::`vftable';
    LODWORD(v4[224].QueryInterface) = 1;
    LODWORD(v4[219].AddRef) = 0;
    v4->AddRef = 0LL;
    v4[219].Release = 0LL;
    v4[220].QueryInterface = 0LL;
    HIDWORD(v4[223].AddRef) = 0;
  }
  else
  {
    v4 = 0LL;
  }
  punkSite[696].lpVtbl = v4;
  if ( v4 )
  {
    IUnknown_SetSite((IUnknown *)v4, punkSite);
    return (unsigned int)CDesktopIconPropSheetPage::OnInit(
                           (CDesktopIconPropSheetPage *)punkSite[696].lpVtbl,
                           (HWND)punkSite[681].lpVtbl,
                           (struct IPropertyBag *)((unsigned __int64)&punkSite[6] & -(__int64)(punkSite != 0LL)));
  }
  return v3;
}
