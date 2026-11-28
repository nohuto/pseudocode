/*
 * XREFs of ?GetIDsOfNames@CAccessible@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x1806779E0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_LoadTypeLib@CAccessible@@AEAAHXZ @ 0x180678550 (-_LoadTypeLib@CAccessible@@AEAAHXZ.c)
 */

__int64 __fastcall CAccessible::GetIDsOfNames(
        CAccessible *this,
        const struct _GUID *a2,
        unsigned __int16 **a3,
        unsigned int a4,
        unsigned int a5,
        int *a6)
{
  __int64 v8; // rcx

  v8 = *((_QWORD *)this + 5);
  if ( v8 )
    return (*(__int64 (__fastcall **)(__int64, const struct _GUID *, unsigned __int16 **, _QWORD, unsigned int, int *))(*(_QWORD *)v8 + 40LL))(
             v8,
             a2,
             a3,
             a4,
             a5,
             a6);
  if ( !IsEqualGUID(&GUID_NULL, a2) )
    return 2147614721LL;
  if ( (unsigned int)CAccessible::_LoadTypeLib(this) )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **, _QWORD, int *))(**((_QWORD **)this + 4) + 80LL))(
             *((_QWORD *)this + 4),
             a3,
             a4,
             a6);
  return 2147500037LL;
}
