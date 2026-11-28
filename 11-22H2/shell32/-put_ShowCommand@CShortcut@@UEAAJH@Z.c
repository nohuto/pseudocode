/*
 * XREFs of ?put_ShowCommand@CShortcut@@UEAAJH@Z @ 0x180664690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShortcut::put_ShowCommand(CShortcut *this)
{
  if ( *((_DWORD *)this + 4) )
    return 2147942405LL;
  else
    return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 120LL))(*((_QWORD *)this + 10));
}
