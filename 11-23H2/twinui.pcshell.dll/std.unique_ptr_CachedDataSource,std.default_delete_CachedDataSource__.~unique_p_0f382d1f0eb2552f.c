/*
 * XREFs of ??1?$unique_ptr@VCachedDataSource@@U?$default_delete@VCachedDataSource@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _dynamic_atexit_destructor_for__XamlAltTabViewHost::s_cachedDataSource__
 * Callees:
 *     ??1CachedDataSource@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::unique_ptr<CachedDataSource>::~unique_ptr<CachedDataSource>(CachedDataSource **a1)
{
  CachedDataSource *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    CachedDataSource::~CachedDataSource(*a1);
    operator delete(v1);
  }
}
