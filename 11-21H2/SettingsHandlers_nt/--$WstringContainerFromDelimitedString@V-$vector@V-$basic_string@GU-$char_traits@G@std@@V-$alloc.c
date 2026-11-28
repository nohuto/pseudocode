/*
 * XREFs of ??$WstringContainerFromDelimitedString@V?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@G@Z @ 0x180200E64
 * Callers:
 *     ?GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180201854 (-GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Emplace_reallocate@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@$$QEAV21@@Z @ 0x1800281F8 (--$_Emplace_reallocate@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall WstringContainerFromDelimitedString<std::vector<std::wstring>>(__int64 *a1, _QWORD *a2)
{
  _QWORD *v3; // rcx
  _WORD *v4; // rbx
  _WORD *v5; // rdi
  _OWORD *v6; // rdx
  unsigned __int64 v7; // rdx
  __int128 v9; // [rsp+30h] [rbp-30h] BYREF
  __int128 v10; // [rsp+40h] [rbp-20h]

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v3 = a2;
  if ( a2[3] >= 8uLL )
    v3 = (_QWORD *)*a2;
  v4 = (_WORD *)v3 + a2[2];
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  while ( a2 != (_QWORD *)v4 )
  {
    v5 = a2;
    do
    {
      if ( *v5 == 59 )
        break;
      ++v5;
    }
    while ( v5 != v4 );
    if ( a2 != (_QWORD *)v5 )
    {
      *(_QWORD *)&v10 = 0LL;
      *((_QWORD *)&v10 + 1) = 7LL;
      LOWORD(v9) = 0;
      std::wstring::assign((char **)&v9, a2, ((char *)v5 - (char *)a2) >> 1);
      v6 = (_OWORD *)a1[1];
      if ( v6 == (_OWORD *)a1[2] )
      {
        std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(a1, (__int64)v6, (__int64)&v9);
        v7 = *((_QWORD *)&v10 + 1);
      }
      else
      {
        *v6 = v9;
        v6[1] = v10;
        v7 = 7LL;
        LOWORD(v9) = 0;
        a1[1] += 32LL;
      }
      if ( v7 >= 8 )
        std::_Deallocate<16,0>((char *)v9, 2 * v7 + 2);
    }
    a2 = v5;
    if ( v5 != v4 )
      a2 = v5 + 1;
  }
  return a1;
}
