/*
 * XREFs of ?DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ
 * Callers:
 *     ??1EnterpriseChromeManager@@UEAA@XZ
 *     ?Destroy@EnterpriseChromeManager@@UEAAJXZ
 *     wil::details::ScopeExitFn__lambda_66e3497863b3d5df9699ea87c3cd0e44___::_ScopeExitFn__lambda_66e3497863b3d5df9699ea87c3cd0e44___
 * Callees:
 *     <none>
 */

void __fastcall EnterpriseChromeManager::DestroyEventHooks(EnterpriseChromeManager *this)
{
  HWINEVENTHOOK *v1; // rbx
  HWINEVENTHOOK *v2; // rdi

  v1 = (HWINEVENTHOOK *)((char *)this + 344);
  v2 = (HWINEVENTHOOK *)((char *)this + 368);
  while ( v1 != v2 )
  {
    if ( *v1 )
    {
      UnhookWinEvent(*v1);
      *v1 = 0LL;
    }
    ++v1;
  }
}
