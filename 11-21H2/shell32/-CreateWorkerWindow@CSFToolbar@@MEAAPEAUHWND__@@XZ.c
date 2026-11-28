/*
 * XREFs of ?CreateWorkerWindow@CSFToolbar@@MEAAPEAUHWND__@@XZ @ 0x1805C2D80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

HWND __fastcall CSFToolbar::CreateWorkerWindow(CSFToolbar *this)
{
  HWND result; // rax
  __int64 v3; // rbx
  __int64 v4; // rax

  result = (HWND)*((_QWORD *)this + 45);
  if ( !result )
  {
    v3 = *((_QWORD *)this + 30);
    v4 = (*(__int64 (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 120LL))(this);
    result = (HWND)SHCreateWorkerWindowW(HiddenWndProc, v4, 128LL, 0x80000000LL, 0LL, v3);
    *((_QWORD *)this + 45) = result;
  }
  return result;
}
