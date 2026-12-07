/*
 * XREFs of ?overflow@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MEAAGG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     memcpy_0
 */

__int64 __fastcall std::basic_stringbuf<unsigned short>::overflow(__int64 a1, unsigned __int16 a2)
{
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r12
  __int64 v9; // rax
  __int64 v10; // rbx
  void *v11; // r15
  SIZE_T v12; // rbx
  size_t v13; // rdi
  char *v14; // r14
  __int64 v15; // rbx
  __int64 v16; // rax

  if ( (*(_BYTE *)(a1 + 112) & 2) == 0 )
  {
    if ( a2 == 0xFFFF )
    {
      return 0LL;
    }
    v5 = std::basic_streambuf<unsigned short>::pptr(a1);
    v6 = std::basic_streambuf<unsigned short>::epptr(a1);
    v7 = 0LL;
    v8 = v6;
    if ( v5 && v5 < v6 )
    {
      *(_WORD *)std::basic_streambuf<unsigned short>::_Pninc(a1) = a2;
      *(_QWORD *)(a1 + 104) = v5 + 2;
      return a2;
    }
    v9 = std::basic_streambuf<unsigned short>::eback(a1);
    v10 = 32LL;
    v11 = (void *)v9;
    if ( !v5 )
    {
      goto LABEL_14;
    }
    v7 = (__int64)(v8 - v9) >> 1;
    if ( v7 < 0x20 )
    {
      goto LABEL_14;
    }
    if ( v7 < 0x3FFFFFFF )
    {
      v10 = 2 * v7;
      if ( 2 * v7 > 0x7FFFFFFFFFFFFFFFLL )
      {
        std::_Throw_bad_array_new_length();
      }
      goto LABEL_14;
    }
    v10 = 0x7FFFFFFFLL;
    if ( v7 < 0x7FFFFFFF )
    {
LABEL_14:
      v12 = 2 * v10;
      v13 = 2 * v7;
      v14 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
      memcpy_0(v14, v11, v13);
      *(_QWORD *)(a1 + 104) = &v14[v13 + 2];
      std::basic_streambuf<unsigned short>::setp(a1, (__int64)v14, (__int64)&v14[v13], (__int64)&v14[v12]);
      if ( (*(_BYTE *)(a1 + 112) & 4) != 0 )
      {
        std::basic_streambuf<unsigned short>::setg(a1, (__int64)v14, 0LL, v14);
      }
      else
      {
        v15 = *(_QWORD *)(a1 + 104);
        v16 = std::basic_streambuf<unsigned short>::gptr(a1);
        std::basic_streambuf<unsigned short>::setg(
          a1,
          (__int64)v14,
          (__int64)&v14[2 * ((v16 - (__int64)v11) >> 1)],
          v15);
      }
      if ( (*(_BYTE *)(a1 + 112) & 1) != 0 )
      {
        std::_Deallocate<16,0>(v11, v13);
      }
      *(_DWORD *)(a1 + 112) |= 1u;
      *(_WORD *)std::basic_streambuf<unsigned short>::_Pninc(a1) = a2;
      return a2;
    }
  }
  return 0xFFFFLL;
}
