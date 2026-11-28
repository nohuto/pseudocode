/*
 * XREFs of ?GetDefaultColumn@CResultsFolder@@UEAAJKPEAK0@Z @ 0x1804BD9C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetDetailsFolder@CResultsFolder@@AEAAJXZ @ 0x1804BFEA0 (-_GetDetailsFolder@CResultsFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CResultsFolder::GetDefaultColumn(
        CResultsFolder *this,
        unsigned int a2,
        unsigned int *a3,
        unsigned int *a4)
{
  __int64 result; // rax

  result = CResultsFolder::_GetDetailsFolder((CResultsFolder *)((char *)this - 32));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *, unsigned int *))(**((_QWORD **)this + 16) + 120LL))(
             *((_QWORD *)this + 16),
             a2,
             a3,
             a4);
  return result;
}
