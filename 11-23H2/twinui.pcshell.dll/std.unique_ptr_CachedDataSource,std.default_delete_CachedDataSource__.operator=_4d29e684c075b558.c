/*
 * XREFs of ??$?4U?$default_delete@VCachedDataSource@@@std@@$0A@@?$unique_ptr@VCachedDataSource@@U?$default_delete@VCachedDataSource@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ?RuntimeClassInitialize@XamlAltTabViewHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 * Callees:
 *     ??1CachedDataSource@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CachedDataSource **__fastcall std::unique_ptr<CachedDataSource>::operator=<std::default_delete<CachedDataSource>,0>(
        __int64 a1,
        CachedDataSource **a2)
{
  CachedDataSource *v2; // r8
  CachedDataSource *v3; // rbx

  if ( &XamlAltTabViewHost::s_cachedDataSource != a2 )
  {
    v2 = *a2;
    *a2 = 0LL;
    v3 = XamlAltTabViewHost::s_cachedDataSource;
    XamlAltTabViewHost::s_cachedDataSource = v2;
    if ( v3 )
    {
      CachedDataSource::~CachedDataSource(v3);
      operator delete(v3);
    }
  }
  return &XamlAltTabViewHost::s_cachedDataSource;
}
