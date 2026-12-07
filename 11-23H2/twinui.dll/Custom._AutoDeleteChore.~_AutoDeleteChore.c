/*
 * XREFs of ??1_AutoDeleteChore@Custom@@QEAA@XZ
 * Callers:
 *     _Custom::_RunChoreBridge_::_1_::dtor$0
 *     Custom::_RunChoreBridge
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall Custom::_AutoDeleteChore::~_AutoDeleteChore(Custom::_AutoDeleteChore *this)
{
  void (__fastcall ***v1)(_QWORD, __int64); // rcx

  v1 = *(void (__fastcall ****)(_QWORD, __int64))this;
  if ( v1 )
  {
    (**v1)(v1, 1LL);
  }
}
