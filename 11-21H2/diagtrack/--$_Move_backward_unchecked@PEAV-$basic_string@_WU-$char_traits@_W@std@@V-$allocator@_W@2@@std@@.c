/*
 * XREFs of ??$_Move_backward_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAV12@@std@@YAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@PEAV10@00@Z @ 0x18012178C
 * Callers:
 *     ??$_Insertion_sort_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@0U?$less@X@0@@Z @ 0x18015E694 (--$_Insertion_sort_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::_Move_backward_unchecked<std::wstring *,std::wstring *>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  unsigned __int64 v6; // rdx
  char *v8; // rcx
  unsigned __int64 v9; // rdx
  char *v10; // r8
  char *v11; // rcx

  v4 = a2;
  while ( a1 != v4 )
  {
    a3 -= 32LL;
    v4 -= 32LL;
    if ( a3 != v4 )
    {
      v6 = *(_QWORD *)(a3 + 24);
      if ( v6 >= 8 )
      {
        v8 = *(char **)a3;
        v9 = 2 * v6 + 2;
        if ( v9 >= 0x1000 )
        {
          v10 = (char *)*((_QWORD *)v8 - 1);
          v9 += 39LL;
          v11 = (char *)(v8 - v10);
          if ( (unsigned __int64)(v11 - 8) > 0x1F )
          {
            _o__invalid_parameter_noinfo_noreturn(v11, v9);
            __debugbreak();
            JUMPOUT(0x180121853LL);
          }
          v8 = v10;
        }
        operator delete(v8, v9);
      }
      *(_QWORD *)(a3 + 16) = 0LL;
      *(_QWORD *)(a3 + 24) = 7LL;
      *(_WORD *)a3 = 0;
      *(_OWORD *)a3 = *(_OWORD *)v4;
      *(_OWORD *)(a3 + 16) = *(_OWORD *)(v4 + 16);
      *(_QWORD *)(v4 + 16) = 0LL;
      *(_QWORD *)(v4 + 24) = 7LL;
      *(_WORD *)v4 = 0;
    }
  }
  return a3;
}
