/*
 * XREFs of ?_GetTopViewAt@CFolderTypeDescription@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18029611C
 * Callers:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_72ca6e49b4dd6e3bb62385302ca2c14b___ @ 0x180292864 (CSRWLockResourceGuardBase--ExecuteReader__lambda_72ca6e49b4dd6e3bb62385302ca2c14b___.c)
 *     _lambda_3781609d172ee098f3881109df4b5ae6_::operator() @ 0x180293398 (_lambda_3781609d172ee098f3881109df4b5ae6_--operator().c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolderTypeDescription::_GetTopViewAt(HDSA *this, int a2, const struct _GUID *a3, void **a4)
{
  __int64 (__fastcall ****ItemPtr)(_QWORD, const struct _GUID *, void **); // rax

  ItemPtr = (__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))DSA_GetItemPtr(this[148], a2);
  if ( ItemPtr )
    return (**ItemPtr[3])(ItemPtr[3], a3, a4);
  else
    return 2147500037LL;
}
