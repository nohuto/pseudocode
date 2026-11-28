/*
 * XREFs of ??1_Fac_node@std@@QEAA@XZ @ 0x18029F5F0
 * Callers:
 *     std::_dynamic_atexit_destructor_for___Fac_tidy_reg___0 @ 0x1803301A0 (std--_dynamic_atexit_destructor_for___Fac_tidy_reg___0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall std::_Fac_node::~_Fac_node(std::_Fac_node *this)
{
  void (__fastcall ***v1)(_QWORD, __int64); // rax

  v1 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
  if ( v1 )
    (**v1)(v1, 1LL);
}
