/*
 * XREFs of ?SetUserTime@CUACount@@QEAAXK@Z @ 0x18061E0F0
 * Callers:
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18061D514 (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CUACount::SetUserTime(CUACount *this, int a2)
{
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 48LL))(
    *((_QWORD *)this + 9),
    (unsigned int)(a2 - *((_DWORD *)this + 3)));
  *((_DWORD *)this + 3) = a2;
}
