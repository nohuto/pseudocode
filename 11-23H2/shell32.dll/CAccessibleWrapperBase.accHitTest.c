/*
 * XREFs of ?accHitTest@CAccessibleWrapperBase@@UEAAJJJPEAUtagVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAccessibleWrapperBase::accHitTest(
        CAccessibleWrapperBase *this,
        __int64 a2,
        __int64 a3,
        struct tagVARIANT *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, struct tagVARIANT *))(**((_QWORD **)this + 4) + 192LL))(
           *((_QWORD *)this + 4),
           a2,
           a3,
           a4);
}
