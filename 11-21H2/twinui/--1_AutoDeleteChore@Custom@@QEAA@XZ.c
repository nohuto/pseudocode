/*
 * XREFs of ??1_AutoDeleteChore@Custom@@QEAA@XZ @ 0x18021B864
 * Callers:
 *     Custom::_RunChoreBridge @ 0x1802285D0 (Custom--_RunChoreBridge.c)
 *     _Custom::_RunChoreBridge_::_1_::dtor$0 @ 0x1802285FE (_Custom--_RunChoreBridge_--_1_--dtor$0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Custom::_AutoDeleteChore::~_AutoDeleteChore(Custom::_AutoDeleteChore *this)
{
  void (__fastcall ***v1)(_QWORD, __int64); // rcx

  v1 = *(void (__fastcall ****)(_QWORD, __int64))this;
  if ( v1 )
    (**v1)(v1, 1LL);
}
