/*
 * XREFs of ?GetIDsOfNames@CDelegateAccessibleImpl@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x1805A39B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDelegateAccessibleImpl::GetIDsOfNames(
        CDelegateAccessibleImpl *this,
        const struct _GUID *a2,
        unsigned __int16 **a3)
{
  __int64 v3; // rcx

  v3 = *((_QWORD *)this + 1);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64, const struct _GUID *, unsigned __int16 **))(*(_QWORD *)v3 + 40LL))(
             v3,
             a2,
             a3);
  else
    return 2147549183LL;
}
