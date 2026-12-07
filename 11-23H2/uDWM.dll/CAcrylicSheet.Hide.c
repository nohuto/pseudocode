/*
 * XREFs of ?Hide@CAcrylicSheet@@QEAAXXZ
 * Callers:
 *     ?DestroyWindow@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?StopAnimations@CAcrylicSheet@@QEAAJXZ
 * Callees:
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CAcrylicSheet::Hide(CAcrylicSheet *this)
{
  __int64 v2; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+34h] [rbp+Ch]

  CVisual::SetOpacity(this, 0.0);
  v2 = *(_QWORD *)this;
  v3 = 0;
  v4 = 0;
  (*(void (__fastcall **)(CAcrylicSheet *, int *))(v2 + 104))(this, &v3);
}
