/*
 * XREFs of ?GetPreviousWindowForTransition@CAppInstanceView@@UEAAJPEAPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAppInstanceView::GetPreviousWindowForTransition(CAppInstanceView *this, HWND *a2)
{
  __int64 v2; // rcx

  *a2 = 0LL;
  v2 = *((_QWORD *)this + 32);
  if ( v2 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 80LL))(v2);
  }
  else
  {
    return 2147500037LL;
  }
}
