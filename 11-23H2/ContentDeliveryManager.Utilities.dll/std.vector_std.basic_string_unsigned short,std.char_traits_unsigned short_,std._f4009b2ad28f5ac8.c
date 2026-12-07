/*
 * XREFs of ?_Reallocate@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z
 * Callers:
 *     ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z
 * Callees:
 *     ??$_Uninit_move@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V12@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Destroy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@0@Z
 *     ?_Xbad_alloc@std@@YAXXZ
 */

__int64 __fastcall std::vector<std::wstring>::_Reallocate(_QWORD **a1, unsigned __int64 a2)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  signed __int64 v7; // rsi
  __int64 result; // rax
  __int64 v9; // [rsp+48h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFLL || (v5 = operator new(32 * a2), v4 = v5, (v9 = (__int64)v5) == 0) )
    {
      std::_Xbad_alloc();
    }
  }
  try
  {
    result = (__int64)std::_Uninit_move<std::wstring *,std::wstring *,std::allocator<std::wstring>,std::wstring>(
                        *a1,
                        a1[1],
                        v4);
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  v7 = (char *)a1[1] - (char *)*a1;
  if ( *a1 )
  {
    std::vector<std::wstring>::_Destroy(v6, (const void **)*a1, (const void **)a1[1]);
    result = operator delete((__int64)*a1);
  }
  a1[2] = &v4[4 * a2];
  a1[1] = (_QWORD *)((char *)v4 + (v7 & 0xFFFFFFFFFFFFFFE0uLL));
  *a1 = v4;
  return result;
}
