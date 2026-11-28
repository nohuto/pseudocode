/*
 * XREFs of ?GetTypeInfo@CAccessibleWrapperBase@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x180640860
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAccessibleWrapperBase::GetTypeInfo(
        CAccessibleWrapperBase *this,
        __int64 a2,
        __int64 a3,
        struct ITypeInfo **a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, struct ITypeInfo **))(**((_QWORD **)this + 4) + 32LL))(
           *((_QWORD *)this + 4),
           a2,
           a3,
           a4);
}
