/*
 * XREFs of ?CDrives_AddPage@@YAHPEBU_PROPSHEETPAGEW@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x18031D4CC
 * Callers:
 *     ?CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z @ 0x18031D758 (-CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z.c)
 *     CDrives_AddPages @ 0x180321710 (CDrives_AddPages.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     CreatePropertySheetPageW @ 0x1805DE76C (CreatePropertySheetPageW.c)
 *     DestroyPropertySheetPage @ 0x1805DE880 (DestroyPropertySheetPage.c)
 */

__int64 __fastcall CDrives_AddPage(
        const struct _PROPSHEETPAGEW *a1,
        __int64 (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  HPROPSHEETPAGE PropertySheetPageW; // rax
  struct _PSP *v6; // rdi
  unsigned int v7; // ebx

  PropertySheetPageW = CreatePropertySheetPageW(a1);
  v6 = PropertySheetPageW;
  if ( PropertySheetPageW )
  {
    v7 = a2(PropertySheetPageW, a3);
    if ( !v7 )
      DestroyPropertySheetPage(v6);
  }
  else
  {
    return 0;
  }
  return v7;
}
