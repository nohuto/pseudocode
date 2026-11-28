/*
 * XREFs of ??1_Node_assert@std@@UEAA@XZ @ 0x1800CDC18
 * Callers:
 *     ??_G_Node_assert@std@@UEAAPEAXI@Z @ 0x1800CE3A0 (--_G_Node_assert@std@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall std::_Node_assert::~_Node_assert(std::_Node_assert *this)
{
  __int64 v1; // rdi
  _QWORD *v3; // rax
  void (__fastcall ***v4)(_QWORD, __int64); // rcx

  v1 = *((_QWORD *)this + 4);
  *(_QWORD *)this = &std::_Node_assert::`vftable';
  while ( v1 )
  {
    v3 = (_QWORD *)(v1 + 16);
    v4 = (void (__fastcall ***)(_QWORD, __int64))v1;
    v1 = *(_QWORD *)(v1 + 16);
    *v3 = 0LL;
    (**v4)(v4, 1LL);
  }
  *(_QWORD *)this = &std::_Node_endif::`vftable';
}
