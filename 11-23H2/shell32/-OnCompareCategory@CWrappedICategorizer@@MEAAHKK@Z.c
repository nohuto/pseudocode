/*
 * XREFs of ?OnCompareCategory@CWrappedICategorizer@@MEAAHKK@Z @ 0x1802D9EC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CWrappedICategorizer::OnCompareCategory(
        CWrappedICategorizer *this,
        unsigned int a2,
        unsigned int a3)
{
  int v5; // eax

  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 19) + 48LL))(
         *((_QWORD *)this + 19),
         1LL,
         a2,
         a3);
  if ( v5 < 0 )
    return a2 - a3;
  else
    return (unsigned int)(__int16)v5;
}
