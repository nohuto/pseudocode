/*
 * XREFs of ?GetDefaultColumn@CFolderShortcut@@UEAAJKPEAK0@Z @ 0x1804C4650
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetFolder2@CFolderShortcut@@AEAAJXZ @ 0x1804C6CB0 (-_GetFolder2@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::GetDefaultColumn(
        CFolderShortcut *this,
        unsigned int a2,
        unsigned int *a3,
        unsigned int *a4)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetFolder2(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *, unsigned int *))(**((_QWORD **)this + 21) + 120LL))(
             *((_QWORD *)this + 21),
             a2,
             a3,
             a4);
  return result;
}
