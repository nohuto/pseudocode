/*
 * XREFs of ?GetTypeInfo@CDelegateAccessibleImpl@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x180651AC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDelegateAccessibleImpl::GetTypeInfo(
        CDelegateAccessibleImpl *this,
        __int64 a2,
        __int64 a3,
        struct ITypeInfo **a4)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 1);
  if ( v4 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64, struct ITypeInfo **))(*(_QWORD *)v4 + 32LL))(
             v4,
             a2,
             a3,
             a4);
  else
    return 2147549183LL;
}
