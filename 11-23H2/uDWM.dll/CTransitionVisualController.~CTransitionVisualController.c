/*
 * XREFs of ??1CTransitionVisualController@@QEAA@XZ
 * Callers:
 *     ??1CDesktopManager@@EEAA@XZ
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?CleanupTransition@CTransitionVisualController@@QEAAJXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CTransitionVisualController::~CTransitionVisualController(CBaseObject **this)
{
  CBaseObject *v2; // rcx

  *this = (CBaseObject *)&CTransitionVisualController::`vftable';
  CTransitionVisualController::CleanupTransition((CTransitionVisualController *)this);
  v2 = this[1];
  if ( v2 )
  {
    CBaseObject::Release(v2);
    this[1] = 0LL;
  }
  DynArrayImpl<0>::~DynArrayImpl<0>(this + 19);
  DynArrayImpl<0>::~DynArrayImpl<0>(this + 14);
  DynArrayImpl<0>::~DynArrayImpl<0>(this + 7);
  DynArrayImpl<0>::~DynArrayImpl<0>(this + 3);
}
