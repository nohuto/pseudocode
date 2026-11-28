/*
 * XREFs of ?s_RenavigateToParent@CheckAndReNavigateToParentTask@@SAKPEAX@Z @ 0x18064CF60
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x1800B3834 (-SHCoInitialize@@YAJXZ.c)
 *     ??_GCheckAndReNavigateToParentTask@@QEAAPEAXI@Z @ 0x18064C0E8 (--_GCheckAndReNavigateToParentTask@@QEAAPEAXI@Z.c)
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ @ 0x18064CDA8 (-_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ.c)
 */

__int64 __fastcall CheckAndReNavigateToParentTask::s_RenavigateToParent(LPCITEMIDLIST *this)
{
  HRESULT v2; // edi

  v2 = SHCoInitialize();
  if ( v2 >= 0 )
  {
    CheckAndReNavigateToParentTask::_RenavigateToParent(this);
    if ( !v2 )
      CoUninitialize();
  }
  if ( this )
    CheckAndReNavigateToParentTask::`scalar deleting destructor'((CheckAndReNavigateToParentTask *)this);
  return 0LL;
}
