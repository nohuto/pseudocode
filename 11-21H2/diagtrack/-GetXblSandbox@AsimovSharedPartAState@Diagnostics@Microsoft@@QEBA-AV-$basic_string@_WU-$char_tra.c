/*
 * XREFs of ?GetXblSandbox@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18012588C
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180195928 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetXblSandbox(__int64 a1, _QWORD *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  _QWORD *v6; // r14
  unsigned __int64 v7; // rbp
  __int64 v8; // rsi
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 v12; // rax

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 6632);
  v5 = _Mtx_lock((_Mtx_t)(a1 + 6632));
  if ( v5 )
  {
    std::_Throw_C_error(v5);
    goto LABEL_12;
  }
  a2[2] = 0LL;
  a2[3] = 0LL;
  v6 = (_QWORD *)(a1 + 6752);
  v7 = v6[2];
  if ( v6[3] >= 8uLL )
    v6 = (_QWORD *)*v6;
  if ( v7 >= 8 )
  {
    v12 = v7 | 7;
    v8 = 0x7FFFFFFFFFFFFFFELL;
    if ( (v7 | 7) > 0x7FFFFFFFFFFFFFFELL )
    {
      v9 = 0x7FFFFFFFFFFFFFFFLL;
      goto LABEL_7;
    }
    v8 = v7 | 7;
    v9 = v12 + 1;
    if ( (unsigned __int64)(v12 + 1) <= 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_7:
      v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v9);
      *a2 = v10;
      memcpy_0(v10, v6, 2 * v7 + 2);
      goto LABEL_8;
    }
LABEL_12:
    std::_Throw_bad_array_new_length();
  }
  *(_OWORD *)a2 = *(_OWORD *)v6;
  v8 = 7LL;
LABEL_8:
  a2[2] = v7;
  a2[3] = v8;
  _Mtx_unlock(v4);
  return a2;
}
