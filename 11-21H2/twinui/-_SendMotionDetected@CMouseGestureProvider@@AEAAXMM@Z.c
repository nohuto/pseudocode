/*
 * XREFs of ?_SendMotionDetected@CMouseGestureProvider@@AEAAXMM@Z @ 0x1802AA2F0
 * Callers:
 *     ?_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x1802AA0A0 (-_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CMouseGestureProvider::_SendMotionDetected(CMouseGestureProvider *this, float a2, float a3)
{
  unsigned __int64 i; // rbx
  __int64 v5; // rcx

  for ( i = 0LL; i < *((_QWORD *)this + 8); ++i )
  {
    v5 = *(_QWORD *)(*((_QWORD *)this + 7) + 8 * i);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
  }
}
