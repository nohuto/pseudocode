/*
 * XREFs of ??1_Fac_tidy_reg_t@std@@QEAA@XZ @ 0x18021E544
 * Callers:
 *     std::_dynamic_atexit_destructor_for___Fac_tidy_reg___0 @ 0x18024E640 (std--_dynamic_atexit_destructor_for___Fac_tidy_reg___0.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall std::_Fac_tidy_reg_t::~_Fac_tidy_reg_t(std::_Fac_tidy_reg_t *this)
{
  __int64 v1; // rcx
  void (__fastcall ***v2)(_QWORD, __int64); // rax
  void *v3; // rbx

  while ( 1 )
  {
    v3 = qword_1803485D0;
    if ( !qword_1803485D0 )
      break;
    v1 = *((_QWORD *)qword_1803485D0 + 1);
    qword_1803485D0 = *(void **)qword_1803485D0;
    v2 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
    if ( v2 )
      (**v2)(v2, 1LL);
    operator delete(v3);
  }
}
