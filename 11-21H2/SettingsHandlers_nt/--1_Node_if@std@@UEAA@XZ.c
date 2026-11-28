/*
 * XREFs of ??1_Node_if@std@@UEAA@XZ @ 0x1800CDC80
 * Callers:
 *     ??_E_Node_if@std@@UEAAPEAXI@Z @ 0x1800CE460 (--_E_Node_if@std@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall std::_Node_if::~_Node_if(std::_Node_if *this)
{
  __int64 v1; // rbx
  _QWORD *v3; // rax
  __int64 v4; // rsi
  __int64 v5; // rbp
  _QWORD *v6; // rax
  void (__fastcall ***v7)(_QWORD, __int64); // rcx

  v1 = *((_QWORD *)this + 5);
  *(_QWORD *)this = &std::_Node_if::`vftable';
  while ( v1 )
  {
    v3 = (_QWORD *)(v1 + 40);
    v4 = v1;
    v1 = *(_QWORD *)(v1 + 40);
    *v3 = 0LL;
    v5 = *((_QWORD *)this + 4);
    while ( v4 != v5 && v4 )
    {
      v6 = (_QWORD *)(v4 + 16);
      v7 = (void (__fastcall ***)(_QWORD, __int64))v4;
      v4 = *(_QWORD *)(v4 + 16);
      *v6 = 0LL;
      (**v7)(v7, 1LL);
    }
  }
  *(_QWORD *)this = &std::_Node_endif::`vftable';
}
