/*
 * XREFs of ?TopViewDescription_GetGroupByProperty@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAU_tagpropertykey@@PEAH@Z
 * Callers:
 *     ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z
 *     ?UpdateAutoListInitFromTopViewDesc@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAUAUTOLISTINIT@@@Z
 *     ?ViewEqualsViewSettings_Grouping@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 * Callees:
 *     ?ShouldSuppressGrouping@@YAHPEAUITopViewDescription@@PEAUIShellItem@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall TopViewDescription_GetGroupByProperty(
        struct ITopViewDescription *a1,
        struct IShellItem *a2,
        struct _tagpropertykey *a3,
        int *a4)
{
  int v7; // eax
  unsigned int v8; // edx

  *a3 = PKEY_Null;
  *a4 = 1;
  v7 = ShouldSuppressGrouping(a1, a2);
  v8 = 0;
  if ( !v7 )
  {
    return (*(unsigned int (__fastcall **)(struct ITopViewDescription *, struct _tagpropertykey *, int *))(*(_QWORD *)a1 + 32LL))(
             a1,
             a3,
             a4);
  }
  return v8;
}
