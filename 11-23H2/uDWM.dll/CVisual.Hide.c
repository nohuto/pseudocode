/*
 * XREFs of ?Hide@CVisual@@QEAAXXZ
 * Callers:
 *     ?OnSourceConstantAlphaUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 *     ?ShowWindow@CTopLevelWindow@@QEAAJ_N@Z
 *     ?UpdateBarrelAlpha@CPenBarrelKeyVisual@@IEAAJXZ
 *     ?UpdateTransition@CPressTapVisual@@MEAAJXZ
 *     ?ValidateVisual@CTopLevelWindow3D@@UEAAJXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CVisual::Hide(CVisual *this)
{
  if ( !*((_DWORD *)this + 24) )
  {
    (*(void (__fastcall **)(CVisual *, __int64))(*(_QWORD *)this + 24LL))(this, 256LL);
  }
  ++*((_DWORD *)this + 24);
}
