/*
 * XREFs of ?GetFlightIdList@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800E26DC
 * Callers:
 *     ?FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAK@Z @ 0x18018AB8C (-FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPar.c)
 * Callees:
 *     ?allocate@?$allocator@_W@std@@QEAAPEA_W_K@Z @ 0x18003B180 (-allocate@-$allocator@_W@std@@QEAAPEA_W_K@Z.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetFlightIdList(__int64 a1, _QWORD *a2)
{
  struct _Mtx_internal_imp_t *v4; // rsi
  int v5; // eax
  __int64 v6; // rcx
  _QWORD *v7; // rdi
  unsigned __int64 v8; // r14
  __int64 v9; // rbp
  _QWORD *v11; // rax

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 704);
  v5 = _Mtx_lock((_Mtx_t)(a1 + 704));
  if ( v5 )
  {
    std::_Throw_C_error(v5);
    __debugbreak();
    JUMPOUT(0x1800E27D5LL);
  }
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  v7 = (_QWORD *)(a1 + 784);
  v8 = v7[2];
  if ( v7[3] >= 8uLL )
    v7 = (_QWORD *)*v7;
  v9 = 7LL;
  if ( v8 >= 8 )
  {
    v9 = v8 | 7;
    if ( (v8 | 7) > 0x7FFFFFFFFFFFFFFELL )
      v9 = 0x7FFFFFFFFFFFFFFELL;
    v11 = std::allocator<wchar_t>::allocate(v6, v9 + 1);
    *a2 = v11;
    memcpy_0(v11, v7, 2 * v8 + 2);
  }
  else
  {
    *(_OWORD *)a2 = *(_OWORD *)v7;
  }
  a2[2] = v8;
  a2[3] = v9;
  _Mtx_unlock(v4);
  return a2;
}
