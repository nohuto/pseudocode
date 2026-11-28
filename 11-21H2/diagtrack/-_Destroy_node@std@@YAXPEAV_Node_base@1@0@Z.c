/*
 * XREFs of ?_Destroy_node@std@@YAXPEAV_Node_base@1@0@Z @ 0x1801235C4
 * Callers:
 *     ??1_Node_assert@std@@UEAA@XZ @ 0x18012358C (--1_Node_assert@std@@UEAA@XZ.c)
 *     ??1?$_Tidy_guard@V?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@@std@@QEAA@XZ @ 0x180178338 (--1-$_Tidy_guard@V-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall std::_Destroy_node(struct std::_Node_base *a1, struct std::_Node_base *a2)
{
  struct std::_Node_base *v3; // rbx
  _QWORD *v4; // rax
  struct std::_Node_base *v5; // rcx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      if ( !v3 )
        break;
      v4 = (_QWORD *)((char *)v3 + 16);
      v5 = v3;
      v3 = (struct std::_Node_base *)*((_QWORD *)v3 + 2);
      *v4 = 0LL;
      (**(void (__fastcall ***)(struct std::_Node_base *, __int64))v5)(v5, 1LL);
    }
    while ( v3 != a2 );
  }
}
