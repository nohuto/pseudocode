/*
 * XREFs of ?Read@CIStreamAdapter@@UEAAJPEAXKPEAK@Z @ 0x1802BF060
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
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
