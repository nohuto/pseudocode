/*
 * XREFs of ?SetBooleanValue@DataSourceProxy@@MEAAJI_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SetProperty@_N@DataSourcePropertySet@@QEAAJIPEB_NW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 *     ?CheckAndReportError@DataSourceProxy@@AEAAJJ@Z
 *     ?InvalidateReadersAnimationSources@DataSourceProxy@@AEAAXI@Z
 */

__int64 __fastcall DataSourceProxy::SetBooleanValue(DataSourceProxy *this, int a2, char a3)
{
  int v5; // eax
  char v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = a3;
  v5 = DataSourcePropertySet::SetProperty<bool>((float *)this + 16, a2, &v7);
  if ( (int)DataSourceProxy::CheckAndReportError(this, v5) >= 0 )
  {
    DataSourceProxy::InvalidateReadersAnimationSources(this, a2);
  }
  return 0LL;
}
