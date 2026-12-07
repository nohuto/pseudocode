/*
 * XREFs of ?Lookup@?$CSimpleMap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAIV?$CSimpleMapEqualHelper@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAI@ATL@@@ATL@@QEBAPEAIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?GetActiveStreamCountStatsForEndpoint@CProcess@@IEAAJPEBGHPEAPEAI@Z
 * Callees:
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBA_NXZ
 */

__int64 __fastcall ATL::CSimpleMap<std::wstring,unsigned int *,ATL::CSimpleMapEqualHelper<std::wstring,unsigned int *>>::Lookup(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v3; // rbp
  int v4; // edi
  __int64 v5; // r10
  __int64 i; // r11
  __int64 v9; // rdx
  __int64 v10; // r9
  char *v11; // rdx
  char *v12; // r9
  __int64 v13; // r10
  __int64 v14; // r11
  signed __int64 v15; // r9

  v3 = *(int *)(a1 + 16);
  v4 = 0;
  v5 = 0LL;
  for ( i = 0LL; ; i = v14 + 32 )
  {
    if ( v5 >= v3 )
    {
      return 0LL;
    }
    if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(
           (__int64)a2,
           a2,
           a3,
           i + *(_QWORD *)a1) )
    {
      v9 = *a2;
    }
    if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(v10, v9, *(_QWORD *)(v10 + 16)) )
    {
      v12 = *(char **)v12;
    }
    if ( a3 == a2[2] )
    {
      break;
    }
LABEL_12:
    ++v4;
    v5 = v13 + 1;
  }
  v15 = v12 - v11;
  while ( a3 )
  {
    if ( *(_WORD *)&v11[v15] != *(_WORD *)v11 )
    {
      goto LABEL_12;
    }
    --a3;
    v11 += 2;
  }
  if ( v4 == -1 )
  {
    return 0LL;
  }
  if ( v4 < 0 || v4 >= (int)v3 )
  {
    ATL::_AtlRaiseException();
    __debugbreak();
  }
  return *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL * v4);
}
