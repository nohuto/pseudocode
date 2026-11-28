/*
 * XREFs of ?SetUserTime@CUACount@@QEAAXK@Z @ 0x180570080
 * Callers:
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18056F5A8 (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CUACount::SetUserTime(CUACount *this, int a2)
{
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 48LL))(
    *((_QWORD *)this + 9),
    (unsigned int)(a2 - *((_DWORD *)this + 3)));
  *((_DWORD *)this + 3) = a2;
}
