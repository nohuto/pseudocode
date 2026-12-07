/*
 * XREFs of ??$unique@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@U?$equal_to@X@2@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@0U?$equal_to@X@0@@Z
 * Callers:
 *     ?GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AEAAXAEBV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@3@@Z
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

char **__fastcall std::unique<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>,std::equal_to<void>>(
        char **a1,
        char *a2,
        char *a3)
{
  char *v4; // rdi
  char *v6; // r14
  char *v7; // r8
  char *v8; // rcx
  char *v9; // rsi
  char *v11; // r8
  char *v12; // rcx

  v4 = a2;
  if ( a2 == a3 || (v6 = a2 + 32, a2 + 32 == a3) )
  {
LABEL_9:
    *a1 = a3;
  }
  else
  {
    while ( 1 )
    {
      v7 = v6;
      if ( *((_QWORD *)v6 + 3) >= 8uLL )
      {
        v7 = *(char **)v6;
      }
      v8 = v4;
      if ( *((_QWORD *)v4 + 3) >= 8uLL )
      {
        v8 = *(char **)v4;
      }
      v9 = v6 + 32;
      if ( std::_Traits_equal<std::char_traits<unsigned short>>(v8, *((_QWORD *)v4 + 2), v7, *((_QWORD *)v6 + 2)) )
      {
        break;
      }
      v4 = v6;
      v6 += 32;
      if ( v9 == a3 )
      {
        goto LABEL_9;
      }
    }
    while ( v9 != a3 )
    {
      v11 = v9;
      if ( *((_QWORD *)v9 + 3) >= 8uLL )
      {
        v11 = *(char **)v9;
      }
      v12 = v4;
      if ( *((_QWORD *)v4 + 3) >= 8uLL )
      {
        v12 = *(char **)v4;
      }
      if ( !std::_Traits_equal<std::char_traits<unsigned short>>(v12, *((_QWORD *)v4 + 2), v11, *((_QWORD *)v9 + 2)) )
      {
        v4 += 32;
        if ( v4 != v9 )
        {
          std::wstring::_Tidy_deallocate((__int64)v4);
          *(_OWORD *)v4 = *(_OWORD *)v9;
          *((_OWORD *)v4 + 1) = *((_OWORD *)v9 + 1);
          *((_QWORD *)v9 + 2) = 0LL;
          *((_QWORD *)v9 + 3) = 7LL;
          *(_WORD *)v9 = 0;
        }
      }
      v9 += 32;
    }
    *a1 = v4 + 32;
  }
  return a1;
}
