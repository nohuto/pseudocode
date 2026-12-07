/*
 * XREFs of ?_Reallocate@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z
 * Callers:
 *     ?_Reserve@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z
 * Callees:
 *     ??$_Uninit_move@PEAVblob@bond@@PEAV12@V?$allocator@Vblob@bond@@@std@@V12@@std@@YAPEAVblob@bond@@PEAV12@00AEAU?$_Wrap_alloc@V?$allocator@Vblob@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Xbad_alloc@std@@YAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::vector<bond::blob>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  __int64 v4; // rdi
  void *v5; // rax
  __int64 v6; // r13
  __int64 v7; // r15
  __int64 v8; // rsi
  volatile signed __int32 *v9; // r12
  __int64 result; // rax
  __int64 v11; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v11 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFLL || (v5 = operator new(32 * a2), v4 = (__int64)v5, (v11 = (__int64)v5) == 0) )
    {
      std::_Xbad_alloc();
    }
  }
  try
  {
    result = std::_Uninit_move<bond::blob *,bond::blob *,std::allocator<bond::blob>,bond::blob>(*a1, a1[1], v4);
  }
  catch ( ... )
  {
    operator delete(v11);
    throw;
  }
  v6 = a1[1];
  v7 = *a1;
  v8 = v6 - *a1;
  if ( *a1 )
  {
    while ( v7 != v6 )
    {
      v9 = *(volatile signed __int32 **)(v7 + 8);
      if ( v9 )
      {
        if ( _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
          if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
          }
        }
      }
      v7 += 32LL;
    }
    result = operator delete(*a1);
  }
  a1[2] = v4 + 32 * a2;
  a1[1] = v4 + (v8 & 0xFFFFFFFFFFFFFFE0uLL);
  *a1 = v4;
  return result;
}
