/*
 * XREFs of ?ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z
 * Callers:
 *     wil::details::lambda_call__lambda_20e527f792e30342034f314d6a09308d___::_lambda_call__lambda_20e527f792e30342034f314d6a09308d___
 * Callees:
 *     ??$SafeRelease@UICondition@@@@YAXPEAPEAUICondition@@@Z
 *     ??$SafeRelease@UIPropertyKeyStore@@@@YAXPEAPEAUIPropertyKeyStore@@@Z
 *     ??$SafeRelease@UIScope@@@@YAXPEAPEAUIScope@@@Z
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall ClearAutoListInit(struct AUTOLISTINIT *a1)
{
  void *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  CoTaskMemFree(*((LPVOID *)a1 + 1));
  v2 = *(void **)a1;
  *((_QWORD *)a1 + 1) = 0LL;
  CoTaskMemFree(v2);
  *(_QWORD *)a1 = 0LL;
  v3 = *((_QWORD *)a1 + 15);
  *((_QWORD *)a1 + 15) = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  SafeRelease<IScope>((__int64 *)a1 + 16);
  SafeRelease<IShellItemArray>((__int64 *)a1 + 17);
  SafeRelease<ICondition>((__int64 *)a1 + 18);
  v4 = *((_QWORD *)a1 + 14);
  *((_QWORD *)a1 + 14) = 0LL;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  SafeRelease<IPropertyKeyStore>((__int64 *)a1 + 19);
  SafeRelease<IUnknown>((__int64 *)a1 + 21);
}
