/*
 * XREFs of ?ContinueSwipe@TouchpadActionsGestureHandler@@UEAAJHHHHI@Z @ 0x1803DC010
 * Callers:
 *     ?FinishSwipe@TouchpadActionsGestureHandler@@UEAAJHHHHI@Z @ 0x1803DC120 (-FinishSwipe@TouchpadActionsGestureHandler@@UEAAJHHHHI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadActionsGestureHandler::ContinueSwipe(TouchpadActionsGestureHandler *this, int a2, int a3)
{
  int v4; // r9d
  int v5; // edx
  bool v6; // zf

  v4 = a2 + *((_DWORD *)this + 8);
  v5 = a3 + *((_DWORD *)this + 9);
  *((_DWORD *)this + 8) = v4;
  v6 = *((_BYTE *)this + 40) == 0;
  *((_DWORD *)this + 9) = v5;
  if ( v6 && v4 * v4 + v5 * v5 >= 2250000 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 24LL))(*((_QWORD *)this + 3));
    *((_BYTE *)this + 40) = 1;
  }
  return 0LL;
}
