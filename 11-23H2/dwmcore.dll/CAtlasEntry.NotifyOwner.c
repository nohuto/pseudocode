/*
 * XREFs of ?NotifyOwner@CAtlasEntry@@AEBAXXZ
 * Callers:
 *     ?DestroyResources@CAtlasTexture@@AEAAXXZ
 *     ?PurgeAndNotify@CAtlasTexture@@QEAAXXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CAtlasEntry::NotifyOwner(CAtlasEntry *this)
{
  void (***v2)(void); // rcx
  void (**v3)(void); // rdx

  v2 = (void (***)(void))*((_QWORD *)this + 1);
  if ( v2 )
  {
    v3 = *v2;
    if ( *(_QWORD *)this )
    {
      (*v3)();
    }
    else
    {
      v3[1]();
    }
  }
}
