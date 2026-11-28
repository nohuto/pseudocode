/*
 * XREFs of ?_Init@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@IEAAXPEBG_KH@Z @ 0x1800F1FD0
 * Callers:
 *     ??0?$basic_istringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x1800EF394 (--0-$basic_istringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV-$basic_string@G.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180023FD8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x18002407C (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     memcpy_0 @ 0x18025BC48 (memcpy_0.c)
 */

void __fastcall std::basic_stringbuf<unsigned short>::_Init(__int64 a1, const void *a2, unsigned __int64 a3, int a4)
{
  unsigned int v5; // edi
  size_t size_of; // rax
  size_t v9; // rbx
  _QWORD *v10; // rbp
  _QWORD *v11; // r8

  v5 = a4 & 0xFFFFFFDF;
  if ( a3 > 0x7FFFFFFF )
  {
    std::_Xbad_alloc();
    __debugbreak();
  }
  if ( !a3 || (v5 & 6) == 6 )
  {
    *(_QWORD *)(a1 + 104) = 0LL;
  }
  else
  {
    size_of = std::_Get_size_of_n<2>(a3);
    v9 = 2 * a3;
    v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    memcpy_0(v10, a2, v9);
    *(_QWORD *)(a1 + 104) = (char *)v10 + v9;
    if ( (v5 & 4) == 0 )
      std::basic_streambuf<unsigned short>::setg(a1, v10, v10, (char *)v10 + v9);
    if ( (v5 & 2) == 0 )
    {
      v11 = v10;
      if ( (v5 & 0x18) != 0 )
        v11 = *(_QWORD **)(a1 + 104);
      std::basic_streambuf<unsigned short>::setp(a1, v10, v11, *(_QWORD *)(a1 + 104));
      if ( (v5 & 4) != 0 )
        std::basic_streambuf<unsigned short>::setg(a1, v10, 0LL, v10);
    }
    v5 |= 1u;
  }
  *(_DWORD *)(a1 + 112) = v5;
}
