/*
 * XREFs of ?Next@CAccessibleWrapperBase@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x180640B50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAccessibleWrapperBase::Next(
        CAccessibleWrapperBase *this,
        __int64 a2,
        struct tagVARIANT *a3,
        unsigned int *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, struct tagVARIANT *, unsigned int *))(**((_QWORD **)this + 3) + 24LL))(
           *((_QWORD *)this + 3),
           a2,
           a3,
           a4);
}
