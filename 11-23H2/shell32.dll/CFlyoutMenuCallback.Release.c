/*
 * XREFs of ?Release@CFlyoutMenuCallback@@UEAAKXZ
 * Callers:
 *     ?ShowFlyout@CMenuSFToolbar@@UEAAXXZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?Release@CMenuToolbarBase@@UEAAKXZ
 */

__int64 __fastcall CFlyoutMenuCallback::Release(CFlyoutMenuCallback *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFlyoutMenuCallback::`vftable';
    CMenuToolbarBase::Release((CMenuToolbarBase *)(*((_QWORD *)this + 1) + 376LL));
    operator delete(this);
  }
  return v2;
}
