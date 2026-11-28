/*
 * XREFs of ?_Reallocate@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z @ 0x1803E8654
 * Callers:
 *     ?_Reserve@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z @ 0x1803E87A4 (-_Reserve@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009B59C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009B6D8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_Uninit_move@PEAVblob@bond@@PEAV12@V?$allocator@Vblob@bond@@@std@@V12@@std@@YAPEAVblob@bond@@PEAV12@00AEAU?$_Wrap_alloc@V?$allocator@Vblob@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1803E542C (--$_Uninit_move@PEAVblob@bond@@PEAV12@V-$allocator@Vblob@bond@@@std@@V12@@std@@YAPEAVblob@bond@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<bond::blob>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  void *v4; // rdi
  __int64 v5; // r13
  __int64 v6; // r15
  __int64 v7; // rsi
  volatile signed __int32 *v8; // r12
  void *v9; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFLL || (v4 = operator new(32 * a2), (v9 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<bond::blob *,bond::blob *,std::allocator<bond::blob>,bond::blob>(*a1, a1[1], (__int64)v4);
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  v5 = a1[1];
  v6 = *a1;
  v7 = v5 - *a1;
  if ( *a1 )
  {
    while ( v6 != v5 )
    {
      v8 = *(volatile signed __int32 **)(v6 + 8);
      if ( v8 )
      {
        if ( _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
          if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        }
      }
      v6 += 32LL;
    }
    operator delete((void *)*a1);
  }
  a1[2] = (__int64)v4 + 32 * a2;
  a1[1] = (__int64)v4 + (v7 & 0xFFFFFFFFFFFFFFE0uLL);
  *a1 = (__int64)v4;
}
