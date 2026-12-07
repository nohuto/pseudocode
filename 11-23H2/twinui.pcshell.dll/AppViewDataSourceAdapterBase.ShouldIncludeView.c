/*
 * XREFs of ?ShouldIncludeView@AppViewDataSourceAdapterBase@@MEAA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?ShouldIncludeView@AppViewDataSourceAdapter@@MEAA_NPEAUIApplicationView@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall AppViewDataSourceAdapterBase::ShouldIncludeView(
        AppViewDataSourceAdapterBase *this,
        struct IApplicationView *a2)
{
  int v2; // eax
  char v3; // cl
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 216LL))(a2, &v5);
  v3 = 0;
  if ( v2 >= 0 )
  {
    return v5 != 0;
  }
  return v3;
}
