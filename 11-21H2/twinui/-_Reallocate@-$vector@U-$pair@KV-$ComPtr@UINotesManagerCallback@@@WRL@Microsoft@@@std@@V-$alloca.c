/*
 * XREFs of ?_Reallocate@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1802E82F8
 * Callers:
 *     ?_Reserve@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1802E8B44 (-_Reserve@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800A9BD8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 *     ??$_Uninit_move@PEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@PEAU12@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@U12@@std@@YAPEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802C9814 (--$_Uninit_move@PEAU-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@PEAU12@V-$al.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Reallocate(
        __int64 a1,
        unsigned __int64 a2)
{
  _DWORD *v4; // rsi
  _QWORD *v5; // r12
  _QWORD *v6; // rbx
  unsigned __int64 v7; // r14
  __int64 v8; // rcx
  void *v9; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL || (v4 = operator new(16 * a2), (v9 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>,std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>(
      *(_QWORD **)a1,
      *(_QWORD **)(a1 + 8),
      v4);
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  v5 = *(_QWORD **)(a1 + 8);
  v6 = *(_QWORD **)a1;
  v7 = (unsigned __int64)v5 - *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
  {
    if ( v6 != v5 )
    {
      do
      {
        v8 = v6[1];
        if ( v8 )
        {
          v6[1] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
        v6 += 2;
      }
      while ( v6 != v5 );
      v6 = *(_QWORD **)a1;
    }
    operator delete(v6);
  }
  *(_QWORD *)(a1 + 16) = &v4[4 * a2];
  *(_QWORD *)(a1 + 8) = (char *)v4 + (v7 & 0xFFFFFFFFFFFFFFF0uLL);
  *(_QWORD *)a1 = v4;
}
