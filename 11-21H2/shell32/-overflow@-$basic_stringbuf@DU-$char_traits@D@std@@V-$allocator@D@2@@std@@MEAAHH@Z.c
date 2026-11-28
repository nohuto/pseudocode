/*
 * XREFs of ?overflow@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@MEAAHH@Z @ 0x18006D890
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006DB30 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x1801F0844 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

__int64 __fastcall std::stringbuf::overflow(__int64 a1, unsigned int a2)
{
  unsigned __int64 v4; // r15
  unsigned __int64 v5; // rax
  size_t v6; // rdi
  unsigned __int64 v7; // r12
  __int64 v8; // rax
  SIZE_T v9; // rbx
  void *v10; // r14
  char *v11; // r15
  __int64 v12; // rcx
  char *v13; // rbx
  __int64 v14; // rax
  char *v15; // r9
  signed __int64 v16; // r8
  void *v18; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v19; // [rsp+28h] [rbp-40h] BYREF

  if ( (*(_BYTE *)(a1 + 112) & 2) == 0 )
  {
    if ( a2 == -1 )
      return 0LL;
    v4 = std::streambuf::pptr(a1);
    v5 = std::streambuf::epptr(a1);
    v6 = 0LL;
    v7 = v5;
    if ( v4 && v4 < v5 )
    {
      *(_BYTE *)std::streambuf::_Pninc(a1) = a2;
      *(_QWORD *)(a1 + 104) = v4 + 1;
      return a2;
    }
    v8 = std::streambuf::eback(a1);
    v9 = 32LL;
    v10 = (void *)v8;
    if ( !v4 || (v6 = v7 - v8, v7 - v8 < 0x20) )
    {
LABEL_9:
      v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v9);
      memcpy_0(v11, v10, v6);
      *(_QWORD *)(a1 + 104) = &v11[v6 + 1];
      std::streambuf::setp(a1, v11, &v11[v6], &v11[v9]);
      v12 = a1;
      if ( (*(_BYTE *)(a1 + 112) & 4) != 0 )
      {
        v15 = v11;
        v16 = 0LL;
      }
      else
      {
        v13 = *(char **)(a1 + 104);
        v14 = std::streambuf::gptr(a1);
        v15 = v13;
        v12 = a1;
        v16 = v11 - (_BYTE *)v10 + v14;
      }
      std::streambuf::setg(v12, v11, v16, v15);
      if ( (*(_BYTE *)(a1 + 112) & 1) != 0 )
      {
        v19 = v6;
        v18 = v10;
        if ( v6 >= 0x1000 )
        {
          std::_Adjust_manually_vector_aligned(&v18, &v19);
          v6 = v19;
          v10 = v18;
        }
        operator delete(v10, v6);
      }
      *(_DWORD *)(a1 + 112) |= 1u;
      *(_BYTE *)std::streambuf::_Pninc(a1) = a2;
      return a2;
    }
    if ( v6 < 0x3FFFFFFF )
    {
      v9 = 2 * v6;
      goto LABEL_9;
    }
    v9 = 0x7FFFFFFFLL;
    if ( v6 < 0x7FFFFFFF )
      goto LABEL_9;
  }
  return 0xFFFFFFFFLL;
}
