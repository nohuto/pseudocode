/*
 * XREFs of ?overflow@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MEAAGG@Z @ 0x18004D710
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     memcpy_0 @ 0x1802350EB (memcpy_0.c)
 */

__int64 __fastcall std::basic_stringbuf<unsigned short>::overflow(__int64 a1, unsigned __int16 a2)
{
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rsi
  void *v8; // r12
  __int64 v9; // rax
  __int64 v10; // rbx
  size_t v11; // rsi
  __int64 v12; // r15
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // eax

  if ( (*(_BYTE *)(a1 + 112) & 2) == 0 )
  {
    if ( a2 == 0xFFFF )
      return 0LL;
    v5 = **(_QWORD **)(a1 + 64);
    v6 = v5 + 2LL * **(int **)(a1 + 88);
    if ( v5 && v5 < v6 )
    {
      *(_WORD *)std::basic_streambuf<unsigned short>::_Pninc(a1) = a2;
      *(_QWORD *)(a1 + 104) = v5 + 2;
      return a2;
    }
    v7 = 0LL;
    v8 = **(void ***)(a1 + 24);
    v9 = 32LL;
    if ( !v5 )
      goto LABEL_14;
    v7 = (__int64)(v6 - (_QWORD)v8) >> 1;
    if ( v7 < 0x20 )
      goto LABEL_14;
    if ( v7 < 0x3FFFFFFF )
    {
      v9 = 2 * v7;
      if ( 2 * v7 > 0x7FFFFFFFFFFFFFFFLL )
        __scrt_throw_std_bad_array_new_length();
      goto LABEL_14;
    }
    v9 = 0x7FFFFFFFLL;
    if ( v7 < 0x7FFFFFFF )
    {
LABEL_14:
      v10 = 2 * v9;
      v11 = 2 * v7;
      v12 = (__int64)std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v9);
      memcpy_0((void *)v12, v8, v11);
      *(_QWORD *)(a1 + 104) = v11 + v12 + 2;
      **(_QWORD **)(a1 + 32) = v12;
      **(_QWORD **)(a1 + 64) = v11 + v12;
      **(_DWORD **)(a1 + 88) = (__int64)(v10 - v11) >> 1;
      if ( (*(_BYTE *)(a1 + 112) & 4) != 0 )
      {
        **(_QWORD **)(a1 + 24) = v12;
        **(_QWORD **)(a1 + 56) = 0LL;
        **(_DWORD **)(a1 + 80) = v12 >> 1;
      }
      else
      {
        v13 = *(_QWORD *)(a1 + 104);
        v14 = (__int64)(**(_QWORD **)(a1 + 56) - (_QWORD)v8) >> 1;
        **(_QWORD **)(a1 + 24) = v12;
        v15 = v12 + 2 * v14;
        **(_QWORD **)(a1 + 56) = v15;
        **(_DWORD **)(a1 + 80) = (v13 - v15) >> 1;
      }
      v16 = *(_DWORD *)(a1 + 112);
      if ( (v16 & 1) != 0 )
      {
        std::_Deallocate<16,0>((char *)v8, v11);
        v16 = *(_DWORD *)(a1 + 112);
      }
      *(_DWORD *)(a1 + 112) = v16 | 1;
      *(_WORD *)std::basic_streambuf<unsigned short>::_Pninc(a1) = a2;
      return a2;
    }
  }
  return 0xFFFFLL;
}
