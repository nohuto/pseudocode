/*
 * XREFs of ?CreateWorkerWindow@CSFToolbar@@MEAAPEAUHWND__@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

HWND __fastcall CSFToolbar::CreateWorkerWindow(CSFToolbar *this)
{
  __int64 v2; // rbx
  __int64 v3; // rax

  if ( !*((_QWORD *)this + 45) )
  {
    v2 = *((_QWORD *)this + 30);
    v3 = (*(__int64 (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 120LL))(this);
    *((_QWORD *)this + 45) = SHCreateWorkerWindowW((__int64)HiddenWndProc, v3, 128LL, 0x80000000LL, 0LL, v2);
  }
  return (HWND)*((_QWORD *)this + 45);
}
