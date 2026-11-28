/*
 * XREFs of ?ControlPanelEnum_ReleaseModuleReference@@YAHPEAUCPLMODULE@@PEAX@Z @ 0x1804AED90
 * Callers:
 *     <none>
 * Callees:
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x18053DF4C (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 */

__int64 __fastcall ControlPanelEnum_ReleaseModuleReference(struct CPLMODULE *p, void *pData)
{
  if ( p )
    CPL_ReleaseModuleReference(p);
  return 1LL;
}
