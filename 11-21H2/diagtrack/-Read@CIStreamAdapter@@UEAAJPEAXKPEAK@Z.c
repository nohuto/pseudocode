/*
 * XREFs of ?Read@CIStreamAdapter@@UEAAJPEAXKPEAK@Z @ 0x180286070
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CIStreamAdapter::Read(CIStreamAdapter *this, void *a2, __int64 a3, unsigned int *a4)
{
  return (***((__int64 (__fastcall ****)(_QWORD, void *, __int64, unsigned int *, _QWORD))this + 1))(
           *((_QWORD *)this + 1),
           a2,
           a3,
           a4,
           0LL);
}
