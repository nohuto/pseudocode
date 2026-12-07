/*
 * XREFs of ?_Reallocate@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z
 * Callers:
 *     ?_Reserve@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z
 * Callees:
 *     ??$_Uninit_move@PEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PEAV123@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@V123@@std@@YAPEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Xbad_alloc@std@@YAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Reallocate(
        __int64 *a1,
        unsigned __int64 a2)
{
  _QWORD *v4; // rbx
  __int64 *v5; // r12
  __int64 *v6; // rsi
  __int64 v7; // r15
  __int64 v8; // rcx
  _QWORD *result; // rax
  __int64 v10; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v10 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL || (v4 = operator new(8 * a2), (v10 = (__int64)v4) == 0) )
    {
      std::_Xbad_alloc();
    }
  }
  try
  {
    std::_Uninit_move<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>,Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>(
      (_QWORD *)*a1,
      (_QWORD *)a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v10);
    throw;
  }
  v5 = (__int64 *)a1[1];
  v6 = (__int64 *)*a1;
  v7 = ((__int64)v5 - *a1) >> 3;
  if ( *a1 )
  {
    while ( v6 != v5 )
    {
      v8 = *v6;
      if ( *v6 )
      {
        *v6 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      ++v6;
    }
    operator delete(*a1);
  }
  a1[2] = (__int64)&v4[a2];
  result = &v4[v7];
  a1[1] = (__int64)result;
  *a1 = (__int64)v4;
  return result;
}
