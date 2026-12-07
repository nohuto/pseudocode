/*
 * XREFs of ?Show@CProjectionBorderVisual@@QEAAX_N@Z
 * Callers:
 *     ?SetWindowOffscreen@CTopLevelWindow@@QEAAX_N@Z
 *     ?ShowProjectionBorder@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 *     ?ShowWindow@CTopLevelWindow@@QEAAJ_N@Z
 *     ?ValidateVisual@CTopLevelWindow3D@@UEAAJXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CProjectionBorderVisual::Show(CProjectionBorderVisual *this, char a2)
{
  __int64 v2; // rax

  if ( *((_BYTE *)this + 304) != a2 )
  {
    v2 = *(_QWORD *)this;
    *((_BYTE *)this + 304) = a2;
    (*(void (__fastcall **)(CProjectionBorderVisual *, __int64))(v2 + 24))(this, 0x4000LL);
  }
}
