/*
 * XREFs of ?SetUserTime@CUACount@@QEAAXK@Z
 * Callers:
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CUACount::SetUserTime(CUACount *this, int a2)
{
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 48LL))(
    *((_QWORD *)this + 9),
    (unsigned int)(a2 - *((_DWORD *)this + 3)));
  *((_DWORD *)this + 3) = a2;
}
