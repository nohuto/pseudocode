/*
 * XREFs of ?CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAPEAV1@@Z @ 0x18053B18C
 * Callers:
 *     SHELL32_SendToMenu_InvokeTargetedCommand @ 0x18053CFA0 (SHELL32_SendToMenu_InvokeTargetedCommand.c)
 *     SHELL32_SendToMenu_VerifyTargetedCommand @ 0x18053CFF0 (SHELL32_SendToMenu_VerifyTargetedCommand.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSendToMenu@@QEAA@XZ @ 0x18053AFF4 (--0CSendToMenu@@QEAA@XZ.c)
 *     ?Release@CSendToMenu@@UEAAKXZ @ 0x18053B9D0 (-Release@CSendToMenu@@UEAAKXZ.c)
 *     ?_InitializeWrappedMenu@CSendToMenu@@AEAAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x18053CB68 (-_InitializeWrappedMenu@CSendToMenu@@AEAAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_R.c)
 */

__int64 __fastcall CSendToMenu::CreateWrappedMenu(
        IUnknown *punk,
        struct IDataObject *a2,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS a3,
        struct CSendToMenu **a4)
{
  int v8; // edi
  CSendToMenu *v9; // rax
  CSendToMenu *v10; // rax
  CSendToMenu *v11; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (CSendToMenu *)operator new(0x1E8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CSendToMenu::CSendToMenu(v9);
    v11 = v10;
    if ( v10 )
    {
      v8 = CSendToMenu::_InitializeWrappedMenu(v10, punk, a2, a3);
      if ( v8 < 0 )
        CSendToMenu::Release(v11);
      else
        *a4 = v11;
    }
  }
  return (unsigned int)v8;
}
