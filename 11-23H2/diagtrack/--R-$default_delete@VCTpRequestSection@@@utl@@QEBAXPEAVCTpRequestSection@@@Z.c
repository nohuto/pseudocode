/*
 * XREFs of ??R?$default_delete@VCTpRequestSection@@@utl@@QEBAXPEAVCTpRequestSection@@@Z @ 0x18025D020
 * Callers:
 *     ??1?$unique_ptr@VCTpRequestSection@@U?$default_delete@VCTpRequestSection@@@utl@@@utl@@QEAA@XZ @ 0x18025CE50 (--1-$unique_ptr@VCTpRequestSection@@U-$default_delete@VCTpRequestSection@@@utl@@@utl@@QEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall utl::default_delete<CTpRequestSection>::operator()(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, __int64))
{
  __int64 result; // rax

  if ( a2 )
    return (**a2)(a2, 1LL);
  return result;
}
