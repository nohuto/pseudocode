/*
 * XREFs of ?GetIDsOfNames@CAccessibleWrapperBase@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x180640730
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAccessibleWrapperBase::GetIDsOfNames(
        CAccessibleWrapperBase *this,
        const struct _GUID *a2,
        unsigned __int16 **a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, unsigned __int16 **))(**((_QWORD **)this + 4) + 40LL))(
           *((_QWORD *)this + 4),
           a2,
           a3);
}
