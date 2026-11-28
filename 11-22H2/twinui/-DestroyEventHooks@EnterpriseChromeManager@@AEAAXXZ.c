/*
 * XREFs of ?DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ @ 0x180220C40
 * Callers:
 *     wil::details::ScopeExitFn__lambda_66e3497863b3d5df9699ea87c3cd0e44___::_ScopeExitFn__lambda_66e3497863b3d5df9699ea87c3cd0e44___ @ 0x1802208E4 (wil--details--ScopeExitFn__lambda_66e3497863b3d5df9699ea87c3cd0e44___--_ScopeExitFn__lambda_66e3.c)
 *     ??1EnterpriseChromeManager@@UEAA@XZ @ 0x18022092C (--1EnterpriseChromeManager@@UEAA@XZ.c)
 *     ?Destroy@EnterpriseChromeManager@@UEAAJXZ @ 0x180220B60 (-Destroy@EnterpriseChromeManager@@UEAAJXZ.c)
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
