/*
 * XREFs of ?Release@CMenuToolbarBase@@UEAAKXZ
 * Callers:
 *     ?_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 *     ?Release@CFlyoutMenuCallback@@UEAAKXZ
 *     ?Release@CMenuSFToolbar@@UEAAKXZ
 *     ?Release@CMenuToolbarBase@@W7EAAKXZ
 *     ?Release@CToolbarMenu@@UEAAKXZ
 * Callees:
 *     ?Release@CToolBand@@UEAAKXZ
 */

__int64 __fastcall CMenuToolbarBase::Release(CMenuToolbarBase *this)
{
  CToolBand *v1; // rcx

  v1 = (CToolBand *)*((_QWORD *)this + 5);
  if ( v1 )
  {
    return CToolBand::Release(v1);
  }
  else
  {
    return 0LL;
  }
}
