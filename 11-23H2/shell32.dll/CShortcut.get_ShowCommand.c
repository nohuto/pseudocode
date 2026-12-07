/*
 * XREFs of ?get_ShowCommand@CShortcut@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CShortcut::get_ShowCommand(CShortcut *this, int *a2)
{
  if ( *((_DWORD *)this + 4) )
  {
    return 2147942405LL;
  }
  else
  {
    return (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 10) + 112LL))(*((_QWORD *)this + 10), a2);
  }
}
