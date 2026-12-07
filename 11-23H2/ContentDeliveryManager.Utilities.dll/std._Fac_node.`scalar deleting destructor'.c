/*
 * XREFs of ??_G_Fac_node@std@@QEAAPEAXI@Z
 * Callers:
 *     std::_dynamic_atexit_destructor_for___Fac_tidy_reg___0
 * Callees:
 *     ??3@YAXPEAX@Z_0
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
std::_Fac_node *__fastcall std::_Fac_node::`scalar deleting destructor'(std::_Fac_node *this, char a2)
{
  void (__fastcall ***v4)(_QWORD, __int64); // rax

  v4 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
  if ( v4 )
  {
    (**v4)(v4, 1LL);
  }
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
