/*
 * XREFs of ?_Reallocate@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1803CBEAC
 * Callers:
 *     ?_Reserve@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1803CC0DC (-_Reserve@-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V-$a.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009B44C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009B588 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_Uninit_move@PEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PEAV123@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@V123@@std@@YAPEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1803C8DF4 (--$_Uninit_move@PEAV-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PEAV.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Reallocate(
        void **a1,
        unsigned __int64 a2)
{
  _QWORD *v4; // rbx
  char *v5; // r12
  char *v6; // rsi
  __int64 v7; // r15
  __int64 v8; // rcx
  _QWORD *result; // rax
  void *v10; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v10 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL || (v4 = operator new(8 * a2), (v10 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,std::allocator<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>,Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v10);
    throw;
  }
  v5 = (char *)a1[1];
  v6 = (char *)*a1;
  v7 = (v5 - (_BYTE *)*a1) >> 3;
  if ( *a1 )
  {
    while ( v6 != v5 )
    {
      v8 = *(_QWORD *)v6;
      if ( *(_QWORD *)v6 )
      {
        *(_QWORD *)v6 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      v6 += 8;
    }
    operator delete(*a1);
  }
  a1[2] = &v4[a2];
  result = &v4[v7];
  a1[1] = result;
  *a1 = v4;
  return result;
}
