/*
 * XREFs of CRegistryVerbsContextMenu_CreateInstance @ 0x1803F25AC
 * Callers:
 *     CShellDrvDefExt_CreateInstance @ 0x1803F2660 (CShellDrvDefExt_CreateInstance.c)
 * Callees:
 *     ?Release@CRegistryVerbsContextMenu@@UEAAKXZ @ 0x18007A5B0 (-Release@CRegistryVerbsContextMenu@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ??0CRegistryVerbsContextMenu@@QEAA@P6AJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z@Z @ 0x1800CAE44 (--0CRegistryVerbsContextMenu@@QEAA@P6AJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_38616832@@@details@wil@@QEAA_NXZ @ 0x18010E58C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_38616832@@@details@wil@@QEAA_NXZ.c)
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
