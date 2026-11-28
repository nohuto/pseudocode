/*
 * XREFs of CRegistryVerbsContextMenu_CreateInstance @ 0x1803F2DCC
 * Callers:
 *     CShellDrvDefExt_CreateInstance @ 0x1803F2E80 (CShellDrvDefExt_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?Release@CRegistryVerbsContextMenu@@UEAAKXZ @ 0x180098110 (-Release@CRegistryVerbsContextMenu@@UEAAKXZ.c)
 *     ??0CRegistryVerbsContextMenu@@QEAA@P6AJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z@Z @ 0x1800CAD34 (--0CRegistryVerbsContextMenu@@QEAA@P6AJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_38616832@@@details@wil@@QEAA_NXZ @ 0x18010DED4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_38616832@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu_CreateInstance(
        int (*a1)(struct IDataObject *, int (*)(struct _PSP *, __int64), __int64),
        IID *riid,
        void **ppv)
{
  unsigned int v6; // edi
  CRegistryVerbsContextMenu *v7; // rax
  CRegistryVerbsContextMenu *v8; // rbx
  char IsEnabled; // al
  const QITAB *v10; // rdx

  *ppv = 0LL;
  v6 = -2147024882;
  v7 = (CRegistryVerbsContextMenu *)operator new(0xE0uLL);
  if ( v7 )
  {
    v8 = CRegistryVerbsContextMenu::CRegistryVerbsContextMenu(v7, a1);
    if ( v8 )
    {
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_38616832>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_38616832>::GetImpl'::`2'::impl);
      v10 = (const QITAB *)&`CRegistryVerbsContextMenu::QueryInterface'::`5'::qit;
      if ( !IsEnabled )
        v10 = &`CRegistryVerbsContextMenu::QueryInterface'::`7'::qit;
      v6 = QISearch(v8, v10, riid, ppv);
      CRegistryVerbsContextMenu::Release(v8);
    }
  }
  return v6;
}
